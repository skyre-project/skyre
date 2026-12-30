// BSPhysicsHitHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPhysicsHitHandler.h
#include "types/BSPhysicsHitHandler.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_1407dbdc0.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"

namespace {
// Struct_1407dc2e0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407dc2e0_base_el {
    unsigned char _pad_0[0x18];
    unsigned int targetHandle;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];         // 1C
};
}

namespace {
// Struct_1407dc2e0_base: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1407dc2e0_base {
    unsigned char _pad_0[0x4];
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned int directionX;                 // 0C  src: GUESS (low)
    float directionY;                        // 10  src: GUESS (medium)
    float directionZ;                        // 14  src: GUESS (medium)
    unsigned int targetHandle;                 // 18  src: GUESS (medium)
    unsigned int lifeTime;                 // 1C  src: GUESS (low)
};
}

namespace {
// Struct_1407dc630_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407dc630_entries {
    unsigned char _pad_0[0x18];
    unsigned int actorHandle;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1407dc630_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407dc630_slot {
    unsigned char _pad_0[0x18];
    unsigned int actorHandle;  // 18  src: GUESS (medium)
};
}
namespace {
// Struct_1407dc2e0_SlotBase_array: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407dc2e0_SlotBase_array {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1407dc2e0_SlotBase_array) == 0x18, "Struct_1407dc2e0_SlotBase_array layout");
}
namespace {
// Struct_1407dc2e0_actor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dc2e0_actor_2 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char graphHolder[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dc2e0_actor_2) == 0x40, "Struct_1407dc2e0_actor_2 layout");
}
namespace {
// Struct_1407dc2e0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dc2e0_actor {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dc2e0_actor) == 0xCC, "Struct_1407dc2e0_actor layout");
}
namespace {
// Struct_1407dc2e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dc2e0_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x34];
    int capacityFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned char graphs[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned int lock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dc2e0_obj) == 0xA4, "Struct_1407dc2e0_obj layout");
}
// Opaque_1407dc2e0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dc2e0_guard;
namespace {
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420b8ba8;
extern "C" unsigned DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" char Actor_ShouldBeRagdolled(void* self);  // 140687c20
extern "C" void IAnimationGraphManagerHolder_HasRagdoll(IAnimationGraphManagerHolder* self, void* arg);  // 1406b7c40
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" long long RagdollSystemUtils_AddRagdollToWorldFunctor_operator(char* flag, long long** pp);  // 140555fd0
extern "C" NiNode* TESObjectREFR_Get3D2(char* ref);  // 1402ebce0
extern "C" void IAnimationGraphManagerHolder_InitRagdoll(IAnimationGraphManagerHolder* self, void* arg);  // 1406b8190
namespace {
inline char* SlotBase(char* arrayArg /* src: GUESS (high) */) {
    Struct_1407dc2e0_SlotBase_array* array = (Struct_1407dc2e0_SlotBase_array*)arrayArg;
    return (*(int*)&array->unk08 >= 0) ? *(char**)&array->unk10 : (char*)&array->unk10;
}

inline void UnlockGuard(void* guard) {
    volatile unsigned long* lock = (volatile unsigned long*)guard;
    if (!lock) return;
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}
}
struct Actor;
extern "C" unsigned long long sub_1407dc760(Actor* obj);

// sub_1407dc2e0  name: BSPhysicsHitHandler::Hit  // src: LE_MAP (?Hit@BSPhysicsHitHandler@@QAE_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@ABVHitData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 7.5)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407dc2e0 -- find (or claim) a 0x20-byte slot keyed by a handle in the array object at a1
// (+8 capacity, +0x10 storage, +0xb0 count).  A hit reuses the slot; otherwise the first slot
// whose key equals the "empty" marker (DAT_14219e55c) is claimed, and the referenced actor (if
// loaded, not dead, no 0x3c000 flags) has its component at +0x38 reset under its lock.
// The key and 6 floats from a3 are stored into the slot; returns whether a slot was found.
bool BSPhysicsHitHandler::Hit(unsigned* handle /* src: GUESS (medium) */, unsigned* slotData /* src: GUESS (medium) */) {
    SKD_FN(1407dc2e0);
    unsigned found = 0xFFFFFFFF;
    if (bEnableHavokHit_Animation) {
        unsigned empty = 0xFFFFFFFF;
        unsigned idx = 0;
        unsigned count = this->hitRecordCount;
        if (!count) return false;
        if (count) {
            unsigned emptyKey = BSUntypedPointerHandle_16_10_hNull;
            while (true) {
                if (found != 0xFFFFFFFF) break;
                char* base = SlotBase((char*)this);
                if (*(unsigned*)&((Struct_1407dc2e0_base_el*)base)[(unsigned long long)idx].targetHandle == *handle) {
                    found = idx;
                } else {
                    base = SlotBase((char*)this);
                    if (*(unsigned*)&((Struct_1407dc2e0_base_el*)base)[(unsigned long long)idx].targetHandle == emptyKey) empty = idx;
                }
                if (++idx >= count) break;
            }
            if (found == 0xFFFFFFFF) {
                if (empty == found) return false;
                Struct_1407dc2e0_actor* actor = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, (char**)&actor);
                Struct_1407dc2e0_obj* obj = 0;
                if (actor) {
                    if (!Actor_ShouldBeRagdolled(actor) && (actor->stateFlags & 0x3C000) == 0) {
                        char flag = 0;
                        IAnimationGraphManagerHolder* comp = (IAnimationGraphManagerHolder*)((Struct_1407dc2e0_actor_2*)actor)->graphHolder;
                        IAnimationGraphManagerHolder_HasRagdoll(comp, &flag);
                        if (flag) {
                            char ok = 0;
                            obj = 0;
                            if (comp->GetAnimationGraphManagerImpl(&obj)) {
                                unsigned oldTag = core1_tlsAllocTag;
                                core1_tlsAllocTag = 0x3A;
                                Opaque_1407dc2e0_guard* guard;
                                BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&obj->lock);
                                int r = 1;
                                for (unsigned i = 0; i < obj->graphCount && r == 1; ++i) {
                                    char* arr = (char*)&obj->graphs;
                                    if (obj->capacityFlags >= 0) arr = *(char**)arr;
                                    r = RagdollSystemUtils_AddRagdollToWorldFunctor_operator(&ok, &((long long**)arr)[i]);
                                }
                                UnlockGuard(guard);
                                core1_tlsAllocTag = oldTag;
                            }
                            if (obj) {
                                if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                            }
                            TESObjectREFR_Get3D2((char*)actor)->UpdateRigidConstraints(1, 1, 0);
                            char zero = 0;
                            IAnimationGraphManagerHolder_InitRagdoll(comp, &zero);
                        }
                    }
                }
                found = empty;
                if (actor) {
                    NiRefObject* rc = (NiRefObject*)((Struct_1407dc2e0_actor_2*)actor)->handleRefObject;
                    if ((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1 & 0x3FF) == 0)
                        rc->DeleteThis();
                }
            }
        }
        char* base = SlotBase((char*)this);
        unsigned long long off = (unsigned long long)found << 5;
        ((Struct_1407dc2e0_base*)((char*)base + off))->targetHandle = *handle;
        float slotX = ((float*)slotData)[1], f2 = ((float*)slotData)[2];
        base = SlotBase((char*)this);
        *(unsigned*)(base + off) = slotData[0];
        ((Struct_1407dc2e0_base*)((char*)base + off))->positionY = slotX;
        ((Struct_1407dc2e0_base*)((char*)base + off))->positionZ = f2;
        slotX = ((float*)slotData)[4];
        f2 = ((float*)slotData)[5];
        base = SlotBase((char*)this);
        ((Struct_1407dc2e0_base*)((char*)base + off))->directionX = slotData[3];
        ((Struct_1407dc2e0_base*)((char*)base + off))->directionY = slotX;
        ((Struct_1407dc2e0_base*)((char*)base + off))->directionZ = f2;
        base = SlotBase((char*)this);
        ((Struct_1407dc2e0_base*)((char*)base + off))->lifeTime = 0xFFFFFFFF;
    }
    return found != 0xFFFFFFFF;
}

// sub_1407dc630  name: BSPhysicsHitHandler::Remove  // src: LE_MAP (?Remove@BSPhysicsHitHandler@@QAE_NAAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 8.9 above the next one)
// sub_1407dc630: scan 0x20-byte entries at this+0x10 for key==*out; on hit, stamp DAT_14219e55c and call sub_1407dc760. Returns found flag.
unsigned char BSPhysicsHitHandler::Remove(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1407dc630);
    Struct_1407dbdc0* self /* src: GUESS (medium) */ = (Struct_1407dbdc0*)this;
    unsigned int key;  // src: GUESS (medium)
    unsigned char found;  // src: GUESS (high)
    unsigned int index;  // src: GUESS (high)
    // Resolve the target's key handle; the scan below matches entries against it.
    ((Actor*)target)->GetActorHandle(&key);
    found = 0;
    for (index = 0; index < self->unkB0; ++index) {
        if (found)
            break;
        // Negative mode means the entry array sits behind a pointer at +0x10.
        int mode = self->unk08;  // src: GUESS (low)
        char* entries = (char*)&self->unk10;  // src: GUESS (medium)
        if (mode >= 0)
            entries = *(char**)entries;
        unsigned long long offset = (unsigned long long)index << 5;  // src: GUESS (medium)
        if (((Struct_1407dc630_entries*)((char*)entries + offset))->actorHandle == key) {
            // Re-resolve the base to write the matched entry's stamp.
            char* slot = (char*)&self->unk10;  // src: GUESS (medium)
            found = 1;
            if (mode >= 0)
                slot = *(char**)slot;
            ((Struct_1407dc630_slot*)((char*)slot + offset))->actorHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
            sub_1407dc760(target);
        }
    }
    return found;  // src: GUESS (low)
}
