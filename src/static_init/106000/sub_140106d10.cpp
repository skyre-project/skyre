// name: RegisterStaticInitializers  // src: GUESS (confidence: low) (initializes two globals, builds a functor, calls atexit on sub_1417c5650)
// sub_140106d10: static-init thunk; init two globals, register BSTArray functor, atexit(sub_1417c5650).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143436438[];
extern "C" char DAT_143436448[];
extern "C" char DAT_1417e16e8[];
extern "C" void sub_1417c5650(void);

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct Functor { void** vt; void* p; };
}

extern "C" int sub_140106d10() {
    try {
        Functor f;
        BSTArrayHeapAllocator_ctor(g_CleanupStaticHolder_data);
        BSTArrayBase_ctor(g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2);
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = (void*)g_CleanupStaticHolder_data;
        BSTArrayBase_InitialReserve((void*)g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2, (void***)&f, 0x20, 4);
        return crt_atexit(sub_1417c5650);
    } catch (...) {
        throw;
    }
}
