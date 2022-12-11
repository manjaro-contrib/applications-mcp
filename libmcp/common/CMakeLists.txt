add_library(libmcp-common STATIC
    ProgressNotifierBase.h
    TransactionProgress.h
    PamacDatabaseService.h
)

set_target_properties(libmcp-common PROPERTIES LINKER_LANGUAGE CXX)
