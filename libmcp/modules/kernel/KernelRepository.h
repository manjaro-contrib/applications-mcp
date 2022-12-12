#pragma once

#include "KernelRepositoryBase.h"

#include <pamac/pamac.hpp>

namespace MCP::Lib::Modules::Kernel {
class KernelRepository : public KernelRepositoryBase
{
public:
    explicit KernelRepository(gi::repository::Pamac::Database &database) : m_database(database) {}
    void get_kernels(const std::function<void(const std::vector<Kernel> &)> &) override;

private:
    gi::repository::Pamac::Database &m_database;
};
} // namespace MCP::Lib::Modules::Kernel
