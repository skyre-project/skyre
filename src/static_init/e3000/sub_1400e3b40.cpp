// name: InitStaticGlobalsAndRegisterArrayAllocator  // src: GUESS (confidence: low) (initializes two globals, registers a heap-allocator functor with size 0x10 and alignment 0x40, then )
// sub_1400e3b40: static-init thunk; inits two globals, registers a BSTArray heap-allocator functor, then atexit(sub_1417b0d90).
#include "global_names.h"  // global names
extern "C" char DAT_143273970[];
extern "C" char DAT_143273980[];
extern "C" char DAT_1417e16e8[];
extern "C" void ShutdownRecordTable(void);  // 1417b0d90
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct Pair { void* vt; char* p; };
}

extern "C" int sub_1400e3b40() {
    try {
        BSTArrayHeapAllocator_ctor(PendingIOA);
        BSTArrayBase_ctor(g_BSAudioManager_Shutdown_cae20_BSTArrayBase);
        Pair v;
        v.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        v.p = PendingIOA;
        BSTArrayBase_InitialReserve(g_BSAudioManager_Shutdown_cae20_BSTArrayBase, (void***)&v, 0x10, 0x40);
        return crt_atexit(ShutdownRecordTable);
    } catch (...) {
        throw;
    }
}
