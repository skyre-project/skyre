// CombatAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAimController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatAimController.cpp.
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include "types/CombatAimController.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_14080a650.h"
#include "types/DetectionState.h"
#include "global_names.h"  // global names

namespace {
// Struct_14080a310_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080a310_state {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
};
static_assert(sizeof(Struct_14080a310_state) == 0xA, "Struct_14080a310_state layout");
}

namespace {
// Struct_14080a4b0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080a4b0_state {
    unsigned char _pad_0[0x7];
    unsigned char unk07;  // 07
};
static_assert(sizeof(Struct_14080a4b0_state) == 0x8, "Struct_14080a4b0_state layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned char Actor_Request360LOS(char* self, void* a, unsigned b);  // 1406a2460
namespace {
struct RefGuard {
    char* p;
    char* copy;
    // Releases the refcounted object held at p + 0x20 when the guard goes out of scope.
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};
}
namespace {
struct RefGuard_14080a4b0 {
    char* p;
    char* copy;
    __forceinline ~RefGuard_14080a4b0() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair_14080a4b0 {
    unsigned handle;
    unsigned pad;
    char* ptr;
};
}
namespace {
// Struct_14080a650_targetData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14080a650_targetData {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    float unk1C;                        // 1C
};
static_assert(sizeof(Struct_14080a650_targetData) == 0x20, "Struct_14080a650_targetData layout");
}
struct Actor;
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a30b8;
namespace {

struct HandleEntry {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

struct ResolvedRef {
    char* ref;
    char* ptr;

    __forceinline ResolvedRef(const HandleEntry& e) : ref(nullptr) {
        if (e.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned*>(&e.handle), &ref);
            ptr = ref;
        } else {
            ptr = e.ptr;
        }
    }

    __forceinline ~ResolvedRef() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}

// sub_14080a310  name: CombatAimController::GetRelationshipToTarget  // src: GUESS (confidence: medium) (resolves two actor handles from the entry, then calls a relation query sub_1406a2460 on them, return)
// sub_14080a310: compare or resolve actor references and query relation (offset +9)
unsigned char CombatAimController::GetRelationshipToTarget() {
    SKD_FN(14080a310);
    unsigned char result = 0;
    CombatController* entry = this->combatController;  // src: GUESS (medium) (object at unk28, may be null)
    char* actorA;  // src: GUESS (low)
    unsigned handle1;  // src: GUESS (low)

    if (entry) {
        unsigned curVal = this->targetHandle;  // src: GUESS (low)
        unsigned entryVal = curVal ? entry->targetHandle : (curVal = entry->targetHandle);  // src: GUESS (low)
        if (entryVal == curVal) {
            // Early out: relation flag stored on the entry's linked object.
            return ((Struct_14080a310_state*)entry->state)->unk09;
        }
        if (entry->cacheCount != 0) {
            actorA = (char*)entry->cachedAttacker;
            handle1 = 0;
        } else {
            handle1 = entry->attackerHandle;
            actorA = nullptr;
        }
    } else {
        actorA = nullptr;
        handle1 = 0;
    }

    HandlePair pair1;  // src: GUESS (low)
    pair1.handle = handle1;
    pair1.ptr = actorA;

    RefGuard guard1;  // src: GUESS (low)
    guard1.p = nullptr;
    if (handle1) {
        // Resolve the handle to a live actor reference.
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair1.handle, &guard1.p);  // src: GUESS (low)
        actorA = guard1.p;
        guard1.copy = guard1.p;
    } else {
        guard1.copy = actorA;
    }

    unsigned handle2 = this->targetHandle;  // src: GUESS (low)
    char* actorB = nullptr;  // src: GUESS (low)
    if (!handle2) {
        CombatController* entry2 = this->combatController;  // src: GUESS (low)
        if (entry2) {
            if (entry2->cacheCount != 0) {
                actorB = (char*)entry2->cachedTarget;
                handle2 = 0;
            } else {
                handle2 = entry2->targetHandle;
            }
        } else {
            handle2 = 0;
        }
    }

    HandlePair pair2;  // src: GUESS (low)
    pair2.handle = handle2;
    pair2.ptr = actorB;

    RefGuard guard2;  // src: GUESS (low)
    guard2.p = nullptr;
    if (handle2) {
        // Resolve the second handle to a live actor reference.
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair2.handle, &guard2.p);  // src: GUESS (low)
        actorB = guard2.p;
        guard2.copy = guard2.p;
    } else {
        guard2.copy = actorB;
    }

    if (actorA && actorB) {
        result = Actor_Request360LOS(actorA, actorB, 3);
    }

    return result;
}

// sub_14080a4b0  name: CombatAimController::GetTargetRelationship  // src: GUESS (confidence: medium) (resolves two actor handles from AI state, then returns a relation query result between them)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14080a4b0: compare or resolve actor references and query relation (offset +7)
unsigned char CombatAimController::GetTargetRelationship() {
    SKD_FN(14080a4b0);
    unsigned char related = 0;  // src: GUESS (medium)
    CombatController* ai = this->combatController;  // src: GUESS (low)
    Actor* obj1;  // src: GUESS (low) [retyped obj1 -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handle1;  // src: GUESS (medium)

    if (ai) {
        unsigned mode = this->targetHandle;  // src: GUESS (low)
        unsigned cmp = mode ? ai->targetHandle : (mode = ai->targetHandle);  // src: GUESS (low)
        if (cmp == mode) {
            return ((Struct_14080a4b0_state*)ai->state)->unk07;
        }
        if (ai->cacheCount != 0) {
            obj1 = ai->cachedAttacker;
            handle1 = 0;
        } else {
            handle1 = ai->attackerHandle;
            obj1 = nullptr;
        }
    } else {
        obj1 = nullptr;
        handle1 = 0;
    }

    HandlePair_14080a4b0 attackerPair;
    attackerPair.handle = handle1;
    attackerPair.ptr = (char*)obj1;

    RefGuard_14080a4b0 attackerGuard;
    attackerGuard.p = nullptr;
    if (handle1) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&attackerPair.handle, &attackerGuard.p);
        obj1 = (Actor*)attackerGuard.p;
        attackerGuard.copy = attackerGuard.p;
    } else {
        attackerGuard.copy = (char*)obj1;
    }

    unsigned handle2 = this->targetHandle;  // src: GUESS (medium)
    Actor* obj2 = nullptr;  // src: GUESS (low) [retyped obj2 -> Actor: GUESS (confidence: medium), read off the code]
    if (!handle2) {
        CombatController* targetController = this->combatController;  // src: GUESS (low)
        if (targetController) {
            if (targetController->cacheCount != 0) {
                obj2 = targetController->cachedTarget;
                handle2 = 0;
            } else {
                handle2 = targetController->targetHandle;
            }
        } else {
            handle2 = 0;
        }
    }

    HandlePair_14080a4b0 targetPair;
    targetPair.handle = handle2;
    targetPair.ptr = (char*)obj2;

    RefGuard_14080a4b0 targetGuard;
    targetGuard.p = nullptr;
    if (handle2) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetPair.handle, &targetGuard.p);
        obj2 = (Actor*)targetGuard.p;
        targetGuard.copy = targetGuard.p;
    } else {
        targetGuard.copy = (char*)obj2;
    }

    if (obj1 && obj2) {
        related = Actor_Request360LOS((char*)obj1, obj2, 3);  // src: GUESS (low)
    }

    return related;  // src: GUESS (low)
}

// sub_14080a650  name: CombatAimController::GetLastSeenTargetLocation  // src: LE_MAP (?GetLastSeenTargetLocation@CombatAimController@@QBE_NAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 4.4)
// sub_14080a650: CombatAimController: last known target position (3 floats -> a2) if it is younger than DAT_1420a30b8:
// from the controller's own target record (+0x28 -> +8) when the aim target (+0x30) is the combat target, else from the
// attacker's detection record of that target (sub_1406a2300(attacker, target, 3)). Draft fk05 checked against Hex-Rays and
// the asm call arguments.
bool CombatAimController::GetLastSeenTargetLocation(uint32_t* outPos /* src: GUESS (medium) */) {
    SKD_FN(14080a650);
    bool found = false;  // src: GUESS (medium)
    CombatController* targetRec = this->combatController;  // src: GUESS (medium)
    if (targetRec) {
        uint32_t aimHandle = this->targetHandle;  // src: GUESS (medium)
        if (!aimHandle) {
            aimHandle = targetRec->targetHandle;
        }
        if (aimHandle == targetRec->targetHandle) {
            Struct_14080a650* targetData = (Struct_14080a650*)targetRec->state;  // src: GUESS (medium)
            if ((AITimer_fTimer - targetData->unk1C) < fCombatAimLastSeenLocationTimeLimit) {
                outPos[0] = targetData->unk10;
                outPos[1] = targetData->unk14;
                outPos[2] = targetData->unk18;
                return true;
            }
            return found;  // src: GUESS (low)
        }
    }

    HandleEntry targetEntry;  // src: GUESS (low)
    if (targetRec) {
        if (targetRec->cacheCount != 0) {
            targetEntry.ptr = (char*)targetRec->cachedAttacker;
            targetEntry.handle = 0;
        } else {
            targetEntry.handle = targetRec->attackerHandle;
            targetEntry.ptr = nullptr;
        }
    } else {
        targetEntry.ptr = nullptr;
        targetEntry.handle = 0;
    }

    ResolvedRef targetRef(targetEntry);  // src: GUESS (low)

    HandleEntry aimEntry;  // src: GUESS (low)
    uint32_t curAimHandle = this->targetHandle;  // src: GUESS (medium)
    if (curAimHandle) {
        aimEntry.handle = curAimHandle;
        aimEntry.ptr = nullptr;
    } else {
        CombatController* curTargetRec = this->combatController;  // src: GUESS (medium)
        if (curTargetRec) {
            if (curTargetRec->cacheCount != 0) {
                aimEntry.ptr = (char*)curTargetRec->cachedTarget;
                aimEntry.handle = 0;
            } else {
                aimEntry.handle = curTargetRec->targetHandle;
                aimEntry.ptr = nullptr;
            }
        } else {
            aimEntry.handle = 0;
            aimEntry.ptr = nullptr;
        }
    }

    ResolvedRef aimRef(aimEntry);  // src: GUESS (low)

    if (targetRef.ptr && aimRef.ptr) {
        DetectionState* attackerRec = ((Actor*)targetRef.ptr)->RequestDetectionState((Actor*)aimRef.ptr, 3);  // src: GUESS (medium)
        if (attackerRec) {
            if ((AITimer_fTimer - attackerRec->last360LOSTimeStamp) < fCombatAimLastSeenLocationTimeLimit) {
                outPos[0] = *(uint32_t*)&attackerRec->lastSeenLocation.x;
                outPos[1] = *(uint32_t*)&attackerRec->lastSeenLocation.y;
                outPos[2] = *(uint32_t*)&attackerRec->lastSeenLocation.z;
                found = true;
            }
        }
    }

    return found;  // src: GUESS (low)
}
