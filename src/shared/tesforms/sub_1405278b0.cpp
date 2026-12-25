// name: ReleaseRefObjArray  // src: GUESS (confidence: medium) (loops 16-byte entries calling hkReferencedObject::RemoveReference, then frees storage and zeroes cou)
// Destroys a 16-byte-stride ref-object array and frees its storage.
#include <stdint.h>
#include "skd_ints.h"

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0

namespace {
struct BaseGuard {
    unsigned* p;  // src: GUESS (low) count field pointer, kept for the guard's lifetime
    __forceinline ~BaseGuard() { BSTArrayBase_dtor_e0ca0(); }
};
}  // namespace

extern "C" void sub_1405278b0(int* refArray /* src: GUESS (medium) ref-object array header */) {
    BaseGuard g{(unsigned*)(refArray + 6)};
    int flag = *refArray;  // src: GUESS (medium) inline/heap storage flag
    RefObj** slot = (RefObj**)(refArray + 2);  // src: GUESS (medium) inline or heap storage slot
    RefObj** ptr = slot;  // src: GUESS (medium) current data pointer
    if (flag >= 0)
        ptr = *(RefObj***)slot;
    unsigned* pCount = (unsigned*)(refArray + 6);  // src: GUESS (medium) element count
    if (ptr) {
        unsigned count = *pCount;  // src: GUESS (medium) element count
        if (flag >= 0)
            slot = *(RefObj***)slot;
        if (count) {
            // Each entry is 16 bytes; the ref pointer is at the first 8 bytes.
            RefObj** cur = slot + 1;  // src: GUESS (medium) walks the ref slot of each entry
            u64 rem = count;  // src: GUESS (medium) remaining entries
            do {
                if (*cur)
                    hkReferencedObject_RemoveReference(*cur);
                *cur = nullptr;
                cur += 2;
                --rem;
            } while (rem);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(refArray);
        *pCount = 0;
    }
}
