// LoadGameMagicCasterVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadGameMagicCasterVisitor.h
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/LoadGameMagicCasterVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191c4c8[];

// sub_1406bb7b0  name: LoadGameMagicCasterVisitor::operator()  // src: LE_MAP (??RLoadGameMagicCasterVisitor@@UAE_NW4CastingSource@MagicSystem@@@Z, matched by vtable slot 0x1 of LoadGameMagicCasterVisitor)
// sub_1406bb7b0: if bit (1<<a2) set in this->+0x10, dispatch vslot 0x2e0 on this->+8 then vslot 0xc8 with this->+0x18; returns 1
char LoadGameMagicCasterVisitor::operator()(int aeCastingSource /* name src: FO4_PDB */) {
    SKD_FN(1406bb7b0);
    if (((1u << aeCastingSource) & this->castingSourceMask) != 0) {
        TESObjectREFR* obj = this->casterRef;  // src: GUESS (medium)
        // vslot 0x2e0 = GetMagicCaster(source): retail leaves edx = a2 untouched before the call, so a2 passes through.
        // Ours passed only obj and the callee (sub_1406d4b90) indexed its caster slots with garbage (load crash, 11-08)
        MagicCaster* magicCaster = (MagicCaster*)((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)obj)->GetMagicCaster)(obj, aeCastingSource);  // src: GUESS (high)
        magicCaster->LoadGame((BGSLoadGameBuffer*)this->buffer);
    }
    return 1;
}

// sub_1406bc800  name: LoadGameMagicCasterVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SaveLoadMagicCasterVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1406bc800: SaveLoadMagicCasterVisitor scalar deleting dtor (vtable store; if (flags&1) free(this,0x20); return this)
LoadGameMagicCasterVisitor* LoadGameMagicCasterVisitor::DeletingDtor(unsigned int flags) {
    SKD_FN(1406bc800);
    *((void**)this) = SaveLoadMagicCasterVisitor_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
