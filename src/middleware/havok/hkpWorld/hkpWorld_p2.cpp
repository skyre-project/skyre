// hkpWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpWorld.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with hkpWorld.cpp.
#include "types/hkpConstraintData.h"
#include "placeholder_slots.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpWorld.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpShape.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpBroadPhase.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140b55940_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b55940_a1 {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (medium)
};
}
// Opaque_140b55940_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b55940_r;
namespace {
// Struct_140b55940_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55940_item {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* constraintData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    int lastConstraintUID;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x14];
    void* action;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b55940_item) == 0x88, "Struct_140b55940_item layout");
}
namespace {
// Struct_140b55940_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55940_s {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* childConstraint;                        // 30  src: GUESS (medium)
    short runtimeSize;                        // 38  src: GUESS (low)
    unsigned short unk3A;               // 3A
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b55940_s) == 0x40, "Struct_140b55940_s layout");
}
extern "C" void hkpWorld_queueOperation(void* self, void* rec);
extern "C" void hkpConstraintInstance_pointNullsToFixedRigidBody(void* item);
extern "C" hkpConstraintInstance* hkpWorldOperationUtil_addConstraintImmediately(hkpWorld* self, void* item, int a);
extern "C" long long* hkpWorld_addAction(hkpWorld* self, void* o);
extern "C" void hkpWorld_executePendingOperations(void* self);
namespace {
// Struct_agentTable: the fields this code uses; src: SHAPE (class not known)
struct Struct_agentTable {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[32];  // 2B0
};
}
namespace {
// Struct_140b5a960_disp_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5a960_disp_h {
    unsigned char _pad_0[0xAB8];
    unsigned char agentFuncs[0x8];  // AB8  src: GUESS (medium)
};
}
namespace {
// Struct_140b5a960_disp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5a960_disp_el {
    unsigned char getPenetrations[0x28];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140b5a960_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a960_data {
    unsigned char _pad_0[0x8];
    unsigned char broadPhaseHandle[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5a960_data) == 0x10, "Struct_140b5a960_data layout");
}
namespace {
// Struct_140b5a960_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5a960_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5a960_DAT_1420bce08) == 0x28, "Struct_140b5a960_DAT_1420bce08 layout");
}
namespace {
// Struct_140b5a960_bh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a960_bh {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5a960_bh) == 0x6, "Struct_140b5a960_bh layout");
}
namespace {
// Struct_140b5a960_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a960_p {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* splitName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5a960_p) == 0x18, "Struct_140b5a960_p layout");
}
namespace {
// Struct_140b5a960_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a960_p2 {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5a960_p2) == 0xC, "Struct_140b5a960_p2 layout");
}
namespace {
// Struct_140b5a960_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a960_p3 {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5a960_p3) == 0xC, "Struct_140b5a960_p3 layout");
}
namespace {
// Struct_140b5a960_a2_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b5a960_a2::unk00; class not known)
struct Struct_140b5a960_a2_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140b5a960_a2_unk00) == 0x1C, "Struct_140b5a960_a2_unk00 layout");
}
namespace {
// Struct_140b5a960_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a960_a2 {
    Struct_140b5a960_a2_unk00* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5a960_a2) == 0x18, "Struct_140b5a960_a2 layout");
}
namespace {
// Struct_140b5a960_otherShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a960_otherShape {
    unsigned char _pad_0[0x18];
    int typeB;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b5a960_otherShape) == 0x20, "Struct_140b5a960_otherShape layout");
}
namespace {
// Struct_140b5a960_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5a960_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5a960_tls) == 0x20, "Struct_140b5a960_tls layout");
}
extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_141b5be14;
extern "C" void* DAT_1420bce08;
extern "C" char str_1419f5538[];
extern "C" char str_1419f5090[];
extern "C" char str_1419f5558[];
extern "C" char str_1419ba240[];
namespace {

struct InplacePairs {
    char* data;
    int size;
    int capacityAndFlags;
    char storage[0x800];
};

}

// sub_140b55940  name: hkpWorld::addConstraint  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; hkpWorld::addConstraint: in the exe between removeEntityBatch and removeConstraint as in the .obj; adds a constraint instance and gives it the next number, or keeps it for later while the world is locked)
// sub_140b55940 -- process/dispatch one queued item: if the queue is locked (+0xf8) enqueue a type-9 record,
// else fix up the item owner extents, number it, run it and notify.
void* hkpWorld::addConstraint(void* item__p) {
    SKD_FN(140b55940);
    Struct_140b55940_item* item = (Struct_140b55940_item*)item__p;
    if (this->criticalOperationsLockCount != 0) {
        struct {
            char t;
            void* p;
        } rec;  // src: GUESS (medium) queued record: type tag + item pointer
        rec.t = 9;
        rec.p = item;
        hkpWorld_queueOperation(this, &rec);
        return 0;
    }
    Struct_140b55940_s* owner = (Struct_140b55940_s*)(item->constraintData);  // src: GUESS (medium) item's owner object
    int ownerType = ((hkpConstraintData*)owner)->getType();  // src: GUESS (low) owner vtable slot 0x58 result
    if (ownerType == 0xc) {
        Struct_140b55940_s* s = (Struct_140b55940_s*)item->constraintData;  // src: GUESS (low) owner extents block
        if (s->runtimeSize == 0) {
            unsigned short b[4];  // src: GUESS (low) extents read back from owner
            ((void (*)(void*, int, void*))(*(const hkpConstraintData_vtbl**)s->childConstraint)->getRuntimeInfo)(s->childConstraint, 1, b);  // class: GUESS (confidence: medium) (read, not recorded)
            s->runtimeSize = b[0];
            s->unk3A = b[2];
        }
    }
    this->blockExecutingPendingOperations = true;
    hkpConstraintInstance_pointNullsToFixedRigidBody(item);
    this->lastConstraintUID++;
    item->lastConstraintUID = this->lastConstraintUID;
    Opaque_140b55940_r* r = (Opaque_140b55940_r*)hkpWorldOperationUtil_addConstraintImmediately(this, item, 1);  // src: GUESS (low) result of the run step
    if (((hkpConstraintInstance*)item)->getType() == 1) {
        if (((Struct_140b55940_a1*)item->action)->world == 0) hkpWorld_addAction(this, item->action);
        Struct_140b55940_s* p = (Struct_140b55940_s*)(item->constraintData);  // src: GUESS (medium) owner, notified after run
        ((void (*)(void*))(*(const AddedConstraint_vtbl**)p)->Slot_13)(p);  // class: GUESS (confidence: low) (placeholder: class not known)
    }
    this->blockExecutingPendingOperations = false;
    if (this->criticalOperationsLockCount == 0 && this->pendingOperationsCount != 0) hkpWorld_executePendingOperations(this);
    return r;
}

// sub_140b5a960  name: hkpWorld::getPenetrations  // src: LE_MAP (?getPenetrations@hkpWorld@@QBEXPBVhkpCollidable@@ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, matched by unique string "LthkpWorld::getPenetrations")
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b5a960: hkpWorld::getPenetrations
void hkpWorld::getPenetrations(void* a2__p, hkpCollisionInput* cdInput /* src: GUESS (high) */, hkpCdBodyPairCollector* collector /* src: GUESS (low) */) {
    SKD_FN(140b5a960);
    Struct_140b5a960_a2* collidable = (Struct_140b5a960_a2*)a2__p;
    Struct_140b5a960_tls* tls = (Struct_140b5a960_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b5a960_p* p = (Struct_140b5a960_p*)tls->timerCursor;
    if ((uint64_t)p < tls->timerEnd) {
        *(const char**)p = str_LthkpWorldGetPenetrations;
        p->splitName = str_Stbroadphase;
        p->timeStamp = __rdtsc();
        tls->timerCursor = (uint64_t)p + 0x18;
    }

    char aabb[32];
    hkpProcessCollisionInput* sim = this->collisionInput;
    float tol = cdInput->tolerance - sim->tolerance * kFloat_0p5_copy3;
    float clampedTol = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(tol), _mm_setzero_ps()));

    void* shape = collidable->shape;
    ((void(__fastcall*)(void*, void*, float, char*))(*(const hkpShape_vtbl**)shape)->getAabbImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
        shape, collidable->motion, clampedTol, aabb);

    hkpBroadPhase* broadPhase = this->broadPhase;
    InplacePairs pairs;
    pairs.data = pairs.storage;
    pairs.size = 0;
    pairs.capacityAndFlags = 0x80000080;

    broadPhase->querySingleAabb(aabb, &pairs);

    Struct_140b5a960_data* data = (Struct_140b5a960_data*)pairs.data;
    intptr_t typeA = collidable->shape->unk18;

    Struct_140b5a960_tls* tls2 = (Struct_140b5a960_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b5a960_p2* narrowTrace = (Struct_140b5a960_p2*)tls2->timerCursor;
    if ((uint64_t)narrowTrace < tls2->timerEnd) {
        *(const char**)narrowTrace = str_Stnarrowphase;
        narrowTrace->timeStamp = __rdtsc();
        tls2->timerCursor = (uint64_t)narrowTrace + 0x10;
    }

    int idx = pairs.size - 1;
    if (idx >= 0) {
        char* cur = (char*)&data->broadPhaseHandle;
        intptr_t row = typeA;
        do {
            Struct_140b5a960_bh* bh = (Struct_140b5a960_bh*)*(char**)cur;
            void** other = (void**)((char*)bh + (intptr_t)(int8_t)bh->ownerOffset);
            if ((void**)collidable != other) {
                char* filter = (char*)&static_cast<hkpCollidableCollidableFilter&>(*this->collisionFilter);
                char filterResult;
                char* res = ((char*(__fastcall*)(char*, char*, void**, void**))(*(const hkpCollidableCollidableFilter_vtbl**)filter)->isCollisionEnabled)(  // class: GUESS (confidence: medium) (read, not recorded)
                    filter, &filterResult, (void**)collidable, other);
                if (*res != 0) {
                    Struct_140b5a960_otherShape* otherShape = (Struct_140b5a960_otherShape*)*other;
                    if (otherShape != nullptr) {
                        intptr_t typeB = otherShape->typeB;
                        char* disp = (char*)cdInput->dispatcher;
                        uint8_t agentIdx = ((uint8_t(*)[32])((Struct_agentTable*)disp)->unk2B0)[row][typeB];
                        (*(void(__fastcall**)(void**, void**, char*, char*))((char*)&((Struct_140b5a960_disp_el*)((Struct_140b5a960_disp_h*)disp)->agentFuncs)[(size_t)agentIdx]))(
                            (void**)collidable, other, (char*)cdInput, (char*)collector);
                        if ((uint8_t)collector->earlyOut != 0)
                            break;
                    }
                }
            }
            cur += 0x10;
            --idx;
        } while (idx >= 0);
    }

    Struct_140b5a960_tls* tls3 = (Struct_140b5a960_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b5a960_p3* ltTrace = (Struct_140b5a960_p3*)tls3->timerCursor;
    if ((uint64_t)ltTrace < tls3->timerEnd) {
        *(const char**)ltTrace = str_lt;
        ltTrace->timeStamp = __rdtsc();
        tls3->timerCursor = (uint64_t)ltTrace + 0x10;
    }

    int cap = pairs.capacityAndFlags;
    pairs.size = 0;
    if (cap >= 0) {
        ((void(__fastcall*)(void*, char*, uint32_t))((const hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            &hkContainerHeapAllocator_s_alloc, pairs.data, (cap & 0x3FFFFFFF) << 4);
    }
}
