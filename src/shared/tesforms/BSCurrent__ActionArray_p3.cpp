// BSCurrent__ActionArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCurrent__ActionArray.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSCurrent__ActionArray.cpp.
#include "types/BSCurrent__ActionArray.h"
#include "types/MemoryManager.h"
#include "form_create_load_scrap_free.h"
#include "global_names.h"  // global names
namespace {
// Struct_140fcc400_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcc400_rec {
    unsigned char _pad_0[0x2C];
    float unk2C;  // 2C
};
static_assert(sizeof(Struct_140fcc400_rec) == 0x30, "Struct_140fcc400_rec layout");
}
// Opaque_140fcc400_poolData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc400_poolData;
// Opaque_140fcc400_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc400_src;
namespace {
// Struct_140fcc400_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fcc400_self {
    long long unk00;                    // 00
    int unk08;                          // 08
    int effectiveSize;                  // 0C  // src: FO4_PDB (confidence: medium) (BSCurrent::ActionArray::uiEffectiveSize)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fcc400_self) == 0x18, "Struct_140fcc400_self layout");
}
extern "C" int DAT_1420cf6a8[];
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstsz, const void* src, unsigned long long n);

// sub_140fcc400  name: BSCurrent::ActionArray::ActionArray  // src: LE_MAP (??0ActionArray@BSCurrent@@QAE@PAT__m128@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fcc400 -- build a pool of 16-byte records {data* @+0; capacity @+8; used-count @+0xc;
// chain counter @+0x10}: capacity = count + DAT_1420cf6a8[0], aligned (0x10) allocation of
// capacity*16 bytes, copy count*16 bytes of `src`, then walk the records following the
// per-record link table (DAT_1420cf6a8[rec.+0x2c] records ahead) while still inside the used
// range, counting visited records at +0x10.
long long* BSCurrent__ActionArray::ActionArray_140fcc400(void* src__p, int count /* src: GUESS (medium) */) {
    SKD_FN(140fcc400);
    Struct_140fcc400_self* self = (Struct_140fcc400_self*)this;
    const Opaque_140fcc400_src* src /* src: GUESS (medium) */ = (const Opaque_140fcc400_src*)src__p;
    self->unk00 = 0;
    int capacity = count + BSCurrent_Action_Size[0];  // src: GUESS (medium)
    unsigned copyBytes = (unsigned)count << 4;  // src: GUESS (medium)
    self->unk08 = capacity;
    unsigned long long allocBytes = (unsigned)(capacity << 4);  // src: GUESS (medium)
    self->effectiveSize = count;
    self->unk10 = 0;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140fcc400_poolData* poolData = (Opaque_140fcc400_poolData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0x10, 1);  // src: GUESS (medium)
    self->unk00 = (long long)poolData;
    crt_memcpy_s_0c240(poolData, allocBytes, src, copyBytes);
    unsigned long long rec = self->unk00;  // src: GUESS (low)
    if (rec) {
        int usedCount = self->unk10;  // src: GUESS (medium)
        unsigned long long rangeEnd = rec + ((unsigned long long)(unsigned int)self->effectiveSize << 4);  // src: GUESS (medium)
        do {
            self->unk10 = ++usedCount;
            float linkBits = ((Struct_140fcc400_rec*)rec)->unk2C;  // src: GUESS (low)
            int linkIndex = *(int*)&linkBits;  // src: GUESS (low)
            unsigned long long nextRec = rec + ((unsigned long long)(unsigned)BSCurrent_Action_Size[linkIndex] << 4);  // src: GUESS (low)
            rec = 0;
            if (nextRec < rangeEnd) rec = nextRec;
        } while (rec);
    }
    return (long long*)self;
}
