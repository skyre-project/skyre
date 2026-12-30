// name: BSTSmallArray::Clear  // src: GUESS (confidence: medium) (releases each refcounted element, frees the buffer via sub_140ce2900, zeroes the count at +0x108)
// sub_1404e94a0 -- small-buffer array clear: release each NiPointer (rc +8, vf0(p,1)); sub_140ce2900; count=0; sub_140ce0ca0
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1404e94a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e94a0_refObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404e94a0_refObj) == 0x10, "Struct_1404e94a0_refObj layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void sub_1404e94a0(int* self) {
    void** inlineBuf = (void**)(self + 2);  // src: GUESS (medium) inline storage at self+8
    void** buf = inlineBuf;  // src: GUESS (medium) active element buffer (inline or heap)
    if (self[0] >= 0) buf = (void**)*inlineBuf;
    unsigned* count = (unsigned*)(self + 0x42);  // src: GUESS (medium) element count at offset 0x108
    if (buf) {
        unsigned long long remaining = *count;  // src: GUESS (medium) elements left to release
        void** elem = inlineBuf;  // src: GUESS (medium) cursor over the elements
        if (self[0] >= 0) elem = (void**)*inlineBuf;
        if (*count) {
            do {
                Struct_1404e94a0_refObj* refObj = (Struct_1404e94a0_refObj*)*elem;  // src: GUESS (low) ref-counted object (rc at +8)
                if (refObj && _InterlockedExchangeAdd((long*)&refObj->refCount, -1) == 1)
                    ((PolymorphicObject*)refObj)->DeletingDtor(1);
                elem++;
                remaining--;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
