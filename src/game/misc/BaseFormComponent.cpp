// BaseFormComponent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseFormComponent.h
#include "types/BaseFormComponent.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14074ae00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074ae00_this {
    unsigned char _pad_0[0x3E8];
    unsigned char lock[0x1C0];        // 3E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char questTargets[0x8];          // 5A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14074ae00_this) == 0x5B0, "Struct_14074ae00_this layout");
}

// Opaque_14074ae00_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14074ae00_first;

// Opaque_14074ae00_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14074ae00_second;

// Opaque_14074ae00_lockedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14074ae00_lockedRef;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool sub_14076ac30(void* self, void* keyPtr, void* valueOut);
namespace {
struct Holder {
    volatile long* p;
    Holder() {}
    ~Holder() {
        volatile long* l = p;
        if (l) {
            _mm_lfence();
            if ((unsigned long)*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(l + 1, 0, 1);
                    return;
                }
                _InterlockedDecrement(l + 1);
            }
        }
    }
};
}

// sub_14074ae00  name: PlayerCharacter::GetQuestTargetArray  // src: FO4_PDB (?GetQuestTargetArray@PlayerCharacter@@QEAA_NAEBQEAVTESQuest@@AEAPEAVQuestTargetArray@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 7.6 above the next one)
unsigned char BaseFormComponent::FindLocked(Opaque_14074ae00_first* first /* src: GUESS (low) */, Opaque_14074ae00_second* second /* src: GUESS (low) */) {
    SKD_FN(14074ae00);
    Holder releaser;  // src: GUESS (medium) scope guard that releases the lock
    Opaque_14074ae00_lockedRef* lockedRef;  // src: GUESS (medium) ref obtained under the lock
    BSAutoLock_BSSpinLock_ctor(&lockedRef, ((Struct_14074ae00_this*)this)->lock);
    unsigned char found = sub_14076ac30(((Struct_14074ae00_this*)this)->questTargets, first, second);  // src: GUESS (high)
    releaser.p = (volatile long*)lockedRef;
    return found;  // src: GUESS (low)
}
