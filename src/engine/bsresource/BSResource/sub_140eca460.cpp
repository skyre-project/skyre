// name: BSTSmartPointer<BSResource::Stream>::operator=_140eca460  // src: GUESS (confidence: medium) (takes a reference to the new stream (count in the upper bits, step 0x1000), stores it, releases the old one)
// sub_140eca460 -- intrusive smart-pointer assign using a packed atomic count (strong count in bits 12+ of the dword at
// +0x10, incremented/decremented by 0x1000 with CAS loops); last release calls vtable slot 0 (deleting dtor).
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_140eca460_oldPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eca460_oldPtr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140eca460_oldPtr) == 0x18, "Struct_140eca460_oldPtr layout");
}
extern "C" long long* sub_140eca460(void** self, Struct_140eca460_oldPtr* newPtr /* src: GUESS (medium) */) {
    Struct_140eca460_oldPtr* oldPtr = (Struct_140eca460_oldPtr*)(*self);  // src: GUESS (medium)
    if (newPtr != oldPtr) {
        if (newPtr != 0) {
            // Take a strong reference on the new object before publishing it.
            int c = newPtr->refCount;  // src: GUESS (medium)
            int d;  // src: GUESS (low)
            bool again;  // src: GUESS (low)
            do {
                d = _InterlockedCompareExchange((long*)&newPtr->refCount, c + 0x1000, c);
                again = d != c;
                c = d;
            } while (again);
        }
        *(long long*)self = (long long)newPtr;
        if (oldPtr != 0) {
            // Drop the strong reference held on the old object.
            unsigned c = oldPtr->refCount;  // src: GUESS (medium)
            unsigned n;  // src: GUESS (low)
            unsigned d;  // src: GUESS (low)
            bool again;  // src: GUESS (low)
            do {
                n = c - 0x1000;
                d = _InterlockedCompareExchange((long*)&oldPtr->refCount, n, c);
                again = d != c;
                c = d;
            } while (again);
            // Last strong reference released: call the deleting destructor (vtable slot 0).
            if ((n & 0xfffff000u) == 0) ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return (long long*)self;
}
