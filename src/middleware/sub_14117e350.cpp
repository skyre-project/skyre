#include "global_names.h"
// name: GSystem::Destroy  // src: GUESS (confidence: high) (finishes all threads, shuts the global heap engine 1433406c0 down and clears the pointer)
extern "C" void* DAT_1433406c0;
extern "C" void GThreadList_FinishAllThreads();  // 140e13fd0

extern "C" long long sub_14117e350() {
    long long result;
    if (GSystem_pSysAlloc) {
        GThreadList_FinishAllThreads();
        result = (*(long long (**)(void*))(*(char**)GSystem_pSysAlloc + 0x10))(GSystem_pSysAlloc);
        GSystem_pSysAlloc = 0;
    }
    return result;
}
