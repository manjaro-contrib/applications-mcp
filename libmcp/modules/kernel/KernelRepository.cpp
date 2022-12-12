#include "KernelRepository.h"

#include "KernelPackageMapper.h"

#include <memory>
#include <ranges>

#include <gio/asyncresult.hpp>

std::future<std::vector<MCP::Lib::Modules::Kernel::Kernel>> MCP::Lib::Modules::Kernel::KernelRepository::get_kernels()
{
    auto promise = std::make_shared<std::promise<std::vector<MCP::Lib::Modules::Kernel::Kernel>>>();

void MCP::Lib::Modules::Kernel::KernelRepository::get_kernels(
    const std::function<void(const std::vector<Kernel> &)> &callback)
{
    m_database.search_repos_pkgs_async(
        "^linux([0-9][0-9]?([0-9])|[0-9][0-9]?([0-9])-rt)$",
        [callback, this](gi::repository::GObject::Object obj, gi::repository::Gio::AsyncResult res) {
            auto pkgs = gi::detail::wrap_list<gi::repository::Pamac::AlpmPackage>(
                m_database.search_pkgs_finish(res).gobj_(), gi::transfer_none);

            std::vector<MCP::Lib::Modules::Kernel::Kernel> result;
            result.reserve(pkgs.size());

            std::ranges::transform(pkgs, std::back_inserter(result), Mapper::kernel_from_package);

            callback(result);
        });
}
