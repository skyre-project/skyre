// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
#include "types/bhkWorld.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14104e210_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104e210_entry_2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14104e210_entry_2) == 0x28, "Struct_14104e210_entry_2 layout");
}

namespace {
// Struct_14104e210_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104e210_this {
    unsigned char _pad_0[0x978];
    void* unk978;                       // 978
    void* pendingRemoveEntities;                       // 980  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104e210_this) == 0x988, "Struct_14104e210_this layout");
}

namespace {
// Struct_14104e210_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104e210_entry {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    signed char offset;  // 40  src: GUESS (low)
    unsigned char _pad_41[0x7];
    char broadPhaseType;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_14104e210_entry) == 0x50, "Struct_14104e210_entry layout");
}

namespace {
struct Struct_14104e210_refNode;
}

namespace {
// Struct_14104e210_refNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e210_refNode {
    unsigned char _pad_0[0x20];
    unsigned short flags;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14104e210_refNode) == 0x28, "Struct_14104e210_refNode layout");
}

namespace {
// Struct_14104e210_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e210_target {
    unsigned char _pad_0[0x18];
    Struct_14104e210_refNode* refNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14104e210_target) == 0x20, "Struct_14104e210_target layout");
}
struct RefObj;
extern "C" char DAT_14369a278[];
extern "C" char DAT_1420d18d0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpWorld_removeEntityBatch(char* self, void** ents, int n);  // 140b55500
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x33; }
    ~TagScope() { *p = old; }
};
struct OwnerLock {
    char* o;
    OwnerLock(char* owner) : o(owner) {
        char* lk = *(char**)(o + 0x430);
        if (lk && *bUseWorldLock_HAVOK)
            BSReadWriteLock_LockForWrite((volatile unsigned long*)(lk + 0xC598));
    }
    ~OwnerLock() {
        char* lk = *(char**)(o + 0x430);
        if (lk && *bUseWorldLock_HAVOK)
            BSReadWriteLock_UnlockForWrite(lk + 0xC598);
    }
};
}

// sub_14104e210  name: bhkWorld::RemoveBatchedEntities  // src: LE_MAP (?RemoveBatchedEntities@bhkWorld@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 3.0)
// sub_14104e210: save TLS tag 0x33, flush the pending-entry list at a1+0x980 (sort, notify, clear), restore tag.
// The list is processed under the owner object's lock at (*(o+0x430))+0xc598 (taken only when DAT_1420d18d0 is set).
void bhkWorld::RemoveBatchedEntities() {
    SKD_FN(14104e210);
    TagScope ts((int*)(*((char**)__readgsqword(0x58) + *(unsigned*)g_tls_index) + 0x768));
    unsigned pendingCount = this->pendingRemoveEntityCount;  // src: GUESS (medium)
    if (pendingCount) {
        // Clamp the pending count to the list capacity (0xBB8 entries).
        if (pendingCount >= 0xBB8)
            this->pendingRemoveEntityCount = 0xBB8;
        char* owner = (char*)this->GetWorld1();  // src: GUESS (medium)
        if (owner) {
            OwnerLock lock(owner);
            int liveCount = this->pendingRemoveEntityCount;  // src: GUESS (medium)
            s64 count64 = liveCount;  // src: GUESS (medium)
            if (liveCount > 0) {
                // Compact: move entries with a non-null field at +0x10 to the front.
                long long kept = 0;  // src: GUESS (medium)
                void** tail = (void**)&((Struct_14104e210_this*)this)->unk978 + liveCount;  // src: GUESS (medium)
                void** cursor = &((Struct_14104e210_this*)this)->pendingRemoveEntities;  // src: GUESS (medium)
                do {
                    if (count64 <= 0)
                        break;
                    Struct_14104e210_entry* entry = (Struct_14104e210_entry*)*cursor;  // src: GUESS (medium)
                    if (entry->world) {
                        ++kept;
                        ++cursor;
                    } else {
                        *cursor = *tail;
                        *tail = entry;
                        liveCount = liveCount - 1;
                        --count64;
                        tail -= 1;
                    }
                } while (kept < count64);
                if (liveCount > 0)
                    hkpWorld_removeEntityBatch(owner, &((Struct_14104e210_this*)this)->pendingRemoveEntities, liveCount);
            }
            unsigned int idx = 0;  // src: GUESS (medium)
            unsigned int queuedCount = this->pendingRemoveEntityCount;  // src: GUESS (medium)
            if (queuedCount) {
                do {
                    Struct_14104e210_entry* entry = (Struct_14104e210_entry*)*(char**)((char*)&((Struct_14104e210_this*)this)->pendingRemoveEntities + 8 * (unsigned long long)idx);  // src: GUESS (medium)
                    if (entry->broadPhaseType == 1) {
                        char* fieldBase = (char*)((Struct_14104e210_entry_2*)entry)->collidable;  // src: GUESS (low)
                        long long offset = entry->offset;  // src: GUESS (low)
                        Struct_14104e210_target* target = (Struct_14104e210_target*)(fieldBase + offset);  // src: GUESS (low)
                        if (target) {
                            Struct_14104e210_refNode* refNode = target->refNode;  // src: GUESS (low)
                            if (refNode) {
                                refNode->flags &= 0xFFDF;
                                entry = (Struct_14104e210_entry*)*(char**)((char*)&((Struct_14104e210_this*)this)->pendingRemoveEntities + 8 * (unsigned long long)idx);
                            }
                        }
                    }
                    hkReferencedObject_RemoveReference((RefObj*)entry);
                    idx = idx + 1;
                    queuedCount = this->pendingRemoveEntityCount;
                } while (idx < queuedCount);
            }
            // Clear the processed slots and reset the count.
            memset(&((Struct_14104e210_this*)this)->pendingRemoveEntities, 0, 8 * (size_t)queuedCount);
            this->pendingRemoveEntityCount = 0;
        }
    }
}
