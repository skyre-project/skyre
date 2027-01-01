// bhkWorldCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorldCinfo.h
#include "types/bhkWorldCinfo.h"
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void** __fastcall hkpWorldCinfo_dtor_d1c30(void** self);  // 1402d1c30
extern "C" void hkpWorldCinfo_ctor_4dfa0(void*);  // 140b4dfa0
extern "C" char vtbl_141824020[];
extern "C" char DAT_1420d176c;
extern "C" float DAT_1420d1780;

// sub_1402d3a40  name: bhkWorldCinfo::~bhkWorldCinfo  // src: COMMONLIB (vtable slot 0x0: ~bhkWorldCinfo() override)
// The scalar deleting destructor: ends the hkpWorldCinfo and gives the memory back, to the heap or to Havok's allocator.
bhkWorldCinfo* bhkWorldCinfo::DeletingDtor(unsigned flags /* src: GUESS (low) */) noexcept {
    SKD_FN(1402d3a40);
    bhkWorldCinfo* self /* src: GUESS (medium) */ = this;
    // hkpWorldCinfo::ReleaseMembers
    hkpWorldCinfo_dtor_d1c30((void**)self);  // src: GUESS (low)
    havok::FinishDelete(this, flags, 0x100);
    return self;
}

// sub_141048aa0  name: bhkWorldCinfo::bhkWorldCinfo  // src: GUESS (confidence: high) (base ctor call, vtable store, then default gravity -9.81 and tuning fields; returns self)
// sub_141048aa0 -- bhkWorldCinfo ctor: base ctor (sub_140b4dfa0), vtbl, then default tuning values (gravity -9.81 etc.) and two globals.
bhkWorldCinfo* bhkWorldCinfo::Construct() {
    SKD_FN(141048aa0);
    hkpWorldCinfo_ctor_4dfa0(this);
    *(void**)this = vtbl_141824020;
    // default-tuning block: gravity vector and scalar defaults
    mtPostponeAndSortBroadPhaseBorderCallbacks = false;
    _mm_storeu_ps(&gravity.x, _mm_set_ps(0.0f, -9.81f, 0.0f, 0.0f));
    collisionTolerance = 0.1f;
    contactRestingVelocity = 3.40282e38f;
    simulationType = g_SetDisplayModeGlobal_byte;
    shouldActivateOnRigidBodyTransformChange = false;
    broadPhaseBorderBehaviour = 3;
    expectedMinPsiDeltaTime = fMaxTime_HAVOK;
    maxConstraintViolation = 0.05f;
    return this;
}
