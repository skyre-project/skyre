// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include <string.h>
#include "types/bhkSerializable.h"
#include "collision_owner_write_lock.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14104e3f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e3f0_obj {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14104e3f0_obj) == 0x28, "Struct_14104e3f0_obj layout");
}

namespace {
// Struct_14104e3f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104e3f0_this {
    unsigned char _pad_0[0x978];
    unsigned long long unk978;          // 978
    unsigned long long pendingRemoveEntities;          // 980  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104e3f0_this) == 0x988, "Struct_14104e3f0_this layout");
}

namespace {
// Struct_14104e3f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e3f0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14104e3f0_entry) == 0x18, "Struct_14104e3f0_entry layout");
}

namespace {
// Struct_14104e3f0_objBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e3f0_objBase {
    unsigned char _pad_0[0x20];
    char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    char broadPhaseType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104e3f0_objBase) == 0x29, "Struct_14104e3f0_objBase layout");
}

namespace {
struct Struct_14104e070_it;
struct Struct_14104e3f0_owner;
}

namespace {
// Struct_14104e070_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e070_it {
    unsigned char _pad_0[0x18];
    Struct_14104e070_it* userData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char flags;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_14104e070_it) == 0x30, "Struct_14104e070_it layout");
}

namespace {
// Struct_14104e3f0_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e3f0_link {
    unsigned char _pad_0[0x18];
    Struct_14104e3f0_owner* wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14104e3f0_link) == 0x20, "Struct_14104e3f0_link layout");
}

namespace {
// Struct_14104e3f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104e3f0_owner {
    unsigned char _pad_0[0x20];
    unsigned short flags;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14104e3f0_owner) == 0x28, "Struct_14104e3f0_owner layout");
}
extern "C" void bhkWorld_RemoveBatchedEntities(bhkWorld* self);  // 14104e210
extern "C" void bhkWorld_RemoveBatchedConstraints(bhkWorld* a);  // 14104e8e0
extern "C" void TaskSlots_Teardown(bhkWorld* a);  // 14104e760
extern "C" void hkReferencedObject_RemoveReference(void* o);  // 140aa2770
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Guard {
    void* lk;
    explicit Guard(char* o) : lk(nullptr) {
        if (o) {
            char* c = (char*)((ahkpWorld*)o)->userData;
            if (c && (bUseWorldLock_HAVOK)) {
                lk = (char*)&((bhkWorld*)c)->worldLock._writerThread;
                BSReadWriteLock_LockForWrite(lk);
            }
        }
    }
    ~Guard() {
        if (lk) BSReadWriteLock_UnlockForWrite(lk);
    }
};
}
extern "C" void hkpWorld_removeEntityBatch(hkpWorld* w, void* arr, int n);  // 140b55500
extern "C" unsigned DAT_1420d1760;
namespace {
struct TagScope_14104e3f0 {
    unsigned old;
    TagScope_14104e3f0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14104e3f0() { core1_tlsAllocTag = old; }
};
struct LockGuard {
    char* w;
    int one;
    // take the world's write lock only when the global lock flag is set
    LockGuard(char* world) : w(world), one(1) {
        bhkWorld* p = (bhkWorld*)((ahkpWorld*)w)->userData;
        if (p && bUseWorldLock_HAVOK) BSReadWriteLock_LockForWrite(&p->worldLock);
    }
    ~LockGuard() {
        bhkWorld* p = (bhkWorld*)((ahkpWorld*)w)->userData;
        if (p && bUseWorldLock_HAVOK) BSReadWriteLock_UnlockForWrite(&p->worldLock);
    }
};
}
extern "C" char DAT_143336529;
extern "C" unsigned DAT_1420d1764;
extern "C" void bhkWorld_RemoveEntities(bhkSerializable*, void*, unsigned);  // 14104fd20
#pragma warning(disable : 4172)
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec

// sub_14104e030  name: bhkWorld::EndDeferredOperation  // src: GUESS (confidence: medium) (decrements deferral counter at +0xC6E4, flushes pending entries when it reaches zero or when not ful)
// sub_14104e030: decrements lock/defer counter at +0xC6E4 and flushes via sub_14104e070 or sub_14104e210.
void bhkWorld::EndDeferredOperation(bool full /* src: GUESS (medium) */) {
    SKD_FN(14104e030);
    unsigned int counter = this->removeBatchDepth;  // src: GUESS (high) decremented counter at C6E4
    if (counter) {
        this->removeBatchDepth = counter - 1;
        if (counter - 1 == 0) {
            this->ReleasePendingObjects(full);
        }
    } else if (this->pendingRemoveEntityCount > 0 && !full) {
        this->RemoveBatchedEntities();
    }
}

// sub_14104e070  name: bhkWorld::ReleasePendingObjects  // src: GUESS (confidence: medium) (walks pending list at +0xC518, clears flag, drops references via RemoveReference, resets count, then)
// sub_14104e070 -- teardown of a pending-object list: runs two prep steps, then under alloc-tag scope 0x34, if the
// list at +0xC518 (count +0xC528) is non-empty, grabs the two virtual targets (vfn 0x138 / 0x140), notifies
// (sub_140b56780) while holding the target's lock (+0xC598 off the +0x430 object when the global enable byte
// is set), clears the 0x20 flag on each item's +0x18 record, calls sub_140aa2770 on each, and resets the count.
// Finally chains to sub_14104e3f0 / sub_14104e210 depending on `full`.
void* bhkWorld::ReleasePendingObjects(bool full /* src: GUESS (high) */) {
    SKD_FN(14104e070);
    ::bhkWorld_RemoveBatchedConstraints(this);
    TaskSlots_Teardown(this);
    {
        TagScope tag(0x34);  // src: GUESS (medium) alloc tag scope for the teardown
        if (this->pendingRemovePhantoms.size > 0) {
            // vtbl slot 0x138 = GetWorld1 (slot 027), slot 0x140 = GetWorld2 (slot 028)
            hkpWorld* world1 = this->GetWorld1();  // src: GUESS (medium)
            if (world1) {
                ahkpWorld* o = this->GetWorld2();  // src: GUESS (medium)
                Guard g((char*)o);
                world1->removePhantomBatch((long long*)this->pendingRemovePhantoms.data, this->pendingRemovePhantoms.size);
                for (unsigned i = 0; i < this->pendingRemovePhantoms.size; ++i) {
                    Struct_14104e070_it* it = (Struct_14104e070_it*)((char**)this->pendingRemovePhantoms.data)[i];
                    if (it) it = it->userData;
                    if (it) {
                        it->flags &= 0xDF;
                    }
                    hkReferencedObject_RemoveReference(((void**)this->pendingRemovePhantoms.data)[i]);
                }
                if (this->pendingRemovePhantoms.data) this->pendingRemovePhantoms.size = 0;
            }
        }
    }
    if (full) {
        this->RemoveBatchedEntitiesPartial();
        return nullptr;
    }
    return ((void* (*)(bhkWorld* a))bhkWorld_RemoveBatchedEntities)(this);
}

// sub_14104e3f0  name: bhkWorld::RemoveBatchedEntitiesPartial  // src: LE_MAP (?RemoveBatchedEntitiesPartial@bhkWorld@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.6, gap 3.1)
// sub_14104e3f0 -- compacts/releases the world's pending-object array (cap 3000) under alloc-tag 0x33.
void bhkWorld::RemoveBatchedEntitiesPartial() {
    SKD_FN(14104e3f0);
    TagScope_14104e3f0 tag(0x33);
    int count = this->pendingRemoveEntityCount;  // src: GUESS (medium) pending object count
    if (count) {
        // clamp the pending count to the 3000-entry cap
        if ((unsigned)count >= 0xbb8) {
            this->pendingRemoveEntityCount = 0xbb8;
            count = 0xbb8;
        }
        unsigned clearCount = g_TES_ctor_int;  // src: GUESS (medium) per-pass release budget
        if ((unsigned)count < clearCount) clearCount = count;
        int keepCount = count - clearCount;  // src: GUESS (medium) entries that survive the pass
        hkpWorld* world = this->GetWorld1();
        if (world) {
            LockGuard g((char*)world);
            unsigned long long* pendingArr = &((Struct_14104e3f0_this*)this)->pendingRemoveEntities;  // src: GUESS (medium) pending object array
            s64 lo = keepCount;
            long long hi = count;
            if (lo < hi) {
                unsigned long long* tail = (unsigned long long*)&((Struct_14104e3f0_this*)this)->unk978 + hi;  // src: GUESS (low) scan from the back
                unsigned long long* head = pendingArr + lo;  // src: GUESS (low) scan from the front
                // move entries with a zero refcount to the back so they can be released
                do {
                    if (hi <= 0) break;
                    Struct_14104e3f0_entry* entry = (Struct_14104e3f0_entry*)*head;  // src: GUESS (low)
                    if (entry->world == 0) {
                        *head = *tail;
                        *tail = (unsigned long long)entry;
                        --count;
                        --hi;
                        --tail;
                    } else {
                        ++lo;
                        ++head;
                    }
                } while (lo < hi);
            }
            int releaseCount = count - keepCount;  // src: GUESS (medium) entries released this pass
            if (releaseCount > 0) hkpWorld_removeEntityBatch(world, &((unsigned long long*)this)[(unsigned)keepCount + 0x130], releaseCount);
            for (unsigned i = keepCount; i < this->pendingRemoveEntityCount; ++i) {
                Struct_14104e3f0_obj* obj = (Struct_14104e3f0_obj*)pendingArr[i];  // src: GUESS (medium)
                Struct_14104e3f0_objBase* objBase = (Struct_14104e3f0_objBase*)&obj->collidable;  // src: GUESS (low)
                if (objBase->broadPhaseType == 1) {
                    Struct_14104e3f0_link* link = (Struct_14104e3f0_link*)((char*)objBase + objBase->ownerOffset);  // src: GUESS (low)
                    if (link) {
                        Struct_14104e3f0_owner* owner = link->wrapper;  // src: GUESS (low)
                        if (owner) {
                            owner->flags &= 0xffdf;
                            obj = (Struct_14104e3f0_obj*)pendingArr[i];
                        }
                    }
                }
                hkReferencedObject_RemoveReference(obj);
            }
            memset(&((unsigned long long*)this)[(unsigned)keepCount + 0x130], 0, 8ull * clearCount);
            this->pendingRemoveEntityCount = keepCount;
        }
    }
}

// sub_14104eb80  name: bhkWorld::AddBatchedEntitiesPartial  // src: LE_MAP (?AddBatchedEntitiesPartial@bhkWorld@@QAEX_N0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 4.3 above the next one)
// sub_14104eb80 -- drain the pending-event backlog (count +0xc6f4, clamped to 3000) under the owner lock: process the
// newest min(count, DAT_1420d1764) entries via sub_14104fd20 and leave the rest; only the first time unless `force`.
void bhkWorld::AddBatchedEntitiesPartial(int unused /* src: GUESS (low) */, char force /* src: GUESS (medium) */) {
    SKD_FN(14104eb80);
    OwnerLock g((void**)this);
    unsigned n = this->pendingAddEntityCount;  // src: GUESS (medium) pending event count
    if (n != 0 && (g_Main_OnIdle_flag_3 == 0 || force != 0)) {
        if (n >= 3000) {
            this->pendingAddEntityCount = 3000;
            n = 3000;
        }
        unsigned m = g_bhkWorld_AddBatchedEntitiesPartial_int;  // src: GUESS (medium) batch size limit
        if (n < m) m = n;
        bhkWorld_RemoveEntities(this, ((char*)this) + (unsigned long long)(n - m + 0xce8) * 8, m);
        this->pendingAddEntityCount = n - m;
        g_Main_OnIdle_flag_3 = 1;
    }
}

// sub_141082450  name: bhkWorld_CopyStateToLocal  // src: GUESS (confidence: low) (memcpys fixed 0xc710 bytes into a stack local and returns its address; only caller is bhkWorld::Unk_)
bhkWorld* bhkWorld::sub_141082450() {
    SKD_FN(141082450);
    char buf[0xc710];
    crt_memcpy(buf, this, 0xc710);
    return (bhkWorld*)buf;
}
