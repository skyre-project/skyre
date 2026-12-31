// name: Scaleform::GFx::GFx_ExportLoader  // src: FO4_PDB (?GFx_ExportLoader@GFx@Scaleform@@YAXPEAVLoadProcess@12@AEBUTagInfo@12@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 5.8)
// sub_140e0c540: GFx export loop (count, per-entry id/name resolve, refcount release).
#include "types/Struct_140cfe3d0.h"
#include "types/Struct_140d271d0.h"
#include "types/GFxLoadProcess.h"
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GFxMovieDataDef__LoadTaskData;
struct GMemoryHeap;

namespace {
// Struct_140e0c540_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0c540_node {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0c540_node) == 0xC, "Struct_140e0c540_node layout");
}

namespace {
// Struct_140e0c540_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0c540_entry {
    unsigned char _pad_0[0x29];
    unsigned char unk29;  // 29
    unsigned char _pad_2A[0x22];
    unsigned int unk4C;                 // 4C
    int unk50;                          // 50
    unsigned char _pad_54[0xC];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140e0c540_entry) == 0x68, "Struct_140e0c540_entry layout");
}

namespace {
struct Val {
    int type;
    int pad;
    void** ptr;
};

extern "C" unsigned short GFxLoadProcess_ReadU16(void* reader /* src: GUESS (medium) */);  // 140d4faa0: GFxStream::ReadU16
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" bool GFxStream_PopulateBuffer(void* stream /* src: GUESS (low) */, int need /* src: GUESS (medium) */);  // 140d78540
extern "C" char* sub_140dd8870(void* owner /* src: GUESS (low) */);
extern "C" void GFxResource_Release_07fb0(void* ptr /* src: GUESS (medium) */);  // 140d07fb0
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* out /* src: GUESS (medium) */, GMemoryHeap* p /* src: GUESS (medium) */);  // 140cfcc30
extern "C" bool GFxStream_ReadString(void* ctx /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 140d795c0: BSScaleform_ReadStringFromBuffer
extern "C" bool GFxMovieDataDef_LoadTaskData_GetResourceHandle(void* handle /* src: GUESS (low) */, void* out /* src: GUESS (low) */, const void* keyArg /* src: GUESS (low) */);  // 140d80f70
extern "C" void sub_140d7f260(GFxMovieDataDef__LoadTaskData* handle /* src: GUESS (low) */, void* node /* src: GUESS (low) */, void* keyPtr /* src: GUESS (low) */, void* val /* src: GUESS (low) */);  // BSScaleform::ValueTable::InsertOrUpdate
extern "C" long long GFxLogBase_GFxLoadProcess_LogError(long long logCtx /* src: GUESS (low) */, const char* fmt /* src: GUESS (low) */, ...);  // 140e0ebb0: GFx_LogMessage_Variadic
extern "C" char str_141a3d1c8[];
extern "C" char str_141a3d1e0[];
extern "C" char str_141a3d200[];
extern "C" GMemoryHeap* DAT_143275ae0;

}  // namespace
extern "C" void sub_140e0c540(GFxLoadProcess* self /* src: GUESS (medium) */) {
    unsigned int count = (unsigned short)GFxLoadProcess_ReadU16(self);  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(&self->unk20, str_ExportCountD, count);
    if (count) {
        s64 remaining = count;  // src: GUESS (medium)
        do {
            Struct_140d271d0* entry = (Struct_140d271d0*)self->pAltStream;  // src: GUESS (medium)
            if (!entry)
                entry = (Struct_140d271d0*)self->ProcessInfo.Stream;
            unsigned int readIdx = entry->bufferPosition;  // src: GUESS (low)
            int avail = entry->bufferedSize - (int)readIdx;  // src: GUESS (low)
            entry->unusedBitCount = 0;
            if (avail < 2) {
                GFxStream_PopulateBuffer(entry, 2);
                readIdx = entry->bufferPosition;
            }
            char* buf = (char*)entry->buffer;  // src: GUESS (low)
            unsigned int hiByte = *(unsigned char*)(buf + (unsigned int)(readIdx + 1));  // src: GUESS (low)
            unsigned int loByte = *(unsigned char*)(buf + readIdx);  // src: GUESS (low)
            entry->bufferPosition = readIdx + 2;
            Struct_140cfe3d0 nodeRef;  // src: GUESS (medium) {node, heap @+8}: sub_140cfcc30 writes both [retyped nodeRef -> Struct_140cfe3d0: GUESS (confidence: low), read off the code]
            unsigned long long& nodeRaw = nodeRef.unk00;  // src: GUESS (medium) tagged node pointer with low bits
            GFxValue_ctor_fcc30(&nodeRef, self->pLoadData->pHeap);
            Struct_140d271d0* ctx = (Struct_140d271d0*)sub_140dd8870(self);  // src: GUESS (low)
            GFxStream_ReadString(ctx, &nodeRef);
            unsigned int key = loByte | (hiByte << 8);  // src: GUESS (medium)
            GFxLogBase_LogParse_2b8b0(&self->unk20, str_ExportIdDNameS, key, (char*)((nodeRaw & 0xFFFFFFFFFFFFFFFCull) + 0xC));
            GFxMovieDataDef__LoadTaskData* handle = self->pLoadData;  // src: GUESS (low)
            Val val;  // src: GUESS (low)
            val.type = 0;
            val.ptr = 0;
            unsigned int keyArg = key;  // src: GUESS (low)
            if (GFxMovieDataDef_LoadTaskData_GetResourceHandle(handle, &val, &keyArg)) {
                GFxMovieDataDef__LoadTaskData* handle2 = self->pLoadData;  // src: GUESS (low)
                unsigned int keyArg2 = key;  // src: GUESS (low)
                sub_140d7f260((GFxMovieDataDef__LoadTaskData*)handle2, &nodeRef, &keyArg2, &val);
            } else {
                GFxLogBase_GFxLoadProcess_LogError((long long)&self->unk20, str_ExportErrorDonTKnowHowToExportGFxResourceS,
                                                   (const char*)((nodeRaw & 0xFFFFFFFFFFFFFFFCull) + 0xC));
            }
            if (!val.type && val.ptr)
                GFxResource_Release_07fb0(val.ptr);
            Struct_140e0c540_node* node = (Struct_140e0c540_node*)(nodeRaw & 0xFFFFFFFFFFFFFFFCull);  // src: GUESS (medium)
            if (_InterlockedExchangeAdd((volatile long*)&node->refCount, -1) == 1)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node);
            --remaining;
        } while (remaining);
    }
}
