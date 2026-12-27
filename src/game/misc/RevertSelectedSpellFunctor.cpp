// RevertSelectedSpellFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RevertSelectedSpellFunctor.h
#include "types/RevertSelectedSpellFunctor.h"
#include "global_names.h"  // global names
struct Actor;
struct MagicItem;
extern "C" void Actor_SetSelectedSpell(Actor* s, int idx, MagicItem* p);  // 1406d6d40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191c4c8[];

// sub_1406bbc50  name: RevertSelectedSpellFunctor::operator()  // src: LE_MAP (??RRevertSelectedSpellFunctor@@UAE_NW4CastingSource@MagicSystem@@@Z, matched by vtable slot 0x1 of RevertSelectedSpellFunctor)
// sub_1406bbc50: forwards this->[+8] and the second arg to sub_1406d6d40 with a null 3rd arg; returns 1.
char RevertSelectedSpellFunctor::operator()(int aeCastingSource /* name src: FO4_PDB */) {
    SKD_FN(1406bbc50);
    Actor_SetSelectedSpell((Actor*)this->actor, aeCastingSource, 0);
    return 1;
}

// sub_1406bc860  name: RevertSelectedSpellFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SaveLoadMagicCasterVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
RevertSelectedSpellFunctor* RevertSelectedSpellFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc860);
    // Install this class's vtable before any teardown.
    *(void**)this = SaveLoadMagicCasterVisitor_vftable;
    // Bit 0 requests freeing the object itself (0x18 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}
