// name: hkpWorld::reenableCollisionBetweenEntityPair  // src: HAVOK_SDK (similar code, object vote 0.852, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::reenableCollisionBetweenEntityPair(hkpEntity *,hkpEntity *))
// sub_140b57620: dispatch on a1+0xf8 flag; else vcall compare, then either sub_140c04200 or sub_140b5c280.
#include "types/hkpEntity.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b57620_collisionFilter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b57620_collisionFilter {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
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

extern "C" char* sub_140b57620(hkpWorld* a1, hkpEntity* a2, hkpEntity* a3) {
    if (a1->criticalOperationsLockCount) {
        Ev ev;
        ev.tag = 0x14;
        ev.a = (char*)a2;
        ev.b = (char*)a3;
        return ((char* (*)(char*, char*))hkpWorld_queueOperation)((char*)a1, (char*)&ev);
    }
    char* v8 = (char*)&a2->collidable.broadPhaseHandle.id;
    char* v7 = (char*)&a3->collidable.broadPhaseHandle.id;
    hkpBroadPhase* obj = a1->broadPhase;
    char* result = (char*)((long long (*)(void*, char*, char*))(*(hkpBroadPhase_vtbl**)obj)->areAabbsOverlapping)(obj, v8, v7);
    if ((char)result) {
        char* p = (char*)((Struct_140b57620_collisionFilter*)a1->collisionFilter)->unk10;
        char out[8];
        result = (char*)(*(long long (**)(char*, char*, char*, char*))(*(char**)p + 8))(p, out, (char*)&a2->collidable.shape, (char*)&a3->collidable.shape);
        if (*result) {
            result = hkAgentNnMachine_FindAgent((char*)&a2->collidable.shape, (char*)&a3->collidable.shape);
            if (!result) {
                char* v10[2];
                v10[0] = v8;
                v10[1] = v7;
                char* p2 = (char*)a1->collisionFilter;
                if (p2)
                    p2 += 0x10;
                return ((char* (*)(char*, char**, int, char*))hkpTypedBroadPhaseDispatcher_addPairs)((char*)a1->broadPhaseDispatcher, v10, 1, p2);
            }
        }
    }
    return result;
}
