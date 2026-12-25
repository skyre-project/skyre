// name: StaticInit_BaseAndReservedArray  // src: GUESS (confidence: medium) (constructs global at 0x143244cd8, reserves 4x8-byte array slots at 0x143244ce8 via functor, register)
// sub_1400a47f0 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Initialises a global BSTArray-like pair: base object at 0x143244cd8, then its sibling array at
// 0x143244ce8 which is reserved (4 slots of 8 bytes) through an AllocatorFunctor temp
// {BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable, owner = &base}; atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame.
#include "global_names.h"  // global names
extern "C" {
int  atexit(void (*)());
void BSTArrayHeapAllocator_ctor(void* base);
void BSTArrayBase_ctor(void* arr);
void BSTArrayBase_InitialReserve(void* arr, void* functor, int count, int elem_size);
void dtor_14179ac40();
extern char DAT_1417e16e8[];           // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern char DAT_143244cd8[];           // base object
extern char DAT_143244ce8[];           // array
}

struct Functor { void* vtbl; void* owner; };

extern "C" void sub_1400a47f0()
{
    try { BSTArrayHeapAllocator_ctor(g_ActivateChoiceMenuCallbackFunctor_Run_data); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_ActivateChoiceMenuCallbackFunctor_Run_BSTArrayBase); } catch (...) { throw; }
    try {
        Functor f;
        f.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = g_ActivateChoiceMenuCallbackFunctor_Run_data;
        BSTArrayBase_InitialReserve(g_ActivateChoiceMenuCallbackFunctor_Run_BSTArrayBase, &f, 4, 8);
    } catch (...) {
        throw;
    }
    atexit(dtor_14179ac40);
}
