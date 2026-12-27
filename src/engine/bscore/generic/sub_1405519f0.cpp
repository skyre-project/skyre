// name: `anonymous namespace'::SynchronizedClipGenVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSAnimGraphVisit::BShkbVisitor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Calls BSFixedString::Release on the member at +0x20, then the base dtor BShkbVisitor::~BShkbVisitor, then optionally frees the 0x28-byte object.
#include "types/BSAnimGraphVisit__BShkbVisitor.h"
#include "types/_A0x6a635d9d__SynchronizedClipGenVisitor.h"
extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" _A0x6a635d9d__SynchronizedClipGenVisitor* sub_1405519f0(_A0x6a635d9d__SynchronizedClipGenVisitor* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    BSFixedString_Release(&self->unk20);
    self->Destruct_140bdc810();
    if (flags & 1)  // bit 0 selects the extra call with 0x28
        ((void (*)(void*, int))operator_delete_sized)(self, 0x28);
    return self;
}
