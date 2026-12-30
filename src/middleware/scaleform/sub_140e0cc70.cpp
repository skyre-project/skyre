// name: GFx_Scale9GridLoader  // src: SCALEFORM_SDK (same string literals 0.641, 5 matched callees agree; declared void GFx_Scale9GridLoader(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scale9Grid loader: reads a 4-float rect + id, validates it, and stores the rect into a cached 0x10-byte record.
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <windows.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e0cc70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0cc70_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e0cc70_unk00) == 0x18, "Struct_140e0cc70_unk00 layout");
}

namespace {
// Struct_140e0cc70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0cc70_a1 {
    unsigned char _pad_0[0x20];
    unsigned char logBase[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* loadData;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned char stream[0x3A0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* altStream;                       // 3E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0cc70_a1) == 0x3F0, "Struct_140e0cc70_a1 layout");
}

namespace {
// Struct_140e0cc70_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0cc70_v11 {
    Struct_140e0cc70_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    long long buttonScaleGrid;                    // 50  src: GUESS (low)
    long long spriteScaleGrid;                    // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0cc70_v11) == 0x60, "Struct_140e0cc70_v11 layout");
}

extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" bool GFxStream_IsVerboseParse(char* a);  // 140d782a0
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void GFxStream_ReadRect(Struct_140d271d0* self, float* out);  // 140d79150
extern "C" bool GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, void* out, int* key);  // 140d80f70
extern "C" __int64 GFxLogBase_GFxLoadProcess_LogWarning(void*, const char*, ...);  // 140e0ec00
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e0cc70(Struct_140e0cc70_a1* loadProcess /* src: GUESS (medium) */) {
    struct Out {
        int f;
        int pad;
        Struct_140e0cc70_v11* obj;
    };
    Struct_140d271d0* unk3E8 = (Struct_140d271d0*)loadProcess->altStream;
    if (!unk3E8)
        unk3E8 = (Struct_140d271d0*)&loadProcess->stream;
    float gridRect[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    unsigned unk4C = unk3E8->bufferPosition;
    int bytesLeft = unk3E8->bufferedSize - (int)unk4C;
    unk3E8->unusedBitCount = 0;
    if (bytesLeft < 2) {
        GFxStream_PopulateBuffer(unk3E8, 2);
        unk4C = unk3E8->bufferPosition;
    }
    char* unk60 = (char*)unk3E8->buffer;
    int highByte = (int)((unsigned char)unk60[unk4C + 1]) << 8;
    int lowByte = (unsigned char)unk60[unk4C];
    unk3E8->bufferPosition = unk4C + 2;
    int characterId = lowByte | highByte;
    GFxStream_ReadRect(unk3E8, gridRect);
    if (GFxStream_IsVerboseParse((char*)unk3E8)) {
        GFxLogBase_LogParse_2b8b0((char*)&loadProcess->logBase, "Scale9GridLoader, id=%d, x=%d, y=%d, w=%d, h=%d\n",
                                  characterId, (int)gridRect[0], (int)gridRect[1], (int)gridRect[2], (int)gridRect[3]);
    }
    if (gridRect[0] >= gridRect[2])
        return GFxLogBase_GFxLoadProcess_LogWarning(&loadProcess->logBase, "Scale9Grid has negative width %f\n",
                                                    (double)((gridRect[2] - gridRect[0]) / 20.0f));
    if (gridRect[1] >= gridRect[3])
        return GFxLogBase_GFxLoadProcess_LogWarning(&loadProcess->logBase, "Scale9Grid has negative height %f\n",
                                                    (double)((gridRect[3] - gridRect[1]) / 20.0f));
    char* unk38 = (char*)loadProcess->loadData;
    int key = characterId;
    Out out;
    out.f = 0;
    out.obj = nullptr;
    __int64 result = GFxMovieDataDef_LoadTaskData_GetResourceHandle(unk38, &out, &key);
    if (!result)
        goto LABEL_21;
    if (out.f)
        return result;
    Struct_140e0cc70_v11* resource = out.obj;
    if (!resource)
        return result;
    if (((*(int (**)(void*))(resource->vtbl)->unk10)(resource) & 0xFF00) == 0x8400) {
        result = resource->buttonScaleGrid;
        if (!result) {
            key = 0x108;
            result = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, resource, 0x10, &key);
            resource->buttonScaleGrid = result;
        }
    } else {
        result = (*(int (**)(void*))(resource->vtbl)->unk10)(resource) & 0xFF00;
        if ((int)result != 0x8100)
            goto LABEL_21;
        result = resource->spriteScaleGrid;
        if (!result) {
            key = 0x108;
            result = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, resource, 0x10, &key);
            resource->spriteScaleGrid = result;
        }
    }
    {
        float* f = (float*)result;
        f[0] = gridRect[0];
        f[1] = gridRect[1];
        f[2] = gridRect[2] - gridRect[0];
        f[3] = gridRect[3] - gridRect[1];
    }
LABEL_21:
    if (!out.f) {
        if (out.obj)
            GFxResource_Release_07fb0((void**)out.obj);
    }
    return result;
}
