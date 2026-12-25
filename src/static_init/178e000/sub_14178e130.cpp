// name: ReleaseGlobalRefcountedArray  // src: GUESS (confidence: medium) (walks global array, interlocked-decrements each entry's refcount, frees at zero, clears count, then )
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14178e130_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14178e130_rbx {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14178e130_rbx) == 0x28, "Struct_14178e130_rbx layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_1431f4e10;
extern "C" unsigned int DAT_1431f4e20;

// Releases the refcounted entries of the global array, clears it, then runs the follow-up teardown calls.
extern "C" void sub_14178e130() {
    Struct_14178e130_rbx* rbx = (Struct_14178e130_rbx*)BSTArray_BGSDistantTreeBlock_TreeTypes;
    if (rbx) {
        unsigned int n = g_BGSDistantTreeBlock_BSTArrayBase;
        if (n) {
            char* p = (char*)&rbx->unk20;
            unsigned int rdi = n;
            do {
                NiRefObject* obj = (NiRefObject*)*(char**)p;
                if (((char*)obj) && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                p += 0x28;
                --rdi;
            } while (rdi);
        }
        BSTArrayHeapAllocator_Deallocate(&BSTArray_BGSDistantTreeBlock_TreeTypes);
        g_BGSDistantTreeBlock_BSTArrayBase = 0;
    }
    BSTArrayHeapAllocator_dtor();
}
