// name: BSTArray_NiPointer_ReleaseRange  // src: GUESS (confidence: medium) (walks n 8-byte entries from idx, decrements refcount at obj+8, calls destructor on last release; Set)
// sub_1411eafe0: cloned from sub_140bc3d50 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1411eafe0 -- release n refcounted entries starting at idx of a small-or-heap array.
// Storage: if self[0] >= 0 the array pointer lives at self+2, else it is inline at self+2.
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
// Struct_1411eafe0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eafe0_obj {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411eafe0_obj) == 0x10, "Struct_1411eafe0_obj layout");
}

extern "C" void sub_1411eafe0(int* self, size_t idx /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    int* base = self + 2;  // src: GUESS (medium) array base, inline or heap pointer
    if (self[0] >= 0) base = *(int**)base;
    unsigned char* p = (unsigned char*)(base + (idx & 0xFFFFFFFFull) * 2);  // src: GUESS (medium) cursor over 8-byte entries
    if (n != 0) {
        unsigned int remaining = n;  // src: GUESS (high) loop counter
        do {
            Struct_1411eafe0_obj* obj = (Struct_1411eafe0_obj*)*(void**)p;  // src: GUESS (medium) refcounted object pointer
            if (obj != nullptr) {
                // refcount lives at obj+8; last reference triggers the destructor slot
                if (_InterlockedExchangeAdd((long volatile*)&obj->refCount, -1) == 1) {
                    void** vt = (void**)obj->unk00;  // src: GUESS (medium) vtable pointer
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                }
            }
            p += 8;
            --remaining;
        } while (remaining != 0);
    }
}
