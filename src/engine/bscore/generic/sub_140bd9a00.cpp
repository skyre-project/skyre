// name: `anonymous namespace'::SynchronizedClipNameVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSAnimGraphVisit::BShkbVisitor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140bd9a00: scalar deleting destructor (dtor; if (flags&1) sized delete(this,0x20); return this)
#include "types/BSAnimGraphVisit__BShkbVisitor.h"
#include "types/_A0xfa78e63f__SynchronizedClipNameVisitor.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0xfa78e63f__SynchronizedClipNameVisitor* sub_140bd9a00(_A0xfa78e63f__SynchronizedClipNameVisitor* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    self->Destruct_140bdc810();
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
