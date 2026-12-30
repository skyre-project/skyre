// name: GFxFontDataCompactedGfx::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 1 matched callees agree; declared void GFxFontDataCompactedGfx::Read(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a DefineCompactedFont tag body into a buffer, then sets font size/metrics.
#include "types/GFxLoadProcess.h"
#include "types/GFxTagInfo.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e1c390_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1c390_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e1c390_unk00) == 0x80, "Struct_140e1c390_unk00 layout");
}

namespace {
// Struct_140e1c390_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxFontDataCompactedGfx at the same offsets
struct Struct_140e1c390_a1 {
    Struct_140e1c390_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    float Ascent;                        // 10
    float Descent;                        // 14
    float Leading;                        // 18
    unsigned int Flags;                 // 1C
    unsigned char _pad_20[0x8];
    void* fontBuffer;                        // 28  src: GUESS (low)
    long long bufferLength;                    // 30  src: GUESS (medium)
    unsigned long long dataSize;           // 38  src: GUESS (low)
    unsigned char compactedFont[0x40];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flags;                 // 80  src: GUESS (medium)
    unsigned int nominalSize;                 // 84  src: GUESS (medium)
    float nominalAscent;                        // 88  src: GUESS (medium)
    float nominalDescent;                        // 8C  src: GUESS (medium)
    float nominalLeading;                        // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140e1c390_a1) == 0x98, "Struct_140e1c390_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3e460[];
extern "C" char DAT_141a3e480[];
extern "C" char DAT_141a3e4c0[];
extern "C" char DAT_141a3e510[];
extern "C" void GFxLogBase_LogParse_634c0(void*, const char*, ...);  // 140d634c0
extern "C" void GFxLogBase_GFxStream_LogError(void*, const char*, ...);  // 140d63480
extern "C" int GFxStream_ReadToBuffer(void*, void*, int);  // 140d798a0
extern "C" void GFxCompactedFont_AcquireFont_18ff0(void*, int);  // 140e18ff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e1c390(Struct_140e1c390_a1* self, GFxLoadProcess* process /* src: GUESS (medium) */, GFxTagInfo* tagInfo) {
    void* unk3E8 = process->pAltStream;
    if (!unk3E8)
        unk3E8 = &process->ProcessInfo_Stream___vftable;
    GFxLogBase_LogParse_634c0(unk3E8, str_readingDefineCompactedFont);
    int dataSize = (int)tagInfo->TagLength - 2;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, 0);
    int allocInfo = 2;
    char* pdestBuf = (char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x1000, &allocInfo);
    if ((unsigned long long)(long long)dataSize > self->dataSize) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->fontBuffer);
        self->dataSize = (long long)dataSize;
        void* fontBuffer;
        if (dataSize) {
            int statId = 0x105;
            fontBuffer = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, &self->fontBuffer, dataSize, &statId);
        } else {
            fontBuffer = 0;
        }
        self->fontBuffer = fontBuffer;
    }
    self->bufferLength = 0;
    int sum = 0;
    for (;;) {
        int chunkSize = dataSize - sum;
        if (chunkSize > 0x1000)
            chunkSize = 0x1000;
        int toBuffer = GFxStream_ReadToBuffer(unk3E8, pdestBuf, chunkSize);
        long long savedToBuffer = toBuffer;
        sum += toBuffer;
        if (toBuffer > 0) {
            long long index = 0;
            do {
                long long unk30 = self->bufferLength;
                char* unk28 = (char*)self->fontBuffer;
                self->bufferLength = unk30 + 1;
                char ch = pdestBuf[index++];
                unk28[unk30] = ch;
            } while (index < savedToBuffer);
        }
        if ((int)savedToBuffer != chunkSize)
            break;
        if (sum >= dataSize)
            goto LABEL_18;
    }
    GFxLogBase_GFxStream_LogError(unk3E8, str_CouldNotReadTagDefineCompactedFontBroken);
LABEL_18:
    GFxCompactedFont_AcquireFont_18ff0(&self->compactedFont, 0);
    unsigned int unk84 = self->nominalSize;
    void* (*function)(void*) = *(void* (**)(void*))(self->unk00)->unk78;
    if (unk84) {
        float emScale = 1024.0f / (float)(long long)unk84;
        float leading = emScale * self->nominalLeading;
        float ascent = emScale * self->nominalAscent;
        float descent = emScale * self->nominalDescent;
        self->Leading = leading;
        self->Ascent = ascent;
        self->Descent = descent;
        void* s = function(self);
        GFxLogBase_LogParse_634c0(unk3E8, str_readFont, s);
        self->Flags = self->flags;
    } else {
        void* s = function(self);
        GFxLogBase_GFxStream_LogError(unk3E8, str_InvalidNominalSizeForDefineCompactedFont, s);
        *(long long*)&self->Descent = 0x42800000LL;
        *(unsigned int*)&self->Ascent = 0x44700000;
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, pdestBuf);
}
