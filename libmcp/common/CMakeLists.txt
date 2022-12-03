add_library(libmcp-common STATIC
    ProgressNotifierBase.h
    TransactionProgress.h
)

set_target_properties(libmcp-common PROPERTIES LINKER_LANGUAGE CXX)
