// bhkBlendCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBlendCollisionObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkBlendCollisionObject.cpp.
#include "types/bhkNiCollisionObject.h"
#include "types/bhkBlendCollisionObject.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141a85198[];
extern "C" int DAT_1433379e8;

// sub_14108cd10  name: bhkBlendCollisionObject::bhkBlendCollisionObject  // src: GUESS (confidence: high) (calls base ctor, sets vtable, bumps instance counter, default-inits fields, returns self)
// sub_14108cd10 -- bhkBlendCollisionObject constructor: base ctor, vtable, instance counter
// bump, default field init (blend factor 1.0f, mode 8), clears flag bit 0x100.
bhkBlendCollisionObject* bhkBlendCollisionObject::Construct_14108cd10() {
    SKD_FN(14108cd10);
    this->Construct_14106add0();
    *(void**)this = vtbl_141a85198;
    g_bhkBlendCollisionObject_count++;
    *(unsigned int*)&this->heirGain = 0;
    this->storedWorld = nullptr;
    this->forceAddCount = 0;
    *(unsigned short*)&this->flags &= 0xfeff;  // flags: clear bit 0x100
    this->velGain = 1.0f;  // blend factor 1.0f
    this->prevType = 8;  // default mode
    return this;
}
