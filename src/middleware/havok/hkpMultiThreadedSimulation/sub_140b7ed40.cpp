// name: hkpWorldAgentUtil::addAgent  // src: HAVOK_SDK (between matched neighbours of the same object 0.684, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkpAgentNnEntry * hkpWorldAgentUtil::addAgent(hkpLinkedCollidable *,hkpLinkedCollidable *,hkpProcessCollisionInput const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7ed40: resolve two operand nodes, optional pre-pass, virtual dispatch, tail call into sub_140c056d0.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpContactMgr.h"
#include "types/hkpContactMgrFactory.h"
#include "types/hkpAgentNnEntry.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"
#include "types/hkpSimulationIsland.h"

namespace {
// Struct_140b7ed40_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7ed40_unk00_h {
    unsigned char _pad_0[0x18];
    unsigned char contactMgrFactories[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b7ed40_collB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7ed40_collB {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b7ed40_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ed40_v8 {
    unsigned char _pad_0[0x2C];
    unsigned short unk2C;  // 2C
    unsigned char _pad_2E[0x6A];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b7ed40_v8) == 0xA0, "Struct_140b7ed40_v8 layout");
}

namespace {
// Struct_140b7ed40_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ed40_v9 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7ed40_v9) == 0x1C, "Struct_140b7ed40_v9 layout");
}

namespace {
// Struct_140b7ed40_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7ed40_v4 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0xB8];
    signed char unkD0;  // D0
    unsigned char _pad_D1[0x5F];
    void* unk130;  // 130
    unsigned char _pad_138[0x28];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140b7ed40_v4) == 0x168, "Struct_140b7ed40_v4 layout");
}

namespace {
// Struct_140b7ed40_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7ed40_v5 {
    unsigned char _pad_0[0xD0];
    signed char unkD0;  // D0
    unsigned char _pad_D1[0x5F];
    void* unk130;  // 130
    unsigned char _pad_138[0x28];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140b7ed40_v5) == 0x168, "Struct_140b7ed40_v5 layout");
}
extern "C" void hkpWorldOperationUtil_mergeIslands(hkpWorld* self, char* a, char* b);  // 140b5eea0
extern "C" void* hkAgentMachine_processTransformedShapes(void* self, void* o1, void* o2, int n, unsigned char* flag);  // 140c07230
extern "C" void sub_140c055d0(void* a, void* b, void* c, int* o1, int* o2);
extern "C" long long hkAgentNnMachine_CreateAgent(void* self, void* a, void* b, void* c, void* d, unsigned char flag, int x, void* e, long long r);  // 140c056d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpAgentNnEntry* sub_140b7ed40(hkpLinkedCollidable* collA, hkpLinkedCollidable* collB, hkpProcessCollisionInput* input) {
    hkpRigidBody* entityA = (hkpRigidBody*)((char*)collA + collA->ownerOffset);
    hkpRigidBody* entityB = (hkpRigidBody*)((char*)collB + collB->ownerOffset);
    char* collBPtr = (char*)collB;
    char* collAPtr = (char*)collA;
    if (entityA->motion.type != 5 && entityB->motion.type != 5 &&
        (char*)entityA->simulationIsland != (char*)entityB->simulationIsland) {
        hkpWorldOperationUtil_mergeIslands(entityA->world, (char*)entityA, (char*)entityB);
    }
    hkpSimulationIsland* simulationIsland = entityA->simulationIsland;
    if (simulationIsland->storageIndex == 0xFFFF &&
        entityB->simulationIsland->storageIndex != 0xFFFF) {
        simulationIsland = entityB->simulationIsland;
    }
    Struct_140b7ed40_v9* unk00 = (Struct_140b7ed40_v9*)(char*)collA->shape;
    char* procA = (char*)collA;
    unsigned char transformFlag = 0;
    char* procB = (char*)collB;
    char transformA[0x80];
    char transformB[0x80];
    char shapeBufferA[0x2c0];
    char shapeBufferB[0x300];
    int swapFlag;
    int agentType;
    if (unk00->shapeType == 0xF) {
        procA = (char*)hkAgentMachine_processTransformedShapes(collA, transformA, shapeBufferA, 4, &transformFlag);
    }
    if (((Struct_140b7ed40_collB*)(*(char**)collB))->shapeType == 0xF) {
        procB = (char*)hkAgentMachine_processTransformedShapes(collB, transformB, shapeBufferB, 4, &transformFlag);
    }
    sub_140c055d0(procA, procB, input, &agentType, &swapFlag);
    if (swapFlag) {
        char* t = collAPtr;
        collAPtr = collBPtr;
        collBPtr = t;
        char* u = procA;
        procA = procB;
        procB = u;
    }
    long long idx = (signed char)entityB->material.responseType + 8LL * (signed char)entityA->material.responseType;
    hkpContactMgrFactory* contactMgrFactory = ((hkpContactMgrFactory**)((Struct_140b7ed40_unk00_h*)(void*)input->dispatcher)->contactMgrFactories)[idx];
    hkpContactMgr* contactMgr = contactMgrFactory->createContactMgr((hkpCollidable*)collAPtr, (hkpCollidable*)collBPtr, (hkpCollisionInput*)input);
    return (hkpAgentNnEntry*)hkAgentNnMachine_CreateAgent(&(*(unsigned char(*)[8])(&simulationIsland->narrowphaseAgentTrack.unk00)), collAPtr, procA, collBPtr, procB, transformFlag, agentType, input, (long long)contactMgr);
}
