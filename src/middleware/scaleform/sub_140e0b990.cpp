// name: GFx_PlaceObject2Loader  // src: SCALEFORM_SDK (same string literals 0.661, 2 matched callees agree; declared void GFx_PlaceObject2Loader(GFxLoadProcess *,GFxTagInfo const &))
// PlaceObject2 record builder: arena-alloc tagged record, fill payload, tail-call sub_140e0e8c0.
#include "types/GFxDataAllocator.h"
#include "types/Struct_140e0b990.h"
#include "types/Struct_140d7fde0.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140e0b990_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b990_record {
    void* unk00;                        // 00
    unsigned char eventHandlers[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char tagBytes[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e0b990_record) == 0x18, "Struct_140e0b990_record layout");
}

namespace {
// Struct_140e0b990_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0b990_task {
    unsigned char _pad_0[0x48];
    unsigned char stream[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b990_task) == 0x50, "Struct_140e0b990_task layout");
}

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned char GFxPlaceObject2_HasEventHandlers(void*);  // 140d4a1f0
extern "C" unsigned long long sub_140d45690(void*, unsigned int);
extern "C" char* GFxDataAllocator_OverflowAlloc(GFxDataAllocator*, unsigned long long);  // 140d818b0
extern "C" void GFxStream_ReadToBuffer(void*, void*, unsigned int);  // 140d798a0
extern "C" unsigned int sub_140d51b30(char* a);
extern "C" void* BSScaleform_AppendArrayElement(void*, void*);  // 140e0e8c0
extern "C" char DAT_141a3d110[];
extern "C" char DAT_141a3ccc0[];
extern "C" char DAT_141a2ab68[];

extern "C" void* sub_140e0b990(Struct_140e0b990* task /* src: GUESS (medium) */) {
    GFxLogBase_LogParse_2b8b0(&(task->unk20), str_PlaceObject2);
    unsigned int* stateBlock = (unsigned int*)task->unk3E8;  // src: GUESS (low)
    if (!stateBlock)
        stateBlock = (unsigned int*)((Struct_140e0b990_task*)task)->stream;
    Struct_140d7fde0* subObj = (Struct_140d7fde0*)*(char**)&(task->unk38);  // src: GUESS (low)
    unsigned long long size = sub_140d45690(stateBlock, subObj->unk54);  // src: GUESS (low)
    unsigned char hasHeader = GFxPlaceObject2_HasEventHandlers(stateBlock);  // src: GUESS (low)
    if (hasHeader)
        size += 8;
    subObj = (Struct_140d7fde0*)*(char**)&(task->unk38);
    unsigned long long alignedSize = (size + 0x16) & 0xFFFFFFFFFFFFFFF8ull;  // src: GUESS (medium)
    GFxDataAllocator* arena = (GFxDataAllocator*)&subObj->nextFree;  // src: GUESS (medium)
    unsigned long long arenaRemaining = subObj->freeBytes;  // src: GUESS (medium)
    Struct_140e0b990_record* record;  // src: GUESS (medium)
    if (subObj->unk54 < 6u) {
        if (alignedSize > arenaRemaining) {
            record = (Struct_140e0b990_record*)GFxDataAllocator_OverflowAlloc(arena, alignedSize);
        } else {
            record = (Struct_140e0b990_record*)arena->pCurrent;
            *(void**)&arena->BytesLeft = (char*)(arenaRemaining - alignedSize);
            arena->pCurrent = (char*)record + alignedSize;
        }
        record->unk00 = DAT_141a3ccc0;
    } else {
        if (alignedSize > arenaRemaining) {
            record = (Struct_140e0b990_record*)GFxDataAllocator_OverflowAlloc(arena, alignedSize);
        } else {
            record = (Struct_140e0b990_record*)arena->pCurrent;
            *(void**)&arena->BytesLeft = (char*)(arenaRemaining - alignedSize);
            arena->pCurrent = (char*)record + alignedSize;
        }
        record->unk00 = DAT_141a2ab68;
    }
    if (hasHeader) {
        GFxStream_ReadToBuffer(stateBlock, &record->tagBytes, size - 8);
        sub_140d51b30((char*)&record->eventHandlers);
    } else {
        GFxStream_ReadToBuffer(stateBlock, &record->eventHandlers, size);
    }
    return BSScaleform_AppendArrayElement(task, record);
}
