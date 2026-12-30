// name: GFx_PlaceObjectLoader  // src: SCALEFORM_SDK (same string literals 0.790, 3 matched callees agree; declared void GFx_PlaceObjectLoader(GFxLoadProcess *,GFxTagInfo const &))
// PlaceObject: log, pick target (+0x3e8 or +0x48), bump-allocate record from pool at +0x38, init it, tail-call sub_140e0e8c0.
#include "types/Struct_140d7fde0.h"
#include "types/GFxSwfLoadContext.h"
#include "global_names.h"

namespace {
// Struct_140e0b8d0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b8d0_record {
    unsigned char _pad_0[0x9];
    unsigned char tagData[0x7];  // 09  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b8d0_record) == 0x10, "Struct_140e0b8d0_record layout");
}

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" char* sub_140d3f060(char* a);
extern "C" char DAT_141a3d100[];
extern "C" long long sub_140d456d0(void* p);
extern "C" void* GFxDataAllocator_OverflowAlloc(void* p, unsigned long long n);  // 140d818b0
extern "C" void GFxStream_ReadToBuffer(void* a, char* b, unsigned int c);  // 140d798a0
extern "C" void GFxPlaceObject_CheckForCxForm(char* a, long long b);  // 140d45100
extern "C" long long BSScaleform_AppendArrayElement(long long a, char* b);  // 140e0e8c0

extern "C" long long sub_140e0b8d0(GFxSwfLoadContext* self /* src: GUESS (medium) */) {
    GFxLogBase_LogParse_2b8b0(&(self->parseLog), str_PlaceObject);
    char* target = (char*)self->overrideStream;  // src: GUESS (medium)
    if (!target)
        target = (char*)self->ownStream;  // fallback target when +0x3E8 is unset
    long long dataSize = sub_140d456d0(target);  // src: GUESS (medium)
    Struct_140d7fde0* pool = self->inputStream;  // src: GUESS (medium)
    long long size = dataSize;  // src: GUESS (medium)
    unsigned long long poolFree = pool->freeBytes;  // src: GUESS (medium)
    unsigned long long alignedSize = ((unsigned long long)dataSize + 0x16) & 0xFFFFFFFFFFFFFFF8ULL;  // src: GUESS (medium)
    char* block;  // src: GUESS (medium)
    if (alignedSize > poolFree) {
        block = (char*)GFxDataAllocator_OverflowAlloc(&pool->nextFree, alignedSize);
    } else {
        block = (char*)pool->nextFree;
        pool->freeBytes = poolFree - alignedSize;
        pool->nextFree = block + alignedSize;
    }
    Struct_140e0b8d0_record* record = (Struct_140e0b8d0_record*)sub_140d3f060(block);  // src: GUESS (medium)
    GFxStream_ReadToBuffer(target, (char*)&record->tagData, size);
    GFxPlaceObject_CheckForCxForm((char*)record, size);
    return BSScaleform_AppendArrayElement((long long)self, (char*)record);
}
