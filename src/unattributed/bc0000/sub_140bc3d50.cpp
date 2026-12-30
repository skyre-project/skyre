// name: ReleaseRefCountedRange  // src: GUESS (confidence: low) (loops n slots from idx, decrements refcount at +8, calls vtable slot 0 on last ref; owner class uncl)
// sub_140bc3d50 -- release n refcounted entries starting at idx of a small-or-heap array.
// Storage: if self[0] >= 0 the array pointer lives at self+2, else it is inline at self+2.
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
// Struct_140bc3d50_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc3d50_refObj {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3d50_refObj) == 0x10, "Struct_140bc3d50_refObj layout");
}

extern "C" void sub_140bc3d50(int* self, size_t idx, unsigned int n) {
    int* elements = self + 2;  // src: GUESS (medium) (inline or heap array start)
    if (self[0] >= 0) elements = *(int**)elements;
    unsigned char* entry = (unsigned char*)(elements + (idx & 0xFFFFFFFFull) * 2);  // src: GUESS (medium) (8-byte slots)
    if (n != 0) {
        unsigned int remaining = n;  // src: GUESS (high) (loop counter)
        do {
            Struct_140bc3d50_refObj* refObj = (Struct_140bc3d50_refObj*)*(void**)entry;  // src: GUESS (medium) (refcounted object pointer)
            if (refObj != nullptr) {
                // Refcount lives at +8; the last reference triggers the vtable slot 0 release.
                if (_InterlockedExchangeAdd((long volatile*)&refObj->refCount, -1) == 1) {
                    void** vtbl = (void**)refObj->unk00;  // src: GUESS (medium) (object vtable)
                    ((PolymorphicObject*)refObj)->DeletingDtor(1);
                }
            }
            entry += 8;
            --remaining;
        } while (remaining != 0);
    }
}
