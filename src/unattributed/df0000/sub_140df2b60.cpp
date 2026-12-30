// name: GFxStateBag::CreateImageInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759; declared GImageInfoBase * GFxStateBag::CreateImageInfo(GFxImageCreateInfo const &))
// sub_140df2b60: vfunc 0x18 object path (vfunc+8 then sub_140cf3250 release), else MM alloc 0x50 and forward to sub_140e6c0e0 keyed by a2->type
#include "types/GFxStateBag.h"
#include "types/GImageInfo.h"
#include "types/Struct_140e6c7b0.h"
#include "types/GFxImageCreateInfo.h"
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140df2b60_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df2b60_result;

namespace {
// Struct_140df2b60_entryData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2b60_entryData {
    unsigned char _pad_0[0x28];
    unsigned short width;               // 28  src: GUESS (low)
    unsigned short height;               // 2A  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140df2b60_entryData) == 0x30, "Struct_140df2b60_entryData layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void* GImageInfo_GImageInfo_WithSize(void* self, void* p, unsigned int r8, unsigned int r9, bool stack);  // 140e6c0e0

extern "C" void* sub_140df2b60(GFxStateBag* self /* src: GUESS (medium) */, GFxImageCreateInfo* entry /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: self -> GFxStateBag)
    // First path: the factory object (vfunc 0x18) builds the result, then is released.
    void* obj = ((void* (*)(void*, unsigned int))(*(const GFxStateBag_vtbl**)self)->GetStateAddRef)(self, 0xC);  // src: GUESS (medium)
    if (obj) {
        Opaque_140df2b60_result* result = (Opaque_140df2b60_result*)(*(void* (**)(void*, void*))(*(char**)obj + 0x8))(obj, entry);  // src: GUESS (medium)
        RefCountImpl_Release(obj);
        return result;
    }
    // Fallback: allocate a 0x40-byte node from the memory manager and fill it from the entry.
    GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
    GImageInfo* newNode = (GImageInfo*)((void* (*)(void*, unsigned int, unsigned int))allocator->vtbl->Alloc_A)(allocator, 0x40, 0);  // src: GUESS (medium)
    if (!newNode)
        return newNode;  // src: GUESS (low)
    unsigned int r9Arg = 0;  // src: GUESS (low)
    unsigned int r8Arg = 0;  // src: GUESS (low)
    Struct_140e6c7b0* payload = 0;  // src: GUESS (low)
    if ((int)entry->Type == 2) {
        Struct_140df2b60_entryData* entryData = (Struct_140df2b60_entryData*)entry->pFileInfo;  // src: GUESS (low)
        r9Arg = entryData->height;
        r8Arg = entryData->width;
    } else {
        if ((int)entry->Type == 1)
            payload = (Struct_140e6c7b0*)entry->pFileInfo;
    }
    return GImageInfo_GImageInfo_WithSize(newNode, payload, r8Arg, r9Arg, false);  // src: GUESS (low)
}
