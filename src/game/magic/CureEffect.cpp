// CureEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CureEffect.h
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/CureEffect.h"
#include <windows.h>
#include "types/MagicTarget.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418f6b88[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405c5140  name: CureEffect::CureEffect  // src: GUESS (confidence: high) (calls base ctor, stores vptr at offset 0, sets fields +0x94 to -1 and +0x90 to value, returns this)
// sub_1405c5140: CureEffect ctor -- calls base ctor, sets vptr, fields +0x94 (-1) and +0x90 (a5), returns this.
CureEffect* CureEffect::Construct_1405c5140(TESObjectREFR* baseArg2 /* src: GUESS (low) */, MagicItem* baseArg3 /* src: GUESS (low) */, long long baseArg4 /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(1405c5140);
    this->Construct(baseArg2, baseArg3, (void*)baseArg4);  // base ctor: ActiveEffect::ActiveEffect
    this->archetypeID = -1;
    (*(const CureEffect_vtbl**)this) = (const CureEffect_vtbl*)CureEffect_vftable;  // CureEffect vtable, offset 0
    this->spellType = value;
    return this;  // src: GUESS (low)
}

// sub_1405c5180  name: CureEffect::CureEffect  // src: GUESS (confidence: medium) (Constructor: base init call, vtable write, stores value at +0x94; comment names CureEffect-style)
// sub_1405c5180: CureEffect-style ctor; base init via sub_1405baa30, sets vtable, zeroes +0x90, stores a5 at +0x94, returns this.
CureEffect* CureEffect::Construct_1405c5180(TESObjectREFR* caster /* src: GUESS (low) */, MagicItem* spell /* src: GUESS (low) */, long long effectItem /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(1405c5180);
    this->Construct(caster, spell, (void*)effectItem);
    // +0x90 is cleared before the vtable is written, matching the original order
    this->spellType = 0;
    (*(void**)this) = CureEffect_vftable;
    this->archetypeID = value;
    return this;
}

// sub_1405c55b0  name: CureEffect::~CureEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~CureEffect())
// Scalar deleting destructor: runs dtor sub_1405bccd0, frees (size 0x98) if flags&1, returns this.
CureEffect* CureEffect::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405c55b0);
    this->Destruct_1405bccd0();
    // Bit 0 of flags requests delete; 0x98 is the object's allocation size.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1405c5580  name: CureEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// Dispatches to sub_1405d10a0 or sub_1405d12d0 based on the index at +0x94.
void CureEffect::Start() {
    SKD_FN(1405c5580);
    int v = (int)this->archetypeID;
    if (v == -1) {
        this->target->Dispel((int)this->spellType);
    } else {
        this->target->Dispel(v, nullptr);
    }
}
