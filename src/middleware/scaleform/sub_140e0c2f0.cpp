// name: GFx_RemoveObjectLoader  // src: SCALEFORM_SDK (same string literals 0.900, 1 matched callees agree; declared void GFx_RemoveObjectLoader(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e0c2f0: bump-allocate 0x10-byte record, init vtable, log RemoveObject, tail-call sub_140e0e8c0.
#include "types/GFxDataAllocator.h"
#include "types/Struct_140d4f8d0.h"
#include "types/GFxSwfLoadContext.h"
#include "types/Struct_140d7fde0.h"
#include "global_names.h"

extern "C" char off_141A3CD18[];
extern "C" char DAT_141a3d150[];
extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* self, unsigned long long bytes);  // 140d818b0
extern "C" void sub_140d4f8d0(Struct_140d4f8d0*, void*);
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" long long BSScaleform_AppendArrayElement(void*, void*);  // 140e0e8c0

extern "C" long long sub_140e0c2f0(GFxSwfLoadContext* self /* src: GUESS (medium) (unk38 pool owner, unk20 log arg) */) {
    GFxDataAllocator* pool = (GFxDataAllocator*)&self->inputStream->nextFree;  // src: GUESS (medium) (allocator header inside unk38 block)
    size_t poolSize = pool->BytesLeft;  // src: GUESS (medium) (free bytes in pool)
    Struct_140d4f8d0* record;  // src: GUESS (medium) (0x10-byte allocated record)
    if (poolSize < 0x10) {
        // pool exhausted: fall back to the slow allocator
        record = (Struct_140d4f8d0*)GFxDataAllocator_OverflowAlloc(pool, 0x10u);
    } else {
        // bump-pointer fast path
        record = (Struct_140d4f8d0*)pool->pCurrent;
        *(char**)&pool->pCurrent += 0x10;
        pool->BytesLeft = poolSize - 0x10;
    }
    record->unk00 = off_141A3CD18;  // record vtable
    sub_140d4f8d0(record, self);
    GFxLogBase_LogParse_2b8b0(&(self->parseLog), str_RemoveObject,
                              record->unk08,
                              record->unk0A);
    // tail-call dispatch with the new record
    return BSScaleform_AppendArrayElement(self, record);
}
