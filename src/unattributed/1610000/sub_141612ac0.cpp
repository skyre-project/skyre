// name: BSTArray_RemoveAt  // src: GUESS (confidence: medium) (bounds-checks index, notifies a virtual slot, deletes element via vtable, memmoves tail, decrements )
// Container erase-at-index: virtual notify on element, release it, memmove tail down, shrink end.
#include "polymorphic_object.h"

namespace {
// Struct_141612ac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141612ac0_self {
    unsigned char _pad_0[0x58];
    long long arrayBegin;                    // 58  src: GUESS (low)
    long long arrayEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141612ac0_self) == 0x68, "Struct_141612ac0_self layout");
}
extern "C" void* crt_memmove(void* dst /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned long long n /* src: GUESS (medium) */);  // 1415a97f2

extern "C" void sub_141612ac0(Struct_141612ac0_self* self /* src: GUESS (medium) */, int index /* src: GUESS (high) */) {
    if (index < 0)
        return;
    long long arrayBegin = self->arrayBegin;  // src: GUESS (medium)
    long long byteSize = self->arrayEnd - arrayBegin;  // src: GUESS (medium)
    if ((unsigned long long)(long long)index < (unsigned long long)(byteSize >> 3)) {
        long long byteOffset = 8LL * index;  // src: GUESS (high)
        // virtual notify on the element being removed
        (*(void (**)(void*, long long))(*(char**)self + 0x68))(self, *(long long*)(byteOffset + arrayBegin));
        long long curBegin = self->arrayBegin;  // src: GUESS (medium)
        char* element = *(char**)(byteOffset + curBegin);  // src: GUESS (medium)
        if (element) {
            // release the element through its virtual deleter
            ((PolymorphicObject*)element)->DeletingDtor(1);
        }
        curBegin = self->arrayBegin;
        char* dst = (char*)(byteOffset + curBegin);  // src: GUESS (medium)
        // shift the tail down by one slot
        crt_memmove(dst, dst + 8, (unsigned long long)self->arrayEnd - (unsigned long long)(dst + 8));
        self->arrayEnd -= 8;
    }
}
