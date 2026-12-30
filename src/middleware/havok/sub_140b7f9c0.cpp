// name: hkpWorldOperationQueue::executeAllPending  // src: HAVOK_SDK (between matched neighbours of the same object 0.697, 33 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorldOperationQueue::executeAllPending(void))
// sub_140b7f9c0: hkpWorld deferred-operation queue flush.
// Entries are 0x28 bytes (op byte at +0, operands from +8); they are sorted (sub_140b80560 with sub_140b80500),
// the pending add-pairs are applied first, then every queued operation is dispatched by its op code.
#include "types/hkpWorldOperationQueue.h"
#include "types/hkpWorldObject.h"
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkLiquidAction_entity: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLiquidAction_entity {
    unsigned char _pad_0[0x150];
    char** unk150;  // 150
};
}

namespace {
// Struct_140b7f9c0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7f9c0_arr_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140b7f9c0_collidable_shapeKey: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7f9c0_collidable_shapeKey {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b7f9c0_k: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7f9c0_k {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b7f9c0_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140b7f9c0_e {
    unsigned char _pad_0[0x1];
    unsigned char filterUpdateMode;                // 01  src: GUESS (low)
    unsigned char shapeFilterMode;                // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
    char* entity;                        // 08  src: GUESS (low)
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char unk12;                // 12
    unsigned char _pad_13[0x1];
    float unk14;  // +14
    float unk18;  // 18
    unsigned char _pad_1C[0xC];
};
static_assert(sizeof(Struct_140b7f9c0_e) == 0x28, "Struct_140b7f9c0_e layout");
}

namespace {
// Struct_140b7f9c0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7f9c0_o {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7f9c0_o) == 0x18, "Struct_140b7f9c0_o layout");
}

namespace {
// Struct_140b7f9c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7f9c0_p1 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7f9c0_p1) == 0x18, "Struct_140b7f9c0_p1 layout");
}

namespace {
// Struct_140b7f9c0_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7f9c0_v19 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7f9c0_v19) == 0x18, "Struct_140b7f9c0_v19 layout");
}

namespace {
// Struct_140b7f9c0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b7f9c0_a1::unk10; class not known)
struct Struct_140b7f9c0_a1_unk10 {
    unsigned char _pad_0[0x10];
    char* simulation;  // 10  src: GUESS (low) (field of hkpWorld)
    unsigned char _pad_18[0xF8];
    int pendingOperationQueueCount;  // 110  src: GUESS (low) (field of hkpWorld)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140b7f9c0_a1_unk10) == 0x118, "Struct_140b7f9c0_a1_unk10 layout");
}

namespace {
// Struct_140b7f9c0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7f9c0_a {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x118];
    long long unk130;  // 130
    unsigned char _pad_138[0x28];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140b7f9c0_a) == 0x168, "Struct_140b7f9c0_a layout");
}

namespace {
// Struct_140b7f9c0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7f9c0_ent {
    unsigned char _pad_0[0x8];
    void* entityA;                        // 08  src: GUESS (medium)
    void* entityB;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7f9c0_ent) == 0x18, "Struct_140b7f9c0_ent layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" void hkReferencedObject_lockAll();  // 140aa2af0
extern "C" void sub_140b809d0(char* a, char* b);
extern "C" void* hkAlgorithm_quickSort(char* arr, int lo, int hi, void* cmp);  // 140b80560
extern "C" void* sub_140b80500(void* out, void* a, void* b);
extern "C" void hkpWorldOperationUtil_mergeIslands(hkpWorld* w, char* a, char* b);  // 140b5eea0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" long long* hkpWorld_addEntity(char* w, void* p, unsigned int n);  // 140b54b70
extern "C" unsigned char* hkpWorld_RemoveEntity(char* w, unsigned char* out, char* o);  // 140b54d10
extern "C" void hkpWorldOperationUtil_updateEntityBP(char* w, hkpRigidBody* o);  // 140b5e070
extern "C" long long hkpRigidBody_setMotionType(char* entity, int newMotionType, int extraFlag, int a4);  // 140b4d3f0
extern "C" void hkpWorld_addEntityBatch(char* w, void* ents, int n, int mode);  // 140b54e20
extern "C" void hkpWorld_removeEntityBatch(char* w, void* ents, int n);  // 140b55500
extern "C" void* hkpWorld_addConstraint(char* w, char* item);  // 140b55940
extern "C" unsigned char* hkpWorld_removeConstraint(char* w, unsigned char* out, char* ent);  // 140b55a60
extern "C" void hkpWorld_removeAction(char* w, void* arg);  // 140b55e20
extern "C" char* hkpWorld_AddPhantom(char* w, hkpWorldObject* ent);  // 140b56040
extern "C" void hkpWorld_RemovePhantom(char* w, hkpWorldObject* ent);  // 140b56640
extern "C" void hkpWorld_addPhantomBatch(char* w, void* arr, unsigned int n);  // 140b56160
extern "C" void hkpWorld_removePhantomBatch(char* w, void* ents, unsigned int n);  // 140b56780
extern "C" void hkReferencedObject_removeReferences(char* a1, int a2, int elemStride);  // 140aa29b0
extern "C" void hkpPhantom_updateBroadPhase(hkpWorldObject* self, void* arg);  // 140b6f9f0
extern "C" void hkpWorld_updateCollisionFilterOnEntity(char* w, hkpEntity* obj, int p3, int flag);  // 140b56fd0
extern "C" char* hkpWorld_reenableCollisionBetweenEntityPair(char* world, char* entityA, char* entityB);  // 140b57620
extern "C" void hkpWorld_updateCollisionFilterOnPhantom(char* w, void* phantom, int add);  // 140b57710
extern "C" void hkpWorld_updateCollisionFilterOnWorld(char* w, int mode, int flag);  // 140b57a30
extern "C" void hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(char* entity);  // 140b4dcd0
extern "C" void hkpRigidBody_setPosition_4cef0(hkpRigidBody* entity, void* position, void* rotation);  // 140b4cef0
extern "C" long long hkpRigidBody_applyPointImpulse(char* self, long long imp, long long point);  // 140b80980
extern "C" void hkpWorld_activateRegion(char* world, char* aabb);  // 140b56b50
extern "C" void hkpEntity_deactivate(char* self);  // 140b4b0c0
extern "C" void* hkpConstraintCollisionFilter_constraintBreakingCallbackImmediate(char* owner, void* a2, unsigned char useSecond);  // 140b71d00
extern "C" long long* hkpWorld_addAction(char* self, void* o);  // 140b55c00
extern "C" void hkReferencedObject_unlockAll();  // 140aa2b50

namespace {

struct HkArr {  // hkArray: data, size, capacityAndFlags (bit31 = not owned)
    char* data;
    int size;
    unsigned int cap;
};

inline void tlsFree(void* p, unsigned int bytes) {
    hkMemoryAllocator* a = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    a->blockFree(p, bytes);
}

inline void heapFree(void* p, unsigned int bytes) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, bytes);
}

inline void vecCall(char* obj, unsigned slot, const char* e) {
    __declspec(align(16)) float v[4];
    v[0] = *(const float*)&((Struct_140b7f9c0_e*)e)->unk10;
    v[1] = ((Struct_140b7f9c0_e*)e)->unk14;
    v[2] = *(const float*)&((Struct_140b7f9c0_e*)e)->unk18;
    v[3] = 0.0f;
    ((hkpEntity*)obj)->Activate();
    (*(void (**)(void*, void*))(*((Struct_hkLiquidAction_entity*)obj)->unk150 + slot))((char*)&((hkpEntity*)obj)->motion, v);
}

}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b7f9c0(hkpWorldOperationQueue* queue /* src: GUESS (low) */) {
    hkReferencedObject_lockAll();
    HkArr ops;
    ops.data = 0;
    ops.size = 0;
    ops.cap = 0x80000000u;
    sub_140b809d0((char*)&ops, (char*)queue);
    ++(*(Struct_140b7f9c0_a1_unk10**)&queue->world)->pendingOperationQueueCount;

    int n = queue->islandMerges.size;
    if (n) {
        if (n > 1)
            hkAlgorithm_quickSort((char*)queue->islandMerges.data, 0, n - 1, (void*)sub_140b80500);
        while (queue->islandMerges.size) {
            char* arr = (char*)queue->islandMerges.data;
            int idx = queue->islandMerges.size - 1;
            Struct_140b7f9c0_ent* ent = (Struct_140b7f9c0_ent*)&((Struct_140b7f9c0_arr_el*)arr)[idx];
            --queue->islandMerges.size;
            char* world = (char*)(Struct_140b7f9c0_a1_unk10*)queue->world;
            hkpRigidBody* a = (hkpRigidBody*)ent->entityA;
            hkpRigidBody* b = (hkpRigidBody*)ent->entityB;
            if ((char*)a->world == world && (char*)b->world == world &&
                a->motion.type != 5 && b->motion.type != 5 &&
                (long long)a->simulationIsland != (long long)b->simulationIsland)
                hkpWorldOperationUtil_mergeIslands(a->world, (char*)a, (char*)b);
            hkReferencedObject_RemoveReference(a);
            hkReferencedObject_RemoveReference(b);
        }
    }

    if (ops.size > 0) {
        Struct_140b7f9c0_e* e = (Struct_140b7f9c0_e*)ops.data;
        for (int left = ops.size; left > 0; --left, ++e) {
            char* world = (char*)(Struct_140b7f9c0_a1_unk10*)queue->world;
            hkpRigidBody* entity = (hkpRigidBody*)e->entity;
            Struct_140b7f9c0_p1* payload = (Struct_140b7f9c0_p1*)*(char**)&e->unk10;
            unsigned char op = *(unsigned char*)e;
            // rel: 0 = release entity afterwards; 2 = already released; -1 = nothing to release
            int rel = 0;
            switch (op) {
            case 1:
                if (!entity->world) hkpWorld_addEntity(world, entity, *(unsigned int*)&e->unk10);
                break;
            case 2: {
                unsigned char out[8];
                if ((char*)entity->world == world) hkpWorld_RemoveEntity(world, out, (char*)entity);
                break;
            }
            case 3:
                if ((char*)entity->world == world) hkpWorldOperationUtil_updateEntityBP(world, entity);
                break;
            case 4:
                hkpRigidBody_setMotionType((char*)entity, e->unk10, e->unk11, e->unk12);
                break;
            case 5:
                ((void (*)(void*, void*))(*(hkpRigidBody_vtbl**)entity)->setShape)(entity, payload);
                hkReferencedObject_RemoveReference(entity);
                hkReferencedObject_RemoveReference(payload);
                rel = 2;
                break;
            case 6:
                ((void (*)(void*, void*))(*(hkpRigidBody_vtbl**)entity)->updateShape)(entity, payload);
                break;
            case 7:
                hkpWorld_addEntityBatch(world, entity, *(unsigned short*)&e->unk10, e->unk12);
                goto free_array;
            case 8:
                hkpWorld_removeEntityBatch(world, entity, *(unsigned short*)&e->unk10);
                goto free_array;
            case 9:
                if (!entity->world) {
                    if (((Struct_140b7f9c0_collidable_shapeKey*)(*(char**)&entity->collidable.shapeKey))->world == world) {
                        Struct_140b7f9c0_v19* motionRef = (Struct_140b7f9c0_v19*)entity->collidable.motion;
                        if (!motionRef || motionRef->world == world)
                            hkpWorld_addConstraint(world, (char*)entity);
                    }
                }
                break;
            case 0xA: {
                unsigned char out[8];
                if (entity->world) hkpWorld_removeConstraint(world, out, (char*)entity);
                break;
            }
            case 0xB: {
                if (entity->world) break;
                HkArr tmp;
                tmp.data = 0;
                tmp.size = 0;
                tmp.cap = 0x80000000u;
                ((void (*)(void*, void*))(*(hkpRigidBody_vtbl**)entity)->updateShape)(entity, &tmp);
                bool allSame = true;
                for (int k = 0; k < tmp.size; ++k) {
                    if (((Struct_140b7f9c0_k*)(((char**)tmp.data)[k]))->world != (char*)(Struct_140b7f9c0_a1_unk10*)queue->world) {
                        allSame = false;
                        break;
                    }
                }
                if (allSame)
                    hkpWorld_addAction((char*)(Struct_140b7f9c0_a1_unk10*)queue->world, entity);
                tmp.size = 0;
                if ((int)tmp.cap >= 0)
                    heapFree(tmp.data, (tmp.cap & 0x3FFFFFFFu) << 3);
                break;
            }
            case 0xC:
                if (entity->userData) hkpWorld_removeAction(world, entity);
                break;
            case 0xE:
                if (!entity->world) hkpWorld_AddPhantom(world, entity);
                break;
            case 0xF:
                if ((char*)entity->world == world) hkpWorld_RemovePhantom(world, entity);
                break;
            case 0x10:
                hkpWorld_addPhantomBatch(world, entity, *(unsigned short*)&e->unk10);
                goto free_array;
            case 0x11:
                hkpWorld_removePhantomBatch(world, entity, *(unsigned short*)&e->unk10);
            free_array:
                hkReferencedObject_removeReferences((char*)entity, *(unsigned short*)&e->unk10, 8);
                tlsFree(entity, (unsigned int)*(unsigned short*)&e->unk10 * 8);
                rel = -1;
                break;
            case 0x12:
                if ((char*)entity->world == world) hkpPhantom_updateBroadPhase(entity, payload);
                hkReferencedObject_RemoveReference(entity);
                if (payload) tlsFree(payload, 0x20);
                rel = -1;
                break;
            case 0x13:
                if ((char*)entity->world == world)
                    hkpWorld_updateCollisionFilterOnEntity(world, entity, e->unk10, e->unk11);
                break;
            case 0x14:
                if ((char*)entity->world == world && payload->world == world)
                    hkpWorld_reenableCollisionBetweenEntityPair(world, (char*)entity, (char*)payload);
                hkReferencedObject_RemoveReference(entity);
                hkReferencedObject_RemoveReference(payload);
                rel = 2;
                break;
            case 0x15:
                if ((char*)entity->world == world)
                    hkpWorld_updateCollisionFilterOnPhantom(world, entity, e->unk10);
                break;
            case 0x16:
                hkpWorld_updateCollisionFilterOnWorld(world, e->filterUpdateMode, e->shapeFilterMode);
                rel = -1;
                break;
            case 0x17:
                hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody((char*)entity);
                break;
            case 0x18: {
                unsigned int cnt = *(unsigned short*)&e->unk10;
                char** base = (char**)entity;
                if (cnt) {
                    char** hi = base + (cnt - 1);
                    for (char** i = hi; i >= base; --i) {
                        Struct_140b7f9c0_o* o = (Struct_140b7f9c0_o*)*i;
                        if (o->world != (char*)(Struct_140b7f9c0_a1_unk10*)queue->world) {
                            *i = *hi;
                            *hi = (char*)o;
                            --hi;
                            --cnt;
                        }
                    }
                }
                if (cnt) {
                    char* w2 = (char*)queue->world->simulation;
                    (*(void (**)(void*, void*, unsigned int, void*, unsigned int))(*(char**)w2 + 0x80))(
                        w2, entity, cnt, queue->world, e->unk12);
                }
                char** q = (char**)entity;
                char** end = q + *(unsigned short*)&e->unk10;
                for (; q < end; ++q)
                    hkReferencedObject_RemoveReference(*q);
                tlsFree(entity, (unsigned int)*(unsigned short*)&e->unk10 * 8);
                rel = -1;
                break;
            }
            case 0x19:
                hkpRigidBody_setPosition_4cef0(entity, payload, &payload->world);
                tlsFree(payload, 0x20);
                break;
            case 0x1A:
                vecCall((char*)entity, 0x80, (char*)e);
                break;
            case 0x1B:
                vecCall((char*)entity, 0x88, (char*)e);
                break;
            case 0x1C:
                vecCall((char*)entity, 0x98, (char*)e);
                break;
            case 0x1D:
                hkpRigidBody_applyPointImpulse((char*)entity, (long long)&payload->world, (long long)payload);
                tlsFree(payload, 0x20);
                break;
            case 0x1E:
                vecCall((char*)entity, 0xA8, (char*)e);
                break;
            case 0x21:
                hkpWorld_activateRegion(world, (char*)entity);
                tlsFree(entity, 0x20);
                rel = -1;
                break;
            case 0x22:
                entity->Activate();
                break;
            case 0x23:
                if ((char*)entity->world == world) hkpEntity_deactivate((char*)entity);
                break;
            case 0x24:
                hkpConstraintCollisionFilter_constraintBreakingCallbackImmediate((char*)entity, payload, *(unsigned char*)&e->unk18);
                hkReferencedObject_RemoveReference(entity);
                hkReferencedObject_RemoveReference(payload);
                rel = 2;
                break;
            case 0x25:
                ((void (*)(void*, void*))(*(hkpRigidBody_vtbl**)entity)->setShape)(entity, payload);
                break;
            default:
                rel = -1;
                break;
            }
            if (rel == 0)
                hkReferencedObject_RemoveReference(entity);
            if (queue->pending.size)
                sub_140b7f9c0(queue);
        }
    }

    sub_140b809d0((char*)&ops, (char*)queue);
    queue->pending.size = 0;
    --(*(Struct_140b7f9c0_a1_unk10**)&queue->world)->pendingOperationQueueCount;
    hkReferencedObject_unlockAll();
    if ((int)ops.cap >= 0)
        heapFree(ops.data, (ops.cap & 0x3FFFFFFFu) * 0x28);
}
