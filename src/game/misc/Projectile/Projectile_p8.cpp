// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/Projectile.h"
#include "mem_tag_ref20_rwlock_guards.h"
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

// sub_1407fe200  name: Projectile::DetermineMagicCaster  // src: FO4_PDB (order: between 1407fd020 and 1407fe7b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 151, here 156)
// sub_1407fe200 -- resolve handle at +0x128 (if +0x160 set) to a counted object and return its
// vtable +0x2e0 query on the value at +0x168.
MagicCaster* Projectile::DetermineMagicCaster() {
    SKD_FN(1407fe200);
    MagicCaster* caster = 0;  // src: GUESS (high) (returned as MagicCaster*)
    if (this->spell != 0) {
        int handle = this->shooter;  // src: GUESS (high) (shooter handle passed to resolver)
        TESObjectREFR* shooterObj = 0;  // src: GUESS (medium) (object resolved from the shooter handle)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &shooterObj);
        Ref20 r;
        r.p = (char*)shooterObj;
        if (shooterObj != 0) {
            // +0x168 holds the casting source, passed as the query argument
            caster = (MagicCaster*)((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)shooterObj)->GetMagicCaster)(shooterObj, this->castingSource);
        }
    }
    return caster;
}
