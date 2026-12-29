// REFR_LOCK: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/REFR_LOCK.h
#include "types/TESKey.h"
#include "types/REFR_LOCK.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct TESKey;
// Opaque_14068be80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068be80_extra;
namespace {
typedef unsigned short (*FnU16Ptr)(char*);
}
extern "C" char DAT_142077400;
extern "C" int DAT_142077388;
extern "C" int DAT_1420773a0;
extern "C" int DAT_1420773b8;
extern "C" int DAT_1420773d0;
extern "C" int DAT_1420773e8;
extern "C" float DAT_1420772e0;
extern "C" char* DAT_143230778;
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
extern "C" unsigned char DoorLock_CanActorIgnoreDoorLock_679c0(void* self, Actor* actor, char a3, bool a4);  // 1402679c0
extern "C" unsigned char Actor_HasObjects(Actor* self, TESKey* a, unsigned int b, unsigned int c, unsigned int d, void* e);  // 14068be80
extern "C" char sub_14068be80_r(char* self, void* a, unsigned b, unsigned c, unsigned d, void* e);
#pragma comment(linker, "/alternatename:sub_14068be80_r=sub_14068be80")
extern "C" void* DAT_1431df2b0;

// sub_140180c10  name: REFR_LOCK::GetLockLevel  // src: COMMONLIB (CommonLibSSE-po3)
// Maps the byte at *a1 (scaled by a float-weighted, clamped term when flagged) to a 0..4 tier.
int REFR_LOCK::GetLockLevel(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140180c10);
    int lockLevel = *((unsigned char*)this);  // src: GUESS (medium)
    // Flag bit 4 at +0x10 enables the level-scaled adjustment.
    if ((unsigned char)lockLevel != (unsigned char)iLockLevelMaxImpossible && (this->flags & 4) != 0) {
        unsigned short calcLevel;  // src: GUESS (medium)
        // Use the referenced object's calc level, or the player's level when no ref is given.
        if (ref)
            calcLevel = ref->GetCalcLevel(false);
        else
            calcLevel = ((FnU16Ptr)Actor_GetLevel)(g_pPlayer);
        lockLevel += (int)fLeveledLockMult * (int)calcLevel;
        if (lockLevel > 0x63)
            lockLevel = 0x63;
    }
    if (lockLevel <= iLockLevelMaxVeryEasy)
        return 0;
    if (lockLevel <= iLockLevelMaxEasy)
        return 1;
    if (lockLevel <= iLockLevelMaxAverage)
        return 2;
    if (lockLevel > iLockLevelMaxHard)
        return (lockLevel > iLockLevelMaxVeryHard) + 4;
    return 3;
}

// sub_140267b10  name: REFR_LOCK::ValidateLockAccess  // src: GUESS (confidence: low) (calls GetLockLevel, compares to 5 no lock, sets out-flag on failed access check)
// sub_140267b10: validates a pointer/flag pair against two callee checks; sets *a4 on the second-stage failure path.
char REFR_LOCK::ValidateLockAccess(Actor* base /* src: GUESS (low) */, TESObjectREFR* lockArg /* src: GUESS (low) */, unsigned char* outFailed /* src: GUESS (medium) */) {
    SKD_FN(140267b10);
    int stageFlag = 0;  // src: GUESS (low) out-param for the second check
    *outFailed = 0;
    if (base) {
        // sub_1402679c0 is Actor::IsValidForContext; a true result short-circuits the check
        if (DoorLock_CanActorIgnoreDoorLock_679c0(this, base, 0, true))
            return 1;
        if (!(((char*)this)[0x10] & 1))
            return 1;
        TESKey* extraData = this->key;  // src: GUESS (low) pointer at +0x8
        if (extraData) {
            // sub_14068be80_r is an alias of TESObjectREFR::ForwardActivateToSubobject
            if (sub_14068be80_r((char*)base, extraData, 0, 1, 0, &stageFlag))
                return 1;
        }
        // sub_140180c10 is REFR_LOCK::GetLockLevel; 5 means no lock level to check
        if (this->GetLockLevel(lockArg) != 5 &&
            sub_14068be80_r((char*)base, pLockpick, 0, 1, 0, &stageFlag)) {
            *outFailed = 1;
            return 1;
        }
    }
    return 0;
}

// sub_140180d30  name: REFR_LOCK::SetLocked  // src: FO4_PDB (REFR_LOCK::SetLocked, Diaphora partial match (Local affinity, ratio 0.735), agrees with candidate rank 1)
// sub_140180d30 -- set/clear flag bit 0 at this+0x10; clearing also zeroes the dword at +0x14.
unsigned char REFR_LOCK::SetLocked(char on /* src: GUESS (medium) (nonzero means set the lock bit) */) {
    SKD_FN(140180d30);
    unsigned char flags = this->flags;  // src: GUESS (medium) (packed flags byte at +0x10)
    if (on) {
        flags |= 1;
    } else {
        flags &= 0xFE;
        this->numTries = 0;  // clearing bit 0 also resets the dword at +0x14
    }
    this->flags = flags;
    return flags;  // src: GUESS (low)
}

// sub_140180dc0  name: REFR_LOCK::NumericValueToEnum  // src: FO4_PDB (?NumericValueToEnum@REFR_LOCK@@SA?AW4LOCK_LEVEL@@H@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.4 above the next one)
// Classifies a value into bucket 0..5 against five global integer thresholds.
// static
unsigned int REFR_LOCK::NumericValueToEnum(int lockLevel /* src: GUESS (medium) */) {
    SKD_FN(140180dc0);
    if (lockLevel <= iLockLevelMaxVeryEasy)
        return 0;
    if (lockLevel <= iLockLevelMaxEasy)
        return 1;
    if (lockLevel <= iLockLevelMaxAverage)
        return 2;
    if (lockLevel <= iLockLevelMaxHard)
        return 3;
    if (lockLevel <= iLockLevelMaxVeryHard)
        return 4;
    return 5;
}
