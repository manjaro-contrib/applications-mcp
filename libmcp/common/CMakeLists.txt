add_library(libmcp-common SHARED
    ProgressNotifierBase.h
    TransactionProgress.h
    PamacDatabaseService.h
    TransactionProgressNotifierBase.cpp
    TransactionProgressNotifierBase.h
)

set_target_properties(libmcp-common PROPERTIES LINKER_LANGUAGE CXX)

install(TARGETS libmcp-common)
