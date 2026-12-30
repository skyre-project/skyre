// bhkObstacleRemovalListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkObstacleRemovalListener.h
#include "types/hkpWorldObject.h"
#include "types/NiRefObject.h"
#include "types/NavMeshObstacleManager.h"
#include "types/TESObjectREFR.h"
#include "types/bhkObstacleRemovalListener.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_Release_a0_7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_7 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct TESObjectREFR;

namespace {
// Struct_1404d1360_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1360_val {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1360_val) == 0xC, "Struct_1404d1360_val layout");
}

namespace {
struct Struct_1404d1360_inner;
}

namespace {
// Struct_1404d1360_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1360_held {
    unsigned char _pad_0[0x10];
    Struct_1404d1360_inner* obstacle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1360_held) == 0x18, "Struct_1404d1360_held layout");
}

namespace {
// Struct_1404d1360_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1360_inner {
    unsigned char _pad_0[0x10];
    unsigned int formId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d1360_inner) == 0x18, "Struct_1404d1360_inner layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1421a05a8;
extern "C" char* DAT_1431df208;
extern "C" char DAT_1431ecc80[];
extern "C" void NavMeshObstacleManager_RemoveObstacleForReference(void* self, TESObjectREFR* keyRef);  // 1404c9730
extern "C" char* Pathing_GetFormByNumericID(char* a, char* b);  // 1404db7d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
// BSReadWriteLock::UnlockForWrite
namespace {

struct TagScope {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct LockScope {
    char* lock;  // src: GUESS (medium)
    __forceinline LockScope(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockScope() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct RefGuard {
    char* target;  // src: GUESS (low)
    __forceinline RefGuard() : target(nullptr) {}
    __forceinline void Release(char* held) {
        if (held) {
            // drop the reference taken under the lock; last ref calls the object's release slot
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_Release_a0_7*)held)->unk08[0], -1) == 1) {
                ((NiRefObject*)target)->DeleteThis();
            }
        }
    }
    __forceinline ~RefGuard() {}
};

struct Bucket64 {
    unsigned long long key;  // src: GUESS (medium)
    char* val;  // src: GUESS (medium)
    Bucket64* next;  // src: GUESS (medium)
};

}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141823fe8[];

// sub_1404d1360  name: bhkObstacleRemovalListener::entityRemovedCallback  // src: LE_MAP (?entityRemovedCallback@bhkObstacleRemovalListener@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x2 of bhkObstacleRemovalListener; was: bhkObstacleRemovalListener::entityRemovedCallback (src: FNV_XBOX_PDB))
// sub_1404d1360: global scatter-table lookup by [a2+0x18] and dispatch to sub_1404c9730
void bhkObstacleRemovalListener::entityRemovedCallback(char* keyHolder__p /* src: GUESS (low) */) {
    hkpWorldObject* keyHolder = (hkpWorldObject*)keyHolder__p;
    SKD_FN(1404d1360);
    (void)((void*)this);
    if (!keyHolder)
        return;
    unsigned long long key = keyHolder->userData;  // src: GUESS (medium)
    if (!key)
        return;

    NavMeshObstacleManager* mgr = (NavMeshObstacleManager*)NavMeshObstacleManager_pInstance;  // src: GUESS (medium)
    TagScope tag(0x4F);  // tag the allocations made while the table is walked
    LockScope lock(UpdateLock);

    Struct_1404d1360_held* held = nullptr;  // src: GUESS (medium)
    RefGuard ref;

    unsigned hash = 0;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, key);

    Bucket64* buckets = (Bucket64*)mgr->colObjToObstacleMap.entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned mask = mgr->colObjToObstacleMap.capacity - 1;  // src: GUESS (medium)
        Bucket64* b = &buckets[hash & mask];  // src: GUESS (medium)
        if (b->next != nullptr) {
            Bucket64* sentinel = (Bucket64*)mgr->colObjToObstacleMap.sentinel;  // src: GUESS (medium)
            do {
                if (b->key == key) {
                    Struct_1404d1360_val* val = (Struct_1404d1360_val*)b->val;  // src: GUESS (medium)
                    if (val) {
                        held = (Struct_1404d1360_held*)val;
                        _InterlockedIncrement((volatile long*)&val->refCount);
                        ref.target = (char*)val;
                    }
                    Struct_1404d1360_inner* inner = held->obstacle;  // src: GUESS (low)
                    unsigned id = inner->formId;  // src: GUESS (low)
                    TESObjectREFR* res = (TESObjectREFR*)Pathing_GetFormByNumericID(Pathing_pInstance, (char*)(uintptr_t)id);  // src: GUESS (low)
                    if (res) {
                        NavMeshObstacleManager_RemoveObstacleForReference(mgr, res);
                    }
                    break;
                }
                b = b->next;
            } while (b != sentinel);
        }
    }

    ref.Release((char*)held);
}

// sub_1404d3970  name: bhkObstacleRemovalListener::`scalar deleting destructor'  // src: LE_MAP (??_GbhkObstacleRemovalListener@@UAEPAXI@Z, matched by vtable slot 0x0 of bhkObstacleRemovalListener; was: bhkObstacleRemovalListener::~bhkObstacleRemovalListener (src: FNV_XBOX_PDB))
// sub_1404d3970: hkpEntityListener scalar deleting dtor (set vtable; if (flags&1) free(this,8); return this)
bhkObstacleRemovalListener* bhkObstacleRemovalListener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404d3970);
    *(void**)this = hkpEntityListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
