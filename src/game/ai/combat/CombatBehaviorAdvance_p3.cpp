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
}

namespace {
// one member slot: the pointer is read when the slot is released, not when the scope starts
struct RefHandle_140887d80 {
    RefObj* ptr;  // 00
    ~RefHandle_140887d80() {
        RefObj* held = ptr;
        if (held) {
            long count = _InterlockedDecrement(&held->rc);  // atomic count of owners
            if (count == 0)
                ((void (*)(RefObj*))((const TESObjectREFR_vtbl*)held->vt)->InitializeDataComponent)(held);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

// the four members of the owner, declared in offset order so their destructors run +0x18, +0x10, +0x8, +0x0
struct CombatRefs_140887d80 {
    RefHandle_140887d80 first;   // 00
    RefHandle_140887d80 second;  // 08
    RefHandle_140887d80 third;   // 10
    RefHandle_140887d80 fourth;  // 18
};
}

// sub_140887d80  name: CombatBehaviorAdvance::~CombatBehaviorAdvance  // src: FO4_PDB (CombatBehaviorAdvance::~CombatBehaviorAdvance, grow rv6 G1)
// Releases four ref-counted members (+0x18, +0x10, +0x8, +0x0) of a1.
// body: MUDCRAB (unmapped/support/Owner887d80_887d80.cpp)
void CombatBehaviorAdvance::Destruct_140887d80() {
    SKD_FN(140887d80);
    // the members' destructors run in reverse declaration order: fourth, third, second, first
    ((CombatRefs_140887d80*)this)->~CombatRefs_140887d80();
}
