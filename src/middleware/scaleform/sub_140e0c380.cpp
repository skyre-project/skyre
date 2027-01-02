// name: GFx_RemoveObject2Loader  // src: SCALEFORM_SDK (same string literals 0.926, 1 matched callees agree; declared void GFx_RemoveObject2Loader(GFxLoadProcess *,GFxTagInfo const &))
// RemoveObject2 record: bump-alloc 0x10 bytes, set vtable, init, log, tail-dispatch (sub_140e0c380)
#include "types/GFxDataAllocator.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "global_names.h"

namespace {
// Struct_140e0c380_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0c380_rec {
    void* unk00;                        // 00
    unsigned short depth;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e0c380_rec) == 0x18, "Struct_140e0c380_rec layout");
}

extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* self, unsigned long long bytes);  // 140d818b0
extern "C" void GFxRemoveObject2_Read(void*, void*);  // 140d4f8b0: BSScaleformValue::AssignFromSource
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" long long GFxLoadProcess_AddExecuteTag(void*, void*);  // 140e0e8c0: BSScaleform_AppendArrayElement
extern "C" char DAT_141a3cd58[];
extern "C" char DAT_141a3d168[];

extern "C" long long sub_140e0c380(GFxLoadProcess* self /* src: GUESS (medium) */) {
    // unk38 points at a bump-allocator block; its cursor sits 0x10 in
    GFxDataAllocator* bumpPool = (GFxDataAllocator*)&self->pLoadData->TagMemAllocator;  // src: GUESS (medium)
    unsigned long long freeBytes = bumpPool->BytesLeft;  // src: GUESS (medium)
    Struct_140e0c380_rec* rec;  // src: GUESS (medium)
    if (freeBytes < 0x10) {
        rec = (Struct_140e0c380_rec*)GFxDataAllocator_OverflowAlloc(bumpPool, 0x10);
    } else {
        rec = (Struct_140e0c380_rec*)bumpPool->pCurrent;
        bumpPool->pCurrent = &rec->unk10;
        bumpPool->BytesLeft = freeBytes - 0x10;
    }
    rec->unk00 = DAT_141a3cd58;
    GFxRemoveObject2_Read(rec, self);
    GFxLogBase_LogParse_2b8b0(&(self->unk20), str_RemoveObject2, rec->depth);
    return GFxLoadProcess_AddExecuteTag(self, rec);
}
