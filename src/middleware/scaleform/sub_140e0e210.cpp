// name: GFx_DefineSubImageLoader  // src: GUESS (confidence: medium) (reads two ids and a rectangle and adds a sub image resource with them to the movie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e0e210: builds a 0x30-byte refcounted object from six parsed u16 fields, calls sub_140df9560/sub_140df81c0, releases the out-ref, and returns sub_140cf3270(obj).
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e0e210_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0e210_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int baseImageId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    int rectLeft;                          // 20  src: GUESS (medium)
    int rectTop;                          // 24  src: GUESS (medium)
    int rectRight;                          // 28  src: GUESS (medium)
    int rectBottom;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0e210_v9) == 0x30, "Struct_140e0e210_v9 layout");
}

extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxSubImageResourceCreator_CreateSubImageResourceData(void* out, void* obj);  // 140df9560
extern "C" void GFxLoadProcess_AddDataResource(void* self, int* ok, unsigned int* id, void** ref);  // 140df81c0
extern "C" long long GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3cc90[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e0e210(char* object /* src: GUESS (low) */) {
    unsigned short characterId = GFxLoadProcess_ReadU16(object);
    int baseImageId = (unsigned short)GFxLoadProcess_ReadU16(object);
    unsigned short unk20 = GFxLoadProcess_ReadU16(object);
    unsigned short unk24 = GFxLoadProcess_ReadU16(object);
    unsigned short unk28 = GFxLoadProcess_ReadU16(object);
    unsigned short unk2C = GFxLoadProcess_ReadU16(object);
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    void* infoMemory = mm->vtbl->Alloc_A(mm, 0x30, 0);
    Struct_140e0e210_v9* subImageInfo = (Struct_140e0e210_v9*)infoMemory;
    if (infoMemory) {
        *(void* volatile*)&subImageInfo->vtbl = (void*)GRefCountImplCore_vftable;
        subImageInfo->vtbl = DAT_141a3cc90;
        subImageInfo->refCount = 1;
        subImageInfo->unk18 = 0;
        *(long long*)&subImageInfo->rectTop = 0;
        subImageInfo->rectBottom = 0;
    } else {
        subImageInfo = 0;
    }
    subImageInfo->baseImageId = baseImageId | 0x90000;
    subImageInfo->rectTop = unk24;
    subImageInfo->rectRight = unk28;
    subImageInfo->rectLeft = unk20;
    subImageInfo->rectBottom = unk2C;
    void* resData[2];
    GFxSubImageResourceCreator_CreateSubImageResourceData(resData, subImageInfo);
    unsigned int rid = characterId;
    struct {
        int ok;
        int id;
        void* p;
    } handleOut;  // ONE out-object at [rsp+30h]; v13 was its +8 field [rsp+38h]
    GFxLoadProcess_AddDataResource(object, &handleOut.ok, &rid, resData);
    if (!handleOut.ok && handleOut.p)
        GFxResource_Release_07fb0((void**)handleOut.p);
    if (resData[0])
        (*(void (**)(void*, void*))(*(char**)resData[0] + 0x10))(resData[0], resData[1]);
    return GRefCountNTSImpl_Release(subImageInfo);
}
