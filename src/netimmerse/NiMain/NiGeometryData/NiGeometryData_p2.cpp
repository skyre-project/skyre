// NiGeometryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiGeometryData.h
#include "types/NiPoint3.h"
#include "types/MemoryManager.h"
#include "types/NiGeometryData.h"
#include <string.h>
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {
struct Struct_140efb5f0_block;
}
namespace {
// Struct_140efb5f0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efb5f0_block {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140efb5f0_block) == 0x20, "Struct_140efb5f0_block layout");
}
namespace {
// Struct_140efb5f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efb5f0_self {
    Struct_140efb5f0_block* textures;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140efb5f0_self) == 0x8, "Struct_140efb5f0_self layout");
}

// sub_140efaa20  name: NiGeometryData::CreateNormals  // src: FO4_PDB (NiGeometryData::CreateNormals, Diaphora partial match (Local affinity, ratio 0.660) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140efaa20: lazily allocates a 12-byte-per-entry table at obj+0x30 (sized by obj+0x10 and obj+0x16 flags), optionally zeroing it.
unsigned long long NiGeometryData::CreateNormals(char zeroFill /* src: GUESS (medium) */) {
    SKD_FN(140efaa20);
    unsigned components = 3;  // src: GUESS (low) -- 3 or 1, selected by dataFlags high nibble
    unsigned long long returnValue = 1;  // src: GUESS (low) -- stays 1 unless a new table was allocated here
    if ((this->dataFlags & 0xF000) == 0)
        components = 1;
    if (this->normal == nullptr) {
        unsigned tableSize = 0xC * components * this->vertices;  // src: GUESS (medium) -- 12 bytes per entry
        // one-time init guard for the memory manager (state 2 = ready)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPoint3* table = (NiPoint3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, tableSize, 4, true);  // src: GUESS (high)
        this->normal = table;
        returnValue = (unsigned long long)table;
    }
    if (zeroFill)
        return (unsigned long long)memset(this->normal, 0,
                                          0xC * components * (unsigned long long)this->vertices);
    return returnValue;  // src: GUESS (low)
}

// sub_140efb5f0  name: NiGeometryData::AllocateTextures  // src: FO4_PDB (order: between 140efb0e0 and 140efbff0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 98)
// sub_140efb5f0 -- allocate n*8 bytes from the memory manager (align arg=a3, aligned=1); store ptr at *self; return self.
void* NiGeometryData::AllocateTextures(unsigned count /* src: GUESS (medium) */, int alignment /* src: GUESS (medium) */) {
    SKD_FN(140efb5f0);
    Struct_140efb5f0_self* self = (Struct_140efb5f0_self*)this;
    unsigned byteSize = count * 8;  // src: GUESS (high) -- 8-byte elements
    // one-time init of the memory manager singleton (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140efb5f0_block* block = (Struct_140efb5f0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, alignment, true);  // src: GUESS (medium)
    self->textures = block;
    return self;
}
