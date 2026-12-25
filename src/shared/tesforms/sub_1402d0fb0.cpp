// name: BSTArray<NiPointer<TESObjectREFR>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<TESObjectREFR>,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@V?$NiPointer@VTESObjectREFR@@@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 20.8, 7.4 above the next one)
// sub_1402d0fb0 -- dtor of a BSTArray<NiPointer-ish> : release every element (counted sub-object at elem+0x20,
// low 10 bits = strong count; last release calls its vtable slot 1), then free storage, zero the size, destroy
// members/base.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1402d0fb0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d0fb0_elem {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d0fb0_elem) == 0x28, "Struct_1402d0fb0_elem layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
struct BaseG {
    void* p; /* src: GUESS (low) */
    ~BaseG() { BSTArrayHeapAllocator_dtor(p); }
};
struct MemG {
    void* p; /* src: GUESS (low) */
    ~MemG() { BSTArrayBase_dtor_e0ca0(p); }
};
}
extern "C" void sub_1402d0fb0(clib::BSTArray<void>* self) {
    BaseG b = {(long long*)self};  // src: GUESS (low)
    long long* elems = (long long*)self->data;  // src: GUESS (medium)
    unsigned* pSize = &self->size;  // src: GUESS (medium)
    MemG m = {pSize};  // src: GUESS (low)
    if (elems) {
        if (*pSize != 0) {
            unsigned long long remaining = *pSize;  // src: GUESS (medium)
            do {
                Struct_1402d0fb0_elem* elem = (Struct_1402d0fb0_elem*)*elems;  // src: GUESS (medium)
                if (elem) {
                    NiRefObject* countedSub = (NiRefObject*)&elem->unk20;  // src: GUESS (medium)
                    if ((((unsigned)_InterlockedExchangeAdd((long*)&countedSub->_refCount, -1) - 1) & 0x3ff) == 0)
                        countedSub->DeleteThis();
                }
                elems = elems + 1;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *pSize = 0;
    }
}
