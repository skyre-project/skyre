// name: StaticInit_106000  // src: GUESS (confidence: medium) (constructs two globals, builds an array functor, registers it via sub_140ce09f0, then calls atexit)
// sub_140106de0: static init — ctor two globals, build array functor, register via sub_140ce09f0, atexit(sub_1417c56a0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417c56a0(void);
extern "C" char DAT_143436420[];
extern "C" char DAT_143436430[];
extern "C" void* DAT_1417e16e8[];

namespace {
struct ArrFunctor {
    void** vt;
    char* obj;
    ArrFunctor(void** v, char* o) : vt(v), obj(o) {}
    ~ArrFunctor() {}
};
}

extern "C" int sub_140106de0() {
    char* rbx = g_BSLightingShader_FlushShaderLoads_data;
    BSTArrayHeapAllocator_ctor(rbx);
    BSTArrayBase_ctor(g_BSLightingShader_FlushShaderLoads_BSTArrayBase);
    ArrFunctor f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, rbx);
    BSTArrayBase_InitialReserve(g_BSLightingShader_FlushShaderLoads_BSTArrayBase, (void***)&f, 0x100u, 4u);
    return crt_atexit(sub_1417c56a0);
}
