// name: GFx_PlaceObject3Loader  // src: SCALEFORM_SDK (same string literals 0.627, 3 matched callees agree; declared void GFx_PlaceObject3Loader(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e0bac0: trace "PlaceObject3" and bump-allocate a PlaceObject3 record, then forward to sub_140e0e8c0.
#include "types/GFxSwfLoadContext.h"
#include "types/Struct_140d7fde0.h"
#include "global_names.h"

namespace {
// Struct_140e0bac0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0bac0_v8 {
    void* unk00;                        // 00
    unsigned char eventHandlers[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char tagBytes[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e0bac0_v8) == 0x18, "Struct_140e0bac0_v8 layout");
}

extern "C" char str_141a3d120[];
extern "C" char DAT_141a2abc0[];
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned long long sub_140d456b0(void*);
extern "C" long long GFxPlaceObject2_HasEventHandlers(char* stream);  // 140d4a1f0
extern "C" void* GFxDataAllocator_OverflowAlloc(void*, unsigned long long);  // 140d818b0
extern "C" void GFxStream_ReadToBuffer(void*, void*, unsigned int);  // 140d798a0
extern "C" unsigned int sub_140d51b30(char* a);
extern "C" long long BSScaleform_AppendArrayElement(void*, void*);  // 140e0e8c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e0bac0(GFxSwfLoadContext* swfLoadContext) {
    GFxLogBase_LogParse_2b8b0(&swfLoadContext->parseLog, str_PlaceObject3);
    char* pin = (char*)swfLoadContext->overrideStream;
    if (!pin)
        pin = (char*)swfLoadContext->ownStream;
    unsigned long long dataSize = sub_140d456b0(pin);
    bool hasEventHandlers = GFxPlaceObject2_HasEventHandlers(pin);
    if (hasEventHandlers)
        dataSize += 8;
    char** unk10 = (char**)&swfLoadContext->inputStream->nextFree;
    unsigned long long bytes = (dataSize + 0x16) & 0xFFFFFFFFFFFFFFF8ULL;
    unsigned long long blockEnd = swfLoadContext->inputStream->freeBytes;
    Struct_140e0bac0_v8* object;
    if (bytes > blockEnd) {
        object = (Struct_140e0bac0_v8*)GFxDataAllocator_OverflowAlloc(unk10, bytes);
    } else {
        object = (Struct_140e0bac0_v8*)*unk10;
        swfLoadContext->inputStream->freeBytes = blockEnd - bytes;
        *unk10 = (char*)object + bytes;
    }
    object->unk00 = DAT_141a2abc0;
    if (hasEventHandlers) {
        GFxStream_ReadToBuffer(pin, &object->tagBytes, dataSize - 8);
        sub_140d51b30((char*)&object->eventHandlers);
    } else {
        GFxStream_ReadToBuffer(pin, &object->eventHandlers, dataSize);
    }
    return BSScaleform_AppendArrayElement(swfLoadContext, object);
}
