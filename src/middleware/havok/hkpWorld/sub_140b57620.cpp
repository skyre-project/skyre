// name: hkpWorld::reenableCollisionBetweenEntityPair  // src: HAVOK_SDK (similar code, object vote 0.852, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::reenableCollisionBetweenEntityPair(hkpEntity *,hkpEntity *))
// sub_140b57620: dispatch on a1+0xf8 flag; else vcall compare, then either sub_140c04200 or sub_140b5c280.
#include "types/hkpEntity.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b57620_collisionFilter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b57620_collisionFilter {
    unsigned char _pad_0[0x10];
    unsigned char collidableFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b57620_collisionFilter) == 0x18, "Struct_140b57620_collisionFilter layout");
}

namespace {
// Struct_140b57620_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b57620_a1 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
    unsigned char _pad_90[0x10];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x28];
    void* unkD0;  // D0
    unsigned char _pad_D8[0x20];
    int unkF8;  // F8
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_140b57620_a1) == 0x100, "Struct_140b57620_a1 layout");
}
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(char* self, char** e, int n, char** cmp);  // 140c04200
extern "C" char* hkAgentNnMachine_FindAgent(char* a, char* b);  // 140c07010

namespace {
struct Ev {
    char tag;
    char pad[7];
    char* a;
    char* b;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140b57620(hkpWorld* world /* src: GUESS (high) */, hkpEntity* entityA /* src: GUESS (high) */, hkpEntity* entityB /* src: GUESS (high) */) {
    if (world->criticalOperationsLockCount) {
        Ev ev;
        ev.tag = 0x14;
        ev.a = (char*)entityA;
        ev.b = (char*)entityB;
        return ((char* (*)(char*, char*))hkpWorld_queueOperation)((char*)world, (char*)&ev);
    }
    char* handleA = (char*)&entityA->collidable.broadPhaseHandle.id;
    char* handleB = (char*)&entityB->collidable.broadPhaseHandle.id;
    hkpBroadPhase* obj = world->broadPhase;
    char* result = (char*)((long long (*)(void*, char*, char*))(*(hkpBroadPhase_vtbl**)obj)->areAabbsOverlapping)(obj, handleA, handleB);
    if ((char)result) {
        char* p = (char*)((Struct_140b57620_collisionFilter*)world->collisionFilter)->collidableFilter;
        char out[8];
        result = (char*)(*(long long (**)(char*, char*, char*, char*))(*(char**)p + 8))(p, out, (char*)&entityA->collidable.shape, (char*)&entityB->collidable.shape);
        if (*result) {
            result = hkAgentNnMachine_FindAgent((char*)&entityA->collidable.shape, (char*)&entityB->collidable.shape);
            if (!result) {
                char* pair[2];
                pair[0] = handleA;
                pair[1] = handleB;
                char* pairFilter = (char*)world->collisionFilter;
                if (pairFilter)
                    pairFilter += 0x10;
                return ((char* (*)(char*, char**, int, char*))hkpTypedBroadPhaseDispatcher_addPairs)((char*)world->broadPhaseDispatcher, pair, 1, pairFilter);
            }
        }
    }
    return result;
}
