// name: InitStaticObjects_101000  // src: GUESS (confidence: low) (runs two static constructors, registers an array-allocator functor, then atexit-registers a destruct)
// sub_140101830: static-init thunk (ctor DAT_143435c50/c60, register BSTArrayAllocatorFunctor, atexit dtor)
#include "global_names.h"  // global names
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2130(void);
extern "C" char DAT_143435c50[];
extern "C" char DAT_143435c60[];
extern "C" char DAT_1417e16e8[];

extern "C" int sub_140101830(void) {
    try {
        BSTArrayHeapAllocator_ctor(g_pBSLight);
        BSTArrayBase_ctor(g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase);
        void* arr[2];
        arr[0] = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arr[1] = (void*)g_pBSLight;
        BSTArrayBase_InitialReserve(g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase, (void***)arr, 0x10, 8);
        return crt_atexit(dtor_1417c2130);
    } catch (...) {
        throw;
    }
}
