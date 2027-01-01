// name: `anonymous namespace'::PrintPapyrusObjectsOnAliasToConsole::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of TESObjectREFRDef::IAliasFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "polymorphic_object.h"
#include "types/_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140384bb0_aliasRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140384bb0_aliasRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140384bb0_aliasRef) == 0x10, "Struct_140384bb0_aliasRef layout");
}
// Releases refcounted alias at +8, sets IAliasFunctor vptr, optionally frees this (flag bit 0).
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141840150[];

extern "C" _A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole* sub_140384bb0(_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole* self, unsigned flag /* src: GUESS (high) */) {
    Struct_140384bb0_aliasRef* aliasRef = (Struct_140384bb0_aliasRef*)*(char**)&self->unk08;  // src: GUESS (medium) (refcounted alias at +8)
    if (aliasRef && _InterlockedExchangeAdd((volatile long*)&aliasRef->refCount, -1) == 1)
        ((PolymorphicObject*)aliasRef)->DeletingDtor(1);
    *(void**)self = TESObjectREFRDef_IAliasFunctor_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
