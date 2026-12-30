// name: ForEachEntryWithSpinLock  // src: GUESS (confidence: low) (spin-lock CAS on self+0x1C, array walk, refcount at entry+0xC, callback via manager singleton)
// Spin-locked walk over a 0x8-stride entry array: refcount, clear child flags, CAS-gated callback, then unlock.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140506030_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140506030_mgr) == 0x22C, "Struct_140506030_mgr layout");
}

namespace {
struct Struct_140506030_childOwnerArr;
struct Struct_140506030_owner;
struct Struct_140506030_ownerData;
}

namespace {
// Struct_140506030_childBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_childBase {
    unsigned char _pad_0[0x118];
    Struct_140506030_childOwnerArr* childOwnerArr;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_140506030_childBase) == 0x120, "Struct_140506030_childBase layout");
}

namespace {
// Struct_140506030_childOwnerArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_childOwnerArr {
    void* childOwner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140506030_childOwnerArr) == 0x8, "Struct_140506030_childOwnerArr layout");
}

namespace {
// Struct_140506030_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_entry {
    unsigned char _pad_0[0xC];
    unsigned int rcVal;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    Struct_140506030_owner* owner;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506030_entry) == 0x30, "Struct_140506030_entry layout");
}

namespace {
// Struct_140506030_flagged: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_flagged {
    unsigned char _pad_0[0x171];
    unsigned char isFlagged;  // 171  src: GUESS (low)
    unsigned char _pad_172[0x6];
};
static_assert(sizeof(Struct_140506030_flagged) == 0x178, "Struct_140506030_flagged layout");
}

namespace {
// Struct_140506030_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_owner {
    unsigned char _pad_0[0x8];
    Struct_140506030_ownerData* ownerData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140506030_owner) == 0x10, "Struct_140506030_owner layout");
}

namespace {
// Struct_140506030_ownerData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_ownerData {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_140506030_ownerData) == 0x128, "Struct_140506030_ownerData layout");
}

namespace {
// Struct_140506030_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506030_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    unsigned char lock[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140506030_self) == 0x20, "Struct_140506030_self layout");
}

extern "C" void BSResource_EntryQueue_Push(char* base, char* val, unsigned int param3);  // 140509820
extern "C" char DAT_1420b3328[];
extern "C" char* DAT_1431eeb80;

namespace {
struct LockRel {
    volatile long* p;
    ~LockRel() {
        _InterlockedDecrement(p);
        _mm_mfence();
    }
};
}

extern "C" long long sub_140506030(Struct_140506030_self* self /* src: GUESS (medium) */) {
    volatile long* lock = (volatile long*)&self->lock;  // src: GUESS (medium)
    long cur = *lock;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    do {
        expected = cur & 0x7FFFFFFF;
        cur = _InterlockedCompareExchange(lock, expected + 1, expected);
    } while (expected != cur);

    LockRel guard = {lock};  // src: GUESS (medium)
    for (unsigned int i = 0; i < self->count; ++i) {  // src: GUESS (medium)
        Struct_140506030_entry* entry = (Struct_140506030_entry*)((char**)self->entries)[i];  // src: GUESS (medium)
        if (!entry || (char*)entry == g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode)
            continue;
        if ((((entry->rcVal) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu)
            continue;
        _InterlockedIncrement((volatile long*)&entry->rcVal);
        unsigned int childIdx = 0;  // src: GUESS (medium)
        Struct_140506030_owner* owner = entry->owner;  // src: GUESS (medium)
        if (owner->ownerData->childCount) {  // src: GUESS (confidence: low) (read off the code: member Struct_140506030_ownerData (unsigned short member unk124))
            do {
                Struct_140506030_ownerData* ownerData = owner->ownerData;  // src: GUESS (low)
                char* childFlagObj;  // src: GUESS (low)
                if (childIdx >= ownerData->childCount) {
                    childFlagObj = 0;
                } else {
                    char* child = *(char**)((char*)ownerData->children + 8 * childIdx);  // src: GUESS (low)
                    Struct_140506030_childBase* childBase = (Struct_140506030_childBase*)(*(char* (**)(char*))(*(char**)child + 0x18))(child);  // src: GUESS (low)
                    Struct_140506030_childOwnerArr* childOwnerArr = childBase->childOwnerArr;  // src: GUESS (low)
                    char* childOwner = (char*)childOwnerArr->childOwner;  // src: GUESS (low)
                    childFlagObj = (*(char* (**)(char*))(*(char**)childOwner + 0x58))(childOwner);
                }
                Struct_140506030_flagged* flagged = (Struct_140506030_flagged*)(*(char* (**)(char*))(*(char**)childFlagObj + 0x58))(childFlagObj);  // src: GUESS (low)
                if (flagged)
                    flagged->isFlagged = 0;
                ++childIdx;
                owner = entry->owner;
            } while (childIdx < owner->ownerData->childCount);
        }
        Struct_140506030_mgr* mgr = (Struct_140506030_mgr*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium)
        volatile long* rc = (volatile long*)&entry->rcVal;  // src: GUESS (medium)
        unsigned int rcVal = entry->rcVal;  // src: GUESS (medium)
        for (;;) {
            unsigned int prevRc;  // src: GUESS (low)
            for (;;) {
                prevRc = rcVal;
                if (rcVal == 0x30000001u)
                    break;
                rcVal = _InterlockedCompareExchange(rc, rcVal - 1, rcVal);
                if (rcVal == prevRc)
                    goto LABEL_18;
            }
            rcVal = _InterlockedCompareExchange(rc, 0x40000000, 0x30000001);
            if (rcVal == 0x30000001u)
                break;
        }
        BSResource_EntryQueue_Push((char*)&mgr->releaseQueue, (char*)entry, mgr->releaseCount + 1);
    LABEL_18:;
    }
    return 0;
}
