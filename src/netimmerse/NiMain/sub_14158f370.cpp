// name: NiTableOwner::NiTableOwner  // src: GUESS (confidence: low) (zeroes header, addrefs owner at +0x20, allocates three 0xFFFF-entry zeroed tables via MemoryManager)
// Init: zero header, addref a2, allocate+zero three MM tables; returns a1.
#include "types/MemoryManager.h"
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14158f370_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158f370_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158f370_owner) == 0xC, "Struct_14158f370_owner layout");
}

namespace {
// Struct_14158f370_table0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158f370_table0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14158f370_table0) == 0x10, "Struct_14158f370_table0 layout");
}

namespace {
// Struct_14158f370_table1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158f370_table1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14158f370_table1) == 0x10, "Struct_14158f370_table1 layout");
}
namespace {
// Struct_14158f370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158f370_self {
    int vertexCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* positions;                        // 08  src: GUESS (low)
    void* weights;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
    void* owner;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158f370_self) == 0x28, "Struct_14158f370_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char* sub_14158f370(Struct_14158f370_self* self /* src: GUESS (high) */, Struct_14158f370_owner* owner /* src: GUESS (medium) */) {
    self->vertexCount = 0;
    self->positions = 0;
    self->weights = 0;
    self->unk18 = 0;
    self->owner = owner;
    if (owner)
        _InterlockedIncrement((volatile long*)&owner->refCount);
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14158f370_table0* table0 = (Struct_14158f370_table0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xBFFF4u, 0, false);  // src: GUESS (medium)
    if (table0) {
        unsigned long long count = 0xFFFF;  // src: GUESS (medium)
        char* cursor = (char*)&table0->unk08;  // src: GUESS (medium)
        // 12-byte entries: zero 8 bytes then 4 bytes
        do {
            *(unsigned long long*)(cursor - 8) = 0;
            *(int*)cursor = 0;
            cursor += 12;
            --count;
        } while (count);
    } else {
        table0 = 0;
    }
    self->positions = table0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14158f370_table1* table1 = (Struct_14158f370_table1*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xFFFF0u, 0, false);  // src: GUESS (medium)
    if (table1) {
        unsigned long long count = 0xFFFF;  // src: GUESS (medium)
        char* cursor = (char*)&table1->unk08;  // src: GUESS (medium)
        // 16-byte entries: zero two qwords
        do {
            *(unsigned long long*)(cursor - 8) = 0;
            *(unsigned long long*)cursor = 0;
            cursor += 16;
            --count;
        } while (count);
    } else {
        table1 = 0;
    }
    self->weights = table1;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    self->unk18 = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xFFFFu, 0, false);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
