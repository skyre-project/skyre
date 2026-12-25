// name: hkpSimulationIsland::hkpSimulationIsland  // src: EXE (constructor, RTTI: sets the vtable of hkpSimulationIsland and the reference count)
// sub_140b7ba70: hkpSimulationIsland ctor (world at +0x20; three inline small arrays at +0x60/+0x80/+0xa0).
#include "types/hkpSimulationIsland.h"
#include <stdint.h>

namespace {
// Struct_140b7ba70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7ba70_a1 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x20];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x20];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b7ba70_a1) == 0xB8, "Struct_140b7ba70_a1 layout");
}

extern "C" char vtbl_1419f5e38[];

extern "C" hkpSimulationIsland* sub_140b7ba70(hkpSimulationIsland* a1, char* world) {
    *(uint8_t*)&a1->actionListCleanupNeeded &= 0xcc;
    *(void**)a1 = vtbl_1419f5e38;
    a1->dirtyListIndex = 0xffff;
    *(char**)&a1->world = world;
    *(uint32_t*)&a1->memSizeAndFlags = 0x1ffff;
    *(uint8_t*)&a1->activeMark = 5;
    a1->multiThreadCheck.markCount = 0x8000;
    a1->multiThreadCheck.threadId = 0xfffffff1u;
    *(uint64_t*)&a1->timeSinceLastHighFrequencyCheck = 0;
    a1->actions.data = nullptr;
    a1->actions.size = 0;
    a1->actions.capacityAndFlags = 0x80000000u;
    a1->timeOfDeactivation = 0xc1200000u;
    a1->entities.unk00 = ((Struct_140b7ba70_a1*)a1)->unk70;
    a1->entities.unk08 = 0;
    *(uint32_t*)&a1->entities.unk0C = 0x80000001u;
    a1->midphaseAgentTrack.unk08 = ((Struct_140b7ba70_a1*)a1)->unk90;
    a1->midphaseAgentTrack.unk10 = 0;
    a1->midphaseAgentTrack.unk14 = 0x80000001u;
    a1->midphaseAgentTrack.unk00 = 0x3c0;
    a1->midphaseAgentTrack.unk02 = 1;
    a1->narrowphaseAgentTrack.unk08 = ((Struct_140b7ba70_a1*)a1)->unkB0;
    a1->narrowphaseAgentTrack.unk10 = 0;
    a1->narrowphaseAgentTrack.unk14 = 0x80000001u;
    a1->narrowphaseAgentTrack.unk00 = 0x3c0;
    a1->narrowphaseAgentTrack.unk02 = 2;
    *(uint8_t*)&a1->actionListCleanupNeeded &= 0x3f;
    *(uint64_t*)&a1->constraintInfo.maxSizeOfSchema = 0;
    *(uint64_t*)&a1->constraintInfo.numSolverResults = 0;
    *(uint8_t*)&a1->actionListCleanupNeeded &= 0xf3;
    a1->numConstraints = 0;
    return a1;
}
