// CombatBehaviorAdvance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAdvance.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorAdvance.cpp.
#include "types/CombatBehaviorAdvance.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "ref_release.h"
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

__forceinline void ReleaseRef(RefObj* ref /* src: GUESS (high) */) {
    if (ref) {
        if (_InterlockedExchangeAdd(&ref->rc, -1) == 1)
            ((void (*)(RefObj*))((const TESObjectREFR_vtbl*)ref->vt)->InitializeDataComponent)(ref);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
}

// sub_140887d80  name: CombatBehaviorAdvance::~CombatBehaviorAdvance  // src: FO4_PDB (CombatBehaviorAdvance::~CombatBehaviorAdvance, grow rv6 G1)
// Releases four ref-counted members (+0x18, +0x10, +0x8, +0x0) of a1.
void CombatBehaviorAdvance::Destruct_140887d80() {
    SKD_FN(140887d80);
    RefObj** members /* src: GUESS (medium) */ = (RefObj**)this;
    try {
        ReleaseRef(members[3]);
        ReleaseRef(members[2]);
        ReleaseRef(members[1]);
        ReleaseRef(members[0]);
    } catch (...) {
        throw;
    }
}
