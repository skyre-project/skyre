// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (releases refcounted elements in range, then shifts tail down via helper and decrements count)
// sub_1404c2780 -- BSTArray<NiPointer<T>> RemoveRange(idx,count): release elems (refcount at +0x30), compact
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_rel30_pp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rel30_pp {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
// Drops one reference on the object at *pp (refcount at +0x30); calls its vtable slot 0 when it hits zero.
static __forceinline void rel30(void** pp /* src: GUESS (medium) */) {
    char* obj = (char*)*pp;  // src: GUESS (medium)
    if (obj && _InterlockedExchangeAdd((long*)&((Struct_rel30_pp*)obj)->unk30[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
extern "C" void sub_1404c2780(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */) {
    unsigned size = arr->size;  // src: GUESS (medium) element count at +0x10
    void** data = (void**)arr->data;  // src: GUESS (medium) element buffer
    if (cnt == size) {
        // Removing everything: release all elements and reset the count.
        if (data) {
            if (size) {
                unsigned long long n = size;
                do {
                    rel30(data);
                    data++;
                    n--;
                } while (n);
            }  // src: GUESS (medium)
            arr->size = 0;
        }
    } else {
        void** p = data + idx;  // src: GUESS (medium) first element of the removed range
        if (cnt) {
            unsigned long long n = cnt;  // src: GUESS (medium)
            do {
                rel30(p);
                p++;
                n--;
            } while (n);
            // Releasing may not change the buffer, but re-read to match the original sequence.
            size = arr->size;
            data = (void**)arr->data;
        }
        // Shift the tail down over the removed range.
        BSTArrayBase_MoveItems(&arr->size, data, idx, idx + cnt, size - idx - cnt, 8);
        arr->size -= cnt;
    }
}
