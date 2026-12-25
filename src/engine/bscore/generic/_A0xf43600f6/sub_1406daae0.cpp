// name: `anonymous namespace'::CastAliasSpellVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of TESObjectREFRDef::IAliasFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1406daae0: scalar deleting dtor for TESObjectREFRDef::IAliasFunctor (vptr store, optional sized free)
#include "types/_A0xf43600f6__CastAliasSpellVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840150[];

extern "C" _A0xf43600f6__CastAliasSpellVisitor* sub_1406daae0(_A0xf43600f6__CastAliasSpellVisitor* self, char deleteFlags /* src: GUESS (medium) (bit 0 = free the object) */) {
    *(void**)self = TESObjectREFRDef_IAliasFunctor_vftable;
    // bit 0 requests deletion; 0x10 is the object size passed to the sized free
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
