// name: `anonymous namespace'::PrintPapyrusObjectsToConsole::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Release refcounted handle at +8, call sub_141496d90, optionally free (size 0x18) when a2 bit0 set; returns this.
#include "polymorphic_object.h"
#include "types/_A0xf5a7a308__PrintPapyrusObjectsToConsole.h"
#include <intrin.h>

namespace {
// Struct_140384c70_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140384c70_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140384c70_refObj) == 0x10, "Struct_140384c70_refObj layout");
}

extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a) throw(...);  // 141496d90
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

extern "C" _A0xf5a7a308__PrintPapyrusObjectsToConsole* sub_140384c70(_A0xf5a7a308__PrintPapyrusObjectsToConsole* self, unsigned int flags /* src: GUESS (medium) */) {
    Struct_140384c70_refObj* refObj = (Struct_140384c70_refObj*)self->vm;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    BSScript_IForEachScriptObjectFunctor_dtor(self);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
