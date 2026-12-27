// SaveGameMagicCasterVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SaveGameMagicCasterVisitor.h
#include "types/MagicCaster.h"
#include "types/SaveGameMagicCasterVisitor.h"
#include "global_names.h"  // global names
extern "C" MagicCaster* Actor_GetMagicCasterAt(void*, long long);  // 1406d4d20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191c4c8[];

// sub_1406bbc70  name: SaveGameMagicCasterVisitor::operator()  // src: LE_MAP (??RSaveGameMagicCasterVisitor@@UAE_NW4CastingSource@MagicSystem@@@Z, matched by vtable slot 0x1 of SaveGameMagicCasterVisitor)
// sub_1406bbc70: if this->+0x20 set, call sub_1406d4d20 and set bit idx in +0x10; else if bit idx set, call vfunc+0xC0 on the object from sub_1406d4d20. Returns 1.
char SaveGameMagicCasterVisitor::operator()(long long aeCastingSource /* name src: FO4_PDB */) {
    SKD_FN(1406bbc70);
    unsigned idx = aeCastingSource;  // src: GUESS (medium)
    if (this->trackMode) {
        if (Actor_GetMagicCasterAt(this->actor, aeCastingSource)) {
            // set this bit in the +0x10 mask byte
            unsigned char setBits = this->casterMask;  // src: GUESS (medium)
            setBits |= (unsigned char)(1u << idx);
            this->casterMask = setBits;
            return 1;
        }
    } else if (((unsigned char)(1u << idx) & (unsigned char)this->casterMask) != 0) {
        // bit is set: save the caster resolved for this index
        MagicCaster* caster = Actor_GetMagicCasterAt(this->actor, idx);  // src: GUESS (medium)
        caster->SaveGame((BGSSaveGameBuffer*)this->buffer);
    }
    return 1;
}

// sub_1406bc890  name: SaveGameMagicCasterVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SaveLoadMagicCasterVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1406bc890: scalar deleting dtor for SaveLoadMagicCasterVisitor (vtable store, conditional free of 0x28 bytes)
SaveGameMagicCasterVisitor* SaveGameMagicCasterVisitor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc890);
    // Reset the vtable pointer to the base class vtable before any free.
    *(char**)this = SaveLoadMagicCasterVisitor_vftable;
    // Bit 0 of flags is the "delete this" request from the scalar deleting dtor.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
