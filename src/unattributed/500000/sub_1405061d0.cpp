// name: Scene_LockAndRegisterQualifyingEntries  // src: GUESS (confidence: low) (spinlock at +0x1C, walks entry array, refcount CAS loop, registers entries via sub_140509820 on mana)
// sub_1405061d0: lock-guarded walk over a1's pointer array; bumps refcounts, flags child nodes, and registers qualifying entries via sub_140509820.
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405061d0_mm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_mm {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_1405061d0_mm) == 0x22C, "Struct_1405061d0_mm layout");
}

namespace {
// Struct_1405061d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_node {
    unsigned char _pad_0[0xC];
    unsigned int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405061d0_node) == 0x10, "Struct_1405061d0_node layout");
}

namespace {
struct Struct_1405061d0_owner;
struct Struct_1405061d0_ownerData;
}

namespace {
// Struct_1405061d0_childBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_childBase {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405061d0_childBase) == 0x120, "Struct_1405061d0_childBase layout");
}

namespace {
// Struct_1405061d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_entry {
    unsigned char _pad_0[0xC];
    unsigned int refCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    Struct_1405061d0_owner* owner;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405061d0_entry) == 0x30, "Struct_1405061d0_entry layout");
}

namespace {
// Struct_1405061d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_owner {
    unsigned char _pad_0[0x8];
    Struct_1405061d0_ownerData* ownerData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405061d0_owner) == 0x10, "Struct_1405061d0_owner layout");
}

namespace {
// Struct_1405061d0_ownerData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_ownerData {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1405061d0_ownerData) == 0x128, "Struct_1405061d0_ownerData layout");
}

namespace {
// Struct_1405061d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    unsigned int lockWord;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405061d0_self) == 0x20, "Struct_1405061d0_self layout");
}

namespace {
// Struct_1405061d0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405061d0_target {
    unsigned char _pad_0[0x171];
    unsigned char isFlagged;  // 171  src: GUESS (low)
    unsigned char _pad_172[0x6];
};
static_assert(sizeof(Struct_1405061d0_target) == 0x178, "Struct_1405061d0_target layout");
}

extern "C" char DAT_1420b3328[];
extern "C" char* DAT_1431eeb80;
extern "C" void BSResource_EntryQueue_Push(char* base, char* val, unsigned int param3);  // 140509820: BSResource::PushToReleaseList

namespace {
struct LockGuard {
    char* p;
    __forceinline ~LockGuard() {
        _InterlockedDecrement((volatile long*)(p + 0x1C));
        _mm_mfence();
    }
};
}

extern "C" long long sub_1405061d0(Struct_1405061d0_self* self /* src: GUESS (medium) */) {
    s64 result;  // src: GUESS (low) return value, holds the lock word read on entry
    unsigned int lockWord = self->lockWord;  // src: GUESS (medium) lock word at +0x1C
    for (;;) {
        unsigned int expected = lockWord & 0x7FFFFFFFu;  // src: GUESS (medium) unlocked count
        unsigned int prev = _InterlockedCompareExchange(  // src: GUESS (low)
            (volatile long*)&self->lockWord, expected + 1, expected);
        if (prev == expected)
            break;
        lockWord = prev;
    }
    LockGuard guard = {(char*)self};  // src: GUESS (medium) releases the lock on scope exit
    result = lockWord;
    for (unsigned int idx = 0; idx < self->count; ++idx) {  // src: GUESS (medium) loop index over the entry array
        unsigned long long byteOff = (unsigned long long)idx * 8;  // src: GUESS (medium) byte offset of the slot
        Struct_1405061d0_node* node = (Struct_1405061d0_node*)*(char**)((char*)self->entries + byteOff);  // src: GUESS (medium) entry pointer
        if (!node || (char*)node == g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode)
            continue;
        if ((((node->refCount) & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu)
            continue;
        Struct_1405061d0_entry* entry = (Struct_1405061d0_entry*)*(char**)((char*)self->entries + byteOff);  // src: GUESS (medium) qualifying entry
        _InterlockedIncrement((volatile long*)&entry->refCount);
        unsigned int k = 0;  // src: GUESS (low) child index
        Struct_1405061d0_owner* owner = entry->owner;  // src: GUESS (low) owner of the child list
        if (owner->ownerData->childCount) {  // src: GUESS (confidence: low) (read off the code: member unsigned short (member `unk124` of Struct_1405061d0_ownerData))
            do {
                Struct_1405061d0_ownerData* ownerData = owner->ownerData;  // src: GUESS (low) owner data block
                char* flagged;  // src: GUESS (low) child result
                if (k >= ownerData->childCount) {
                    flagged = 0;
                } else {
                    char* childSlot = ((char**)ownerData->children)[(unsigned long long)k];  // src: GUESS (low) child slot
                    Struct_1405061d0_childBase* childBase = (Struct_1405061d0_childBase*)(*(char* (**)(char*))(*(char**)childSlot + 0x18))(childSlot);  // src: GUESS (low) child base
                    char* obj = *(char**)(childBase->children);  // src: GUESS (low) child object
                    flagged = (*(char* (**)(char*))(*(char**)obj + 0x58))(obj);
                }
                Struct_1405061d0_target* target = (Struct_1405061d0_target*)(*(char* (**)(char*))(*(char**)flagged + 0x58))(flagged);  // src: GUESS (low) node to flag
                if (target)
                    target->isFlagged = 1;
                ++k;
                owner = entry->owner;
            } while (k < owner->ownerData->childCount);
        }
        Struct_1405061d0_mm* mm = (Struct_1405061d0_mm*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium) manager singleton
        unsigned int res = entry->refCount;  // src: GUESS (medium) refcount word
        unsigned int prevRes;  // src: GUESS (low) previous refcount value
        do {
            for (;;) {
                prevRes = res;
                if (res == 0x30000001u)
                    break;
                res = _InterlockedCompareExchange(
                    (volatile long*)&entry->refCount, res - 1, res);
                if (res == prevRes)
                    goto next;
            }
            res = _InterlockedCompareExchange(
                (volatile long*)&entry->refCount, 0x40000000L, 0x30000001L);
        } while (res != 0x30000001u);
        BSResource_EntryQueue_Push((char*)&mm->releaseQueue, (char*)entry, mm->releaseCount + 1);
    next:;
    }
    return result;
}
