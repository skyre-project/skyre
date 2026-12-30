// name: `anonymous namespace'::PrintPapyrusObjectsOnMagicEffectToConsole::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_140384c10: MagicTarget::ForEachActiveEffectVisitor scalar deleting release (refcount drop, set vptr, optional sized free)
#include "polymorphic_object.h"
#include "types/_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140384c10_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140384c10_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140384c10_refObj) == 0x10, "Struct_140384c10_refObj layout");
}

extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole* sub_140384c10(_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole* self /* src: GUESS (medium) */, char freeFlags /* src: GUESS (medium) */) {
    // Drop the held object's refcount (at +8); destroy it when this was the last reference.
    Struct_140384c10_refObj* refObj = (Struct_140384c10_refObj*)self->vm;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    // Reset the vtable pointer to this class's.
    *((void**)self) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // Bit 0 of the flags requests a sized delete (0x10 bytes).
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
