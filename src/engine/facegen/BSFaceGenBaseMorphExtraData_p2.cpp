// BSFaceGenBaseMorphExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenBaseMorphExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenBaseMorphExtraData.cpp.
#include "types/BSFaceGenBaseMorphExtraData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140438910_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140438910_cursor {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140438910_cursor) == 0xC, "Struct_140438910_cursor layout");
}
namespace {
// Struct_140438910_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSFaceGenBaseMorphExtraData at the same offsets
struct Struct_140438910_self {
    unsigned char _pad_0[0x18];
    void* baseVerts;                        // 18
    unsigned int vertsCount;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140438910_self) == 0x28, "Struct_140438910_self layout");
}
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_140438910  name: BSFaceGenBaseMorphExtraData::AllocateBaseVerts  // src: FO4_PDB (?AllocateBaseVerts@BSFaceGenBaseMorphExtraData@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 2.3 above the next one)
// sub_140438910: allocate and zero (count*12) record array from MM; store ptr at obj+0x18
void* BSFaceGenBaseMorphExtraData::AllocateBaseVerts() {
    SKD_FN(140438910);
    Struct_140438910_self* self /* src: GUESS (medium) */ = (Struct_140438910_self*)this;
    unsigned count = self->vertsCount;  // src: GUESS (medium)
    if (!count) {
        self->baseVerts = 0;
        return 0;
    }
    u64 remaining = count;  // src: GUESS (medium)
    u64 mulHi;  // src: GUESS (high)
    // 128-bit multiply: count * 12, saturated to ~0 on overflow
    unsigned long long mulLo = _umul128(12, remaining, &mulHi);  // src: GUESS (high)
    u64 allocSize = mulHi ? ~0ULL : mulLo;  // src: GUESS (medium)
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* records = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
    if (records) {
        Struct_140438910_cursor* cursor = (Struct_140438910_cursor*)records;  // src: GUESS (medium)
        do {
            // each record is 12 bytes: 8-byte field plus 4-byte field, both zeroed
            *(unsigned long long*)cursor = 0;
            cursor->unk08 = 0;
            ++cursor;
            --remaining;
        } while (remaining);
        self->baseVerts = records;
        return records;  // src: GUESS (low)
    }
    self->baseVerts = 0;
    return 0;
}
