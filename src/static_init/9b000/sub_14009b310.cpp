// name: RegisterStaticInitializers  // src: GUESS (confidence: medium) (inits two globals, runs an array functor-init 10 elements, size 8, then atexit-registers a destructo)
// Static-init thunk: init two globals, register BSTArray functor-init and atexit(dtor).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143230788[];
extern "C" char DAT_143230798[];
extern "C" char DAT_1417e16e8[];
extern "C" void Shutdown_ReleaseRefcountedTable(void);  // 141794a10

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct FactoryObj {
    void** vt;
    char* self;
};
}

extern "C" int sub_14009b310() noexcept {
    try {
        FactoryObj o;
        BSTArrayHeapAllocator_ctor(g_Main_UpdateComplexCount_data);
        BSTArrayBase_ctor(g_Main_UpdateComplexCount_BSTArrayBase);
        o.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        o.self = g_Main_UpdateComplexCount_data;
        BSTArrayBase_InitialReserve(g_Main_UpdateComplexCount_BSTArrayBase, (void***)&o, 10, 8);
    } catch (...) {
        throw;
    }
    return crt_atexit(Shutdown_ReleaseRefcountedTable);
}
