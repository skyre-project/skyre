// name: BSTArray_ReleaseElements  // src: GUESS (confidence: low) (calls each element's vtbl[0]obj,1, frees the buffer if flagged, zeroes count at +0x10)
// sub_1401c5530 (SkyrimSE.exe 1.7.104.0): release array at self[0] (count u32 at +0x10): obj->vtbl[0](obj,1) each; then if (self[0]) { if (flag) f(self); count = 0 }
#include "types/_nested.h"
#include "polymorphic_object.h"

namespace {
// Struct_1401c5530_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5530_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401c5530_obj) == 0x8, "Struct_1401c5530_obj layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void sub_1401c5530(clib::BSTArray<void>* self, char freeArray /* src: GUESS (medium) */) {
    if (self->size != 0) {
        void** elem = (void**)self->data;  // src: GUESS (medium)
        void** elemEnd = elem + self->size;  // src: GUESS (medium)
        for (; elem != elemEnd; ++elem) {
            Struct_1401c5530_obj* obj = (Struct_1401c5530_obj*)*elem;  // src: GUESS (medium)
            if (obj != 0) {
                // virtual slot 0 with arg 1: release the element
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
    }
    if (self->data != 0) {
        if (freeArray != 0) BSTArrayHeapAllocator_Deallocate(self);
        self->size = 0;
    }
}
