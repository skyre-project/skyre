// ahkpWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpWorld.h
#include "types/hkThreadMemory.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141a7cd48[];
extern "C" void hkpWorld_dtor_5b5e0(hkpWorld*);  // 140b5b5e0

// sub_140403540  name: ahkpWorld::GetUserData  // src: GUESS (confidence: medium) (null-checks self, returns the userData pointer at +0x430 as bhkSerializable)
// sub_140403540: null-safe getter of the pointer at +0x430.
bhkSerializable* ahkpWorld::GetUserData() {
    SKD_FN(140403540);
    if (this) return (bhkSerializable*)(this->userData);
    return nullptr;
}

// sub_141051470  name: ahkpWorld::~ahkpWorld  // src: COMMONLIB (vtable slot 0x0: ~ahkpWorld() override)
// ahkpWorld scalar deleting dtor: set vtable, base dtor, optional free via TLS allocator.
ahkpWorld* ahkpWorld::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141051470);
    (*(void**)this) = ahkpWorld_vftable;
    hkpWorld_dtor_5b5e0(this);  // src: GUESS (low)
    havok::FinishDelete(this, flags, 0x440);
    return this;
}
