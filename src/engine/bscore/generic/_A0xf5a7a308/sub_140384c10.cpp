// name: `anonymous namespace'::PrintPapyrusObjectsOnMagicEffectToConsole::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_140384c10: MagicTarget::ForEachActiveEffectVisitor scalar deleting release (refcount drop, set vptr, optional sized free)
#include "polymorphic_object.h"
#include "types/_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole.h"
#include "engine_views.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole.h"

// Releases refcounted alias at +8, sets IAliasFunctor vptr, optionally frees this (flag bit 0).
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141840138[];

extern "C" _A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole* sub_140384c10(_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole* self, unsigned flag /* src: GUESS (high) */) {
    CountedObject* aliasRef = (CountedObject*)*(char**)&self->unk08;  // src: GUESS (medium) (refcounted alias at +8)
    if (aliasRef && _InterlockedExchangeAdd((volatile long*)&aliasRef->refCount, -1) == 1)
        ((PolymorphicObject*)aliasRef)->DeletingDtor(1);
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
