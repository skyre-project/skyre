// CombatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatController.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with CombatController.cpp.
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include <intrin.h>
#include "types/CombatArea.h"
#include "types/CombatInventory.h"
#include "global_names.h"  // global names
namespace {
// Struct_140561a40_Rel_out: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140561a40_Rel_out {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_140561a40_Rel_out) == 0x28, "Struct_140561a40_Rel_out layout");
}
// CombatInventory in sub_140561a40: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140561a40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140561a40_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    int unk28;  // 28
    unsigned char _pad_2C[0xC];
    long long unk38;  // 38
    unsigned char _pad_40[0x88];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    long long unkD0;  // D0
};
static_assert(sizeof(Struct_140561a40_self) == 0xD8, "Struct_140561a40_self layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" long long Actor_GetCombatStyle(long long);  // 1406c8000
// 1406c8000: known name per symbol list: Actor::GetCombatStyle
namespace {
struct Rel {
    long long out;
    __forceinline Rel() : out(0) {}
    __forceinline ~Rel() {
        if (out != 0) {
            char* refObj = (char*)((Struct_140561a40_Rel_out*)out)->unk20;  // src: GUESS (medium)
            // refcount release: when the masked count hits zero, call vtbl slot 1 (destroy)
            if (((unsigned)_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1 & 0x3ff) == 0)
                ((NiRefObject*)refObj)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1405629f0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatController by the code it comes from or goes to, field names from there)
struct Struct_1405629f0_self {
    unsigned char _pad_0[0x50];
    char* aimControllers;  // 50
    unsigned char _pad_58[0x8];
    unsigned int aimControllerCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned char aimControllerLock[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405629f0_self) == 0x70, "Struct_1405629f0_self layout");
}
namespace {
// Struct_1405629f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405629f0_entry {
    unsigned char _pad_0[0x10];
    void* key;                        // 10  src: GUESS (medium)
    unsigned int aimX;                 // 18  src: GUESS (low)
    unsigned int aimY;                 // 1C  src: GUESS (low)
    unsigned int aimZ;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x18];
    unsigned int ownerID;  // 3C  src: GUESS (low) (field of CombatAimController)
};
static_assert(sizeof(Struct_1405629f0_entry) == 0x40, "Struct_1405629f0_entry layout");
}
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
namespace {
// Struct_140563dc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563dc0_entry {
    unsigned char _pad_0[0x20];
    float lastUpdateTime;                        // 20  src: GUESS (medium)
    float updateInterval;                        // 24  src: GUESS (medium)
    unsigned char _pad_28[0x4];
    unsigned char isActive;  // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140563dc0_entry) == 0x30, "Struct_140563dc0_entry layout");
}
namespace {
// Struct_140563dc0_curEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563dc0_curEntry {
    unsigned char _pad_0[0x28];
    int bestPriority;                          // 28  src: GUESS (low)
    unsigned char isActive;                // 2C  src: GUESS (low)
    unsigned char isValid;                // 2D  src: GUESS (low)
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_140563dc0_curEntry) == 0x30, "Struct_140563dc0_curEntry layout");
}
namespace {
// Struct_140563dc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563dc0_self {
    unsigned char _pad_0[0x80];
    void* areas;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    unsigned int currentArea;  // 90  src: GUESS (low) (field of CombatController)
    unsigned char _pad_94[0x4];
    void* best;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140563dc0_self) == 0xA0, "Struct_140563dc0_self layout");
}
extern "C" float DAT_14324430c;

// sub_140561a40  name: CombatController::UpdateCurrentCombatStyle  // src: LE_MAP (?UpdateCurrentCombatStyle@CombatController@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140561a40 -- refresh self->+0x38 from a small-vector: build iterator {count,data} from (+0xc8 ? +0xd0 data : +0x28 count), run
// sub_1402676c0 to resolve a ref (out), new = sub_1406c8000(ref); if old non-null and changed, flag owner(+0x10)->+0x1c4 = 1; release ref
// (atomic dec of +0x28, low 10 bits mask, vtbl[1] of the +0x20 object).
void CombatController::UpdateCurrentCombatStyle() {
    SKD_FN(140561a40);
    long long oldRef = (long long)this->combatStyle;  // src: GUESS (medium)
    Rel rel;
    struct {
        int count;
        long long data;
    } iter;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    long long dataPtr;  // src: GUESS (medium)
    // small-vector: inline count when +0xc8 is zero, otherwise the heap data pointer
    if ((int)this->cacheCount == 0) {
        count = this->attackerHandle;
        dataPtr = 0;
    } else {
        dataPtr = (long long)this->cachedAttacker;
        count = 0;
    }
    iter.count = count;
    iter.data = dataPtr;
    long long resolved;  // src: GUESS (medium)
    if (count != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&iter, &rel.out);
        resolved = rel.out;
    } else {
        resolved = dataPtr;
    }
    long long newRef = Actor_GetCombatStyle(resolved);  // src: GUESS (medium)
    *(long long*)&this->combatStyle = newRef;
    // mark owner dirty when the ref actually changed
    if (oldRef != 0 && oldRef != newRef) ((CombatInventory*)this->inventory)->isUpdateNeeded = 1;
}

// sub_1405629f0  name: CombatController::GetAimLocation  // src: LE_MAP (?GetAimLocation@CombatController@@QBE_NPAXAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405629f0 -- under recursive lock (this+0x68): find entry (flag bit1 clear, +0x10==key); copy vec3 +0x18; clear bit6 unless bit10
bool CombatController::GetAimLocation_1405629f0(void* key /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1405629f0);
    Struct_1405629f0_self* self = (Struct_1405629f0_self*)this;
    unsigned* lockState;  // src: GUESS (medium) (recursive lock owner/count pair)
    // take the recursive lock on this+0x68 (BSAutoLock<BSSpinLock>)
    BSAutoLock_BSSpinLock_ctor(&lockState, &self->aimControllerLock);
    bool found = false;  // src: GUESS (high)
    unsigned long long index = 0;  // src: GUESS (high)
    if (self->aimControllerCount != 0) {
        do {
            Struct_1405629f0_entry* entry = (Struct_1405629f0_entry*)((char**)self->aimControllers)[index];  // src: GUESS (high)
            if (((~(unsigned char)(entry->ownerID >> 1)) & 1) != 0 && entry->key == key) {
                out[0] = entry->aimX;
                out[1] = entry->aimY;
                out[2] = entry->aimZ;
                // bit6 is cleared unless bit10 is set
                if (((entry->ownerID >> 10) & 1) == 0) entry->ownerID &= 0xffffffbfu;
                found = true;
                break;
            }
            unsigned nextIndex = (unsigned)index + 1;  // src: GUESS (high)
            index = nextIndex;
        } while (index < self->aimControllerCount);
    }
    // release the recursive lock
    if (lockState) {
        _mm_lfence();
        if (lockState[0] == GetCurrentThreadId()) {
            if (lockState[1] == 1) {
                lockState[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((long*)&lockState[1], 0, 1);
            } else {
                _InterlockedDecrement((long*)&lockState[1]);
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140563dc0  name: CombatController::UpdateAndSelectBestEntry  // src: GUESS (confidence: low) (dispatches vfunc+0x58 on flagged entries, then stores highest-priority enabled entry to self+0x98)
// sub_140563dc0: dispatch vfunc+0x58 on entries passing float test; store best-priority entry to +0x98
long long CombatController::UpdateAndSelectBestEntry() {
    SKD_FN(140563dc0);
    Struct_140563dc0_self* self /* src: GUESS (low) */ = (Struct_140563dc0_self*)this;
    long long result = self->currentArea;  // src: GUESS (low)
    Struct_140563dc0_curEntry* best = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    unsigned entryCount = result;  // src: GUESS (medium)
    while (index < entryCount) {
        Struct_140563dc0_entry* entry = (Struct_140563dc0_entry*)((char**)self->areas)[(size_t)index];  // src: GUESS (medium)
        // entries that pass the float test and are flagged get their vfunc+0x58 dispatched
        if ((AITimer_fTimer - entry->lastUpdateTime) > entry->updateInterval && entry->isActive)
            ((void (*)(char*, unsigned int))(*(const CombatArea_vtbl**)entry)->Update)((char*)entry, entryCount);
        result = self->currentArea;
        entryCount = result;
        ++index;
    }
    int bestPriority = 0;  // src: GUESS (medium)
    if ((unsigned)result) {
        char** cursor = (char**)self->areas;  // src: GUESS (medium)
        size_t remaining = entryCount;  // src: GUESS (medium)
        do {
            Struct_140563dc0_curEntry* curEntry = (Struct_140563dc0_curEntry*)*cursor;  // src: GUESS (medium)
            result = (long long)curEntry;
            // pick the flagged, enabled entry with the highest priority at +0x28
            if (curEntry->isActive && curEntry->isValid && curEntry->bestPriority > bestPriority) {
                bestPriority = curEntry->bestPriority;
                best = curEntry;
            }
            ++cursor;
            --remaining;
        } while (remaining);
    }
    self->best = best;
    return result;  // src: GUESS (low)
}
