// name: `anonymous namespace'::DispelAliasSpellVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of TESObjectREFRDef::IAliasFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0xf43600f6__DispelAliasSpellVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141840150[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Scalar deleting dtor for IAliasFunctor-style object (vtable store, conditional free of 0x10 bytes).
extern "C" _A0xf43600f6__DispelAliasSpellVisitor* sub_1406dab40(_A0xf43600f6__DispelAliasSpellVisitor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = TESObjectREFRDef_IAliasFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
