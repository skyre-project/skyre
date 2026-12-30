// name: hkpSaveContactPointsUtil::loadContactPointsInternal  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared static void hkpSaveContactPointsUtil::loadContactPointsInternal(hkpSaveContactPointsUtil::LoadPointsInput const &,hkpPhysicsSystemWithContacts *,hkpWorld *,hkpSaveContactPointsUtil::EntitySelector &))
// sub_140bab130: constraint array backward filter and dispatch with world lock scope
#include "types/hkpSaveContactPointsUtil__EntitySelector.h"
#include "types/hkpPhysicsSystemWithContacts.h"
#include "types/hkpWorld.h"
#include "types/Struct_140bab130.h"
#include <stdint.h>

namespace {
// Struct_140bab130_bodyA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bab130_bodyA {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bab130_bodyA) == 0x28, "Struct_140bab130_bodyA layout");
}

namespace {
// Struct_140bab130_bodyB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bab130_bodyB {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bab130_bodyB) == 0x28, "Struct_140bab130_bodyB layout");
}

namespace {
// Struct_140bab130_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bab130_a1 {
    unsigned char isRemovingEntries;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* bodyResolver;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bab130_a1) == 0x10, "Struct_140bab130_a1 layout");
}

namespace {
// Struct_140bab130_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bab130_a2 {
    unsigned char _pad_0[0x68];
    void* unk68;                        // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140bab130_a2) == 0x78, "Struct_140bab130_a2 layout");
}

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}

extern "C" void* hkAgentNnMachine_FindAgent(void* ownerA, void* ownerB);  // 140c07010
extern "C" __int64 sub_140bae970(void* a1, Struct_140bab130* self);  // a1 is a 64-bit pointer (was int, truncated: 2026-11-12)
extern "C" unsigned char hkpSaveContactPointsUtil_deserializeCollisionEntry(unsigned char* options, unsigned char* saved, char* bodyA, char* bodyB, __int64 input, void* entry);  // 140ba9d30
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400

extern "C" void sub_140bab130(Struct_140bab130_a1* options /* src: GUESS (medium) */, hkpPhysicsSystemWithContacts* physSys /* src: GUESS (medium) */, hkpWorld* world /* src: GUESS (medium) */, hkpSaveContactPointsUtil__EntitySelector* sel /* src: GUESS (low) */) {
    ++world->criticalOperationsLockCount;

    int idx = physSys->contacts.size - 1;
    for (long long i = idx; i >= 0; --idx, --i) {
        Struct_140bab130* item = (Struct_140bab130*)((unsigned char**)physSys->contacts.data)[i];
        Struct_140bab130_bodyA* bodyA;
        Struct_140bab130_bodyB* bodyB;
        if (item->unk30) {
            char* (*resolve)(void*) = (char* (*)(void*))options->bodyResolver;
            bodyA = (Struct_140bab130_bodyA*)resolve(item->unk20);
            bodyB = (Struct_140bab130_bodyB*)resolve(item->unk28);
        } else {
            bodyA = (Struct_140bab130_bodyA*)item->unk10;
            bodyB = (Struct_140bab130_bodyB*)item->unk18;
        }

        if (bodyA && bodyB) {
            unsigned char (**vtable)(void*, char*) = *(unsigned char (***)(void*, char*))sel;
            if (vtable[1](sel, (char*)bodyA) || vtable[1](sel, (char*)bodyB)) {
                void* pair = hkAgentNnMachine_FindAgent(&bodyA->collidable, &bodyB->collidable);
                if (pair) {
                    if (item->unk160 != 0x103) {
                        sub_140bae970(world->collisionInput, item);
                    }
                    unsigned char ok = hkpSaveContactPointsUtil_deserializeCollisionEntry((unsigned char*)options, (unsigned char*)item, (char*)bodyA, (char*)bodyB, (long long)world->collisionInput, pair);
                    if (options->isRemovingEntries && ok) {
                        RefObj** arr = (RefObj**)physSys->contacts.data;
                        hkReferencedObject_RemoveReference(arr[i]);
                        int newCount = --physSys->contacts.size;
                        if (newCount != idx) {
                            RefObj** arr2 = (RefObj**)physSys->contacts.data;
                            arr2[i] = arr2[newCount];
                        }
                    }
                }
            }
        }
    }

    if (--world->criticalOperationsLockCount == 0 && (unsigned char)world->blockExecutingPendingOperations == 0) {
        if (world->pendingOperationsCount) {
            hkpWorld_executePendingOperations((char*)world);
        }
        if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount) {
            hkpWorld_executePendingBodyOperations((char*)world);
        }
    }
}
