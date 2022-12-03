#pragma once

#include "KernelRepositoryBase.h"

#include <pamac/pamac.hpp>

namespace MCP::Lib::Modules::Kernel {
class KernelRepository : public KernelRepositoryBase
{
public:
    explicit KernelRepository(gi::repository::Pamac::Database &database) : m_database(database) {}
    virtual std::future<std::vector<Kernel>> get_kernels() override;

private:
    gi::repository::Pamac::Database &m_database;
};
} // namespace MCP::Lib::Modules::Kernel
