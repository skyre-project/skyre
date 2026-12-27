// BSNullImplGameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNullImplGameSound.h
#include "types/BSGameSound.h"
#include "types/BSNullImplGameSound.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140cd6180_initArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd6180_initArg;
extern "C" char DAT_141a20968[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140cd6a20  name: BSNullImplGameSound::BSNullImplGameSound  // src: FO4_PDB (BSNullImplGameSound::BSNullImplGameSound, vtref sim 1.00)
// sub_140cd6a20: BSNullImplGameSound-style ctor: base ctor, set vptr, init three float fields, return this.
BSNullImplGameSound* BSNullImplGameSound::Construct_140cd6a20(Opaque_140cd6180_initArg* initArg /* src: GUESS (low) */) {
    SKD_FN(140cd6a20);
    this->Construct((unsigned int*)initArg);
    // vtable pointer is written after the base ctor runs
    *(void**)this = BSNullImplGameSound_vftable;
    // 0xC8-0xD0 lie past the known prefix of the header (padC2 ends at 0xC8), so raw offsets stay
    this->position.x = NiPoint3_ZERO;
    this->position.y = g_HighProcessData_ctor_float;
    this->position.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_140cd6ae0  name: BSNullImplGameSound::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of BSGameSound; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
char BSNullImplGameSound::Update() {
    SKD_FN(140cd6ae0);
    this->BSGameSound::Update();
    char ok = 1;  // src: GUESS (low)
    // Clear flag 0x20 when none of the 0x3800 sound-type bits are set.
    if ((this->soundType & 0x3800) == 0)
        this->flags &= ~0x20u;
    return ok;  // src: GUESS (low)
}

// sub_140cd6c10  name: BSNullImplGameSound::~BSNullImplGameSound  // src: GUESS (confidence: medium) (runs base cleanup, then frees 0xd8-byte self when flag bit 0 set, returns this)
// sub_140cd6c10: scalar-deleting-style teardown; runs base cleanup, frees object (size 0xd8) if a2&1, returns this.
BSNullImplGameSound* BSNullImplGameSound::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140cd6c10);
    this->Destruct();
    // bit 0 of the flag requests freeing the object (sizeof 0xd8)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0xd8);
    return this;
}
