// name: InitStaticArrayTriple  // src: GUESS (confidence: medium) (three guarded lazy-inits of static globals, called only from GetStaticArrayTriple)
// Three guarded lazy-init blocks: if (guard) { ed0(&guard); dword = 0; ca0(&dword); } then f30(&guard) on scope exit.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_1431a5660;
extern "C" void* DAT_1431a5648;
extern "C" void* DAT_1431a5630;
extern "C" unsigned int DAT_1431a5670;
extern "C" unsigned int DAT_1431a5658;
extern "C" unsigned int DAT_1431a5640;

namespace {
struct CleanupGuard {
    void* p;
    ~CleanupGuard() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_141746de0() {
    {
        CleanupGuard g = { (void*)&GetStaticArrayTriple_static_BSTArrayHeapAllocator_2 };
        if (GetStaticArrayTriple_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate((void**)&GetStaticArrayTriple_static_BSTArrayHeapAllocator_2);
            GetStaticArrayTriple_static_BSTArrayBase_3 = 0;
            BSTArrayBase_dtor_e0ca0((void*)&GetStaticArrayTriple_static_BSTArrayBase_3);
        }
    }
    {
        CleanupGuard g = { (void*)&GetStaticArrayTriple_static_BSTArrayHeapAllocator };
        if (GetStaticArrayTriple_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)&GetStaticArrayTriple_static_BSTArrayHeapAllocator);
            GetStaticArrayTriple_static_BSTArrayBase_2 = 0;
            BSTArrayBase_dtor_e0ca0((void*)&GetStaticArrayTriple_static_BSTArrayBase_2);
        }
    }
    {
        CleanupGuard g = { (void*)&GetStaticArrayTriple_static_data };
        if (GetStaticArrayTriple_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&GetStaticArrayTriple_static_data);
            GetStaticArrayTriple_static_BSTArrayBase = 0;
            BSTArrayBase_dtor_e0ca0((void*)&GetStaticArrayTriple_static_BSTArrayBase);
        }
    }
}
