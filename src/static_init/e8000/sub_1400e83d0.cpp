// name: StaticInit_BSTArrayGlobal  // src: GUESS (confidence: low) (runs ctor, init and array-fill calls on globals, then registers atexit dtor)
// sub_1400e83d0: static init for BSTArray container (ctor, init, array-init) then atexit(dtor_1417b2480)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14332e1f8[];
extern "C" char DAT_14332e208[];
extern "C" char DAT_1417e16e8[];
extern "C" void sub_1417b2480(void);

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400e83d0() noexcept {
    try {
        BSTArrayHeapAllocator_ctor(BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue);
        BSTArrayBase_ctor(g_BSMultiStreamInstanceTriShape_BSTArrayBase);
        void* allocFunctor[2];
        allocFunctor[0] = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = (void*)BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue;
        BSTArrayBase_InitialReserve(g_BSMultiStreamInstanceTriShape_BSTArrayBase, (void***)&allocFunctor, 0x200, 0x18);
    } catch (...) {
        throw;
    }
    return crt_atexit(sub_1417b2480);
}
