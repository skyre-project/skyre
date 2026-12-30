// name: GFx_DoActionLoader  // src: SCALEFORM_SDK (same string literals 0.600, 1 matched callees agree; declared void GFx_DoActionLoader(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d270d0: DoActionLoader tag/frame debug print, allocate action record, push onto per-slot array.
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxDataAllocator.h"
#include "types/GFxLoadProcess.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d270d0_loadProcess_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d270d0_loadProcess_h {
    unsigned char _pad_0[0x3A0];
    unsigned char frameTagLists[0x8];  // 3A0  src: GUESS (medium)
};
}

namespace {
// Struct_140d270d0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d270d0_v5 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d270d0_v5) == 0x18, "Struct_140d270d0_v5 layout");
}

namespace {
// Struct_140d270d0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d270d0_v6 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned long long capacity;           // 08  src: GUESS (low)
    unsigned long long entryCapacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d270d0_v6) == 0x18, "Struct_140d270d0_v6 layout");
}

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" void GFxLogBase_LogParseAction(void* a1, const char* a2, ...);  // 140d2b8d0
extern "C" long long sub_140d2d340(char* actionBuffer, char* loadProcess);
extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140d2d810
extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* self, unsigned long long bytes);  // 140d818b0
extern "C" char DAT_141a29268[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d270d0(GFxLoadProcess* loadProcess, int* tagInfo /* src: GUESS (medium) */, void* unusedArg2 /* src: GUESS (low) */, void* unusedArg3 /* src: GUESS (low) */) {
    (void)unusedArg2;
    (void)unusedArg3;
    GFxLogBase_LogParse_2b8b0(&loadProcess->unk20, "tag %d: DoActionLoader\n", *tagInfo);
    GFxLogBase_LogParseAction(&loadProcess->unk20, "-- actions in frame %d\n", loadProcess->pLoadData->LoadingFrame);
    GFxDataAllocator* tagMemAllocator = (GFxDataAllocator*)loadProcess->pLoadData->TagMemAllocator;
    unsigned long long bytesLeft = tagMemAllocator->BytesLeft;
    Struct_140d270d0_v5* current;
    if (bytesLeft >= 0x10) {
        current = (Struct_140d270d0_v5*)tagMemAllocator->pCurrent;
        tagMemAllocator->pCurrent = &current->unk10;
        tagMemAllocator->BytesLeft = bytesLeft - 0x10;
    } else {
        current = (Struct_140d270d0_v5*)GFxDataAllocator_OverflowAlloc(tagMemAllocator, 0x10);
    }
    ((void**)current)[0] = DAT_141a29268;
    ((void**)current)[1] = 0;
    sub_140d2d340((char*)current, (char*)loadProcess);
    Struct_140d270d0_v6* object = &((Struct_140d270d0_v6*)((Struct_140d270d0_loadProcess_h*)loadProcess)->frameTagLists)[loadProcess->LoadState];
    unsigned long long unk08 = object->capacity;
    unsigned long long unk10 = object->entryCapacity;
    unsigned long long newCapacity = unk08 + 1;
    if (newCapacity < unk08) {
        if (newCapacity < (unk10 >> 1)) {
            GArrayDataBase_unsigned_char_Reserve_2d810((void**)object, object, newCapacity);
        }
    } else if (newCapacity >= unk10) {
        GArrayDataBase_unsigned_char_Reserve_2d810((void**)object, object, newCapacity + (newCapacity >> 2));
    }
    void** arr = (void**)object->entries;
    object->capacity = newCapacity;
    arr[newCapacity - 1] = current;
}
