// name: AIPackageTarget::AIPackageTarget  // src: GUESS (confidence: low) (returns self after base init, allocates a pooled block stored at +0x30 with addref, copies 3-dword r)
#include "types/Struct_1412040c0.h"
#include "types/MovementMessageActivateDoor.h"
#include "types/Struct_1411b6f20.h"
#include "types/Struct_1411b6600.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_141203d20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141203d20_self {
    unsigned char _pad_0[0x2B];
    unsigned char unk2B;  // 2B
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141203d20_self) == 0x48, "Struct_141203d20_self layout");
}
// sub_141203d20: init object at a1 from (a2, a3) and a 3-dword record a4; allocates 0x20-byte pool block, stores it at +0x30 with addref.
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* a2);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" Struct_1411b6600* sub_141203d20(Struct_1411b6600* self /* src: GUESS (high) */, Struct_1411b6f20* arLocation /* name src: FO4_PDB */, Struct_1412040c0* aspDoor /* name src: FO4_PDB */, unsigned int* arTangent /* name src: FO4_PDB */) {
    BSPathingLocation_ctor_b6600(self, arLocation);
    // one-time init of the pool manager, state 2 means ready
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementMessageActivateDoor* block = (MovementMessageActivateDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct(aspDoor);
    self->actionAtNode = block;
    // the object holds a reference to the block it stores
    if (block)
        _InterlockedIncrement((volatile long*)&block->_refCount);
    // copy the 3-dword record into the object
    self->tangentX = arTangent[0];
    self->tangentY = arTangent[1];
    self->tangentZ = arTangent[2];
    self->clientData = 0;
    return self;
}
