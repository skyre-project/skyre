// name: hkpSimulationIsland::hkpSimulationIsland  // src: EXE (constructor, RTTI: sets the vtable of hkpSimulationIsland and the reference count)
// sub_140b7ba70: hkpSimulationIsland ctor (world at +0x20; three inline small arrays at +0x60/+0x80/+0xa0).
#include "types/hkpSimulationIsland.h"
#include <stdint.h>

namespace {
// Struct_140b7ba70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7ba70_a1 {
    unsigned char _pad_0[0x70];
    unsigned char entityStorage[0x20];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char midphaseStorage[0x20];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char narrowphaseStorage[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7ba70_a1) == 0xB8, "Struct_140b7ba70_a1 layout");
}

extern "C" char vtbl_1419f5e38[];

extern "C" hkpSimulationIsland* sub_140b7ba70(hkpSimulationIsland* self /* src: GUESS (high) */, char* world) {
    *(uint8_t*)&self->actionListCleanupNeeded &= 0xcc;
    *(void**)self = vtbl_1419f5e38;
    self->dirtyListIndex = 0xffff;
    *(char**)&self->world = world;
    *(uint32_t*)&self->memSizeAndFlags = 0x1ffff;
    *(uint8_t*)&self->activeMark = 5;
    self->multiThreadCheck.markCount = 0x8000;
    self->multiThreadCheck.threadId = 0xfffffff1u;
    *(uint64_t*)&self->timeSinceLastHighFrequencyCheck = 0;
    self->actions.data = nullptr;
    self->actions.size = 0;
    self->actions.capacityAndFlags = 0x80000000u;
    self->timeOfDeactivation = 0xc1200000u;
    self->entities.unk00 = ((Struct_140b7ba70_a1*)self)->entityStorage;
    self->entities.unk08 = 0;
    *(uint32_t*)&self->entities.unk0C = 0x80000001u;
    self->midphaseAgentTrack.unk08 = ((Struct_140b7ba70_a1*)self)->midphaseStorage;
    self->midphaseAgentTrack.unk10 = 0;
    self->midphaseAgentTrack.unk14 = 0x80000001u;
    self->midphaseAgentTrack.unk00 = 0x3c0;
    self->midphaseAgentTrack.unk02 = 1;
    self->narrowphaseAgentTrack.unk08 = ((Struct_140b7ba70_a1*)self)->narrowphaseStorage;
    self->narrowphaseAgentTrack.unk10 = 0;
    self->narrowphaseAgentTrack.unk14 = 0x80000001u;
    self->narrowphaseAgentTrack.unk00 = 0x3c0;
    self->narrowphaseAgentTrack.unk02 = 2;
    *(uint8_t*)&self->actionListCleanupNeeded &= 0x3f;
    *(uint64_t*)&self->constraintInfo.maxSizeOfSchema = 0;
    *(uint64_t*)&self->constraintInfo.numSolverResults = 0;
    *(uint8_t*)&self->actionListCleanupNeeded &= 0xf3;
    self->numConstraints = 0;
    return self;
}
