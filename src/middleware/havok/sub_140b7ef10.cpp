// name: hkpWorldAgentUtil::removeAgent  // src: HAVOK_SDK (called from a matched function 0.915, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldAgentUtil::removeAgent(hkpAgentNnEntry *))
// sub_140b7ef10: select island, update flags, remove agent entry and call virtual cleanup
#include "types/hkpContactMgr.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpAgentNnEntry.h"
#include <stdint.h>

namespace {
// Struct_140b7ef10_chosen: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ef10_chosen {
    unsigned char _pad_0[0x20];
    char* world;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];
    unsigned char firstAgentTrack[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondAgentTrack[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b7ef10_chosen) == 0xA0, "Struct_140b7ef10_chosen layout");
}

namespace {
// Struct_140b7ef10_unk20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ef10_unk20 {
    unsigned char _pad_0[0xD8];
    long long dispatcher;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7ef10_unk20) == 0xE0, "Struct_140b7ef10_unk20 layout");
}

namespace {
// Struct_140b7ef10_e1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7ef10_e1 {
    unsigned char _pad_0[0x130];
    void* simulationIsland;  // 130  src: GUESS (medium)
    unsigned char _pad_138[0x28];
    char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140b7ef10_e1) == 0x168, "Struct_140b7ef10_e1 layout");
}

extern "C" char* hkpWorldAgentUtil_getIslandFromAgentEntry(char* entry, hkpSimulationIsland* islandA, char* islandB);  // 140b7f030
extern "C" long long hkAgentNnMachine_DestroyAgent(long long a1, long long a2, long long a3);  // 140c058e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140b7ef10(hkpAgentNnEntry* entry /* src: GUESS (medium) */) {
    hkpLinkedCollidable* collA = entry->collidable[0];
    Struct_140b7ef10_e1* e1 = (Struct_140b7ef10_e1*)(((char*)collA) + (int64_t)collA->ownerOffset);
    hkpLinkedCollidable* collB = entry->collidable[1];
    Struct_140b7ef10_e1* e2 = (Struct_140b7ef10_e1*)(((char*)collB) + (int64_t)collB->ownerOffset);

    hkpSimulationIsland* isl1 = (hkpSimulationIsland*)e1->simulationIsland;
    char* isl2 = (char*)e2->simulationIsland;
    Struct_140b7ef10_chosen* chosen = (Struct_140b7ef10_chosen*)isl2;

    if ((char*)isl1 == isl2) {
        *(char*)&isl1->actionListCleanupNeeded = (*(char*)&isl1->actionListCleanupNeeded & ~2) | 1;
        chosen = (Struct_140b7ef10_chosen*)isl1;
    } else if (e1->motionType != 5) {
        if (e2->motionType == 5) {
            chosen = (Struct_140b7ef10_chosen*)isl1;
        } else {
            chosen = (Struct_140b7ef10_chosen*)hkpWorldAgentUtil_getIslandFromAgentEntry((char*)entry, isl1, isl2);
            *(char*)&isl1->actionListCleanupNeeded = (*(char*)&isl1->actionListCleanupNeeded & ~2) | 1;
            char* curIsl2 = (char*)e2->simulationIsland;
            curIsl2[0x31] = (curIsl2[0x31] & ~2) | 1;
        }
    }

    char* list = ((char)entry->nnTrackType == 2) ? (char*)&chosen->secondAgentTrack : (char*)&chosen->firstAgentTrack;
    Struct_140b7ef10_unk20* unk20 = (Struct_140b7ef10_unk20*)chosen->world;
    hkpContactMgr* cb = entry->contactMgr;

    typedef long long (*FnC058E0)(long long, long long, long long, void*);
    ((FnC058E0)hkAgentNnMachine_DestroyAgent)(
        (long long)list,
        (long long)entry,
        unk20->dispatcher,
        chosen);

    return ((uint64_t (*)(char*))(*(hkpContactMgr_vtbl**)cb)->cleanup)((char*)cb);
}
