// name: GFxMorphCharacterDef::ReadMorphFillStyle  // src: SCALEFORM_SDK (same string literals 0.706, 10 matched callees agree; declared void GFxMorphCharacterDef::ReadMorphFillStyle(GFxLoadProcess *,GFxTagType,GFxFillStyle &,GFxFillStyle &))
// sub_140e7a410: reads a morph fill style pair (solid, gradient, or bitmap) from a GFxLoadProcess stream
#include "types/GFxLoadProcess.h"
#include "types/GFxMorphCharacterDef.h"
#include "types/GFxFillStyle.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/GFxGradientData.h"
#include "types/Struct_140d271d0.h"

namespace {
// Struct_140e7a410_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7a410_a2 {
    unsigned char _pad_0[0x48];
    unsigned char stream[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7a410_a2) == 0x50, "Struct_140e7a410_a2 layout");
}

namespace {
// Struct_140e7a410_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7a410_unk08 {
    unsigned char _pad_0[0x18];
    char* pRecords;                        // 18  src: GUESS (low) (field of GFxGradientData)
    float FocalRatio;                        // 20  src: GUESS (low) (field of GFxGradientData)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e7a410_unk08) == 0x28, "Struct_140e7a410_unk08 layout");
}

extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(char* self, int need);  // 140d78540
extern "C" int GFxStream_ReadMatrix(void* self, void* matrix2D);  // 140d78d90
extern "C" __int64 GFxStream_ReadRgba(char* self, char* out);  // 140d79300
extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, char* handle, unsigned* id);  // 140d80f70
extern "C" __int64 GGradientData_ctor(__int64 self, char type, unsigned short numRecords, char isLinearRGB);  // 140e03830
extern "C" void* GFxResourcePtr_GFxImageResource_assign_03b30(void* destHandle, void* srcHandle);  // 140e03b30
extern "C" long long GFxGradientRecord_Read(char* self, char* process, int tagType);  // 140e05f00

extern "C" char str_141a3ff98[];
extern "C" char str_141a3ffb8[];
extern "C" char str_141a3ffd8[];
extern "C" char str_141a3fff8[];
extern "C" char str_141a40018[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

__forceinline unsigned char ReadU8(char* s) {
    unsigned int pos = *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition;
    int avail = *(int*)&((Struct_140d271d0*)s)->bufferedSize - (int)pos;
    *(unsigned char*)&((Struct_140d271d0*)s)->unusedBitCount = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1(s);
        pos = *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition;
    }
    unsigned char val = *(unsigned char*)(*(char**)&((Struct_140d271d0*)s)->buffer + pos);
    *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition = pos + 1;
    return val;
}

__forceinline short ReadS16(char* s) {
    unsigned int pos = *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition;
    int avail = *(int*)&((Struct_140d271d0*)s)->bufferedSize - (int)pos;
    *(unsigned char*)&((Struct_140d271d0*)s)->unusedBitCount = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s, 2);
        pos = *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition;
    }
    unsigned char* buf = *(unsigned char**)&((Struct_140d271d0*)s)->buffer;
    unsigned short hi = buf[pos + 1];
    unsigned short lo = buf[pos];
    *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition = pos + 2;
    return (hi << 8) | lo;
}

__forceinline unsigned int ReadU16(char* s) {
    unsigned int pos = *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition;
    int avail = *(int*)&((Struct_140d271d0*)s)->bufferedSize - (int)pos;
    *(unsigned char*)&((Struct_140d271d0*)s)->unusedBitCount = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s, 2);
        pos = *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition;
    }
    unsigned char* buf = *(unsigned char**)&((Struct_140d271d0*)s)->buffer;
    unsigned int val = ((unsigned int)buf[pos + 1] << 8) | (unsigned int)buf[pos];
    *(unsigned int*)&((Struct_140d271d0*)s)->bufferPosition = pos + 2;
    return val;
}

}  // namespace

extern "C" void sub_140e7a410(GFxMorphCharacterDef* a1, GFxLoadProcess* process /* src: GUESS (medium) */, int tagType /* src: GUESS (medium) */, GFxFillStyle* startStyle /* src: GUESS (medium) */, GFxFillStyle* endStyle /* src: GUESS (medium) */) {
    (void)(void*)a1;
    char* s = (char*)process->pAltStream;
    if (!s)
        s = (char*)((Struct_140e7a410_a2*)process)->stream;

    GFxFillStyle* dst2 = endStyle;
    unsigned char type = ReadU8(s);
    *(unsigned char*)startStyle = type;
    *(unsigned char*)dst2 = type;
    GFxLogBase_LogParse_634c0(s, str_morphFillStyleType0x, (unsigned int)*(unsigned char*)startStyle);

    unsigned char t = *(unsigned char*)startStyle;
    if (t == 0) {
        unsigned int c2;
        GFxStream_ReadRgba(s, (char*)&endStyle);
        GFxStream_ReadRgba(s, (char*)&c2);
        *(unsigned int*)&startStyle->RawColor = (unsigned int)(uintptr_t)endStyle;
        *(unsigned int*)&*(long long*)&dst2->RawColor = c2;
        GFxLogBase_LogParse_634c0(s, str_morphFillStyleBeginColor);
        GFxLogBase_LogParse_634c0(s, str_morphFillStyleEndColor);
        return;
    }

    if ((t & 0x10) != 0) {
        GFxStream_ReadMatrix(s, &startStyle->ImageMatrix_M_);
        GFxStream_ReadMatrix(s, &(*(unsigned char(*)[8])(&dst2->ImageMatrix_M_)));

        bool linearRgb = false;
        unsigned char numGrad = ReadU8(s);
        if (tagType == 0x54 || *(unsigned char*)startStyle == 0x13) {
            unsigned char raw = numGrad;
            numGrad &= 0x0F;
            linearRgb = (raw & 0x10) != 0;
        }

        GMemoryHeap* heap = GMemory_pGlobalHeap;
        __int64 mem1 = (__int64)heap->vtbl->Alloc_A(heap, 0x28, 0);
        __int64 g1 = mem1 ? GGradientData_ctor(mem1, *(unsigned char*)startStyle, numGrad, linearRgb) : 0;
        *(__int64*)&startStyle->RawColor = g1;

        heap = GMemory_pGlobalHeap;
        __int64 mem2 = (__int64)heap->vtbl->Alloc_A(heap, 0x28, 0);
        __int64 g2 = mem2 ? GGradientData_ctor(mem2, *(unsigned char*)dst2, numGrad, linearRgb) : 0;
        *(long long*)&dst2->RawColor = g2;

        if (startStyle->RawColor && g2) {
            unsigned int count = numGrad;
            if (numGrad) {
                uintptr_t off = 0;
                uintptr_t n = count;
                do {
                    GFxGradientRecord_Read(*(char**)&((GFxGradientData*)startStyle->RawColor)->pRecords + off, (char*)process, tagType);
                    GFxGradientRecord_Read(((Struct_140e7a410_unk08*)dst2->RawColor)->pRecords + off, (char*)process, tagType);
                    off += 8;
                    --n;
                } while (n);
            }
            GFxLogBase_LogParse_634c0(s, str_morphFsrNumGradients, count);
            if (*(unsigned char*)startStyle == 0x13) {
                short f1 = ReadS16(s);
                ((GFxGradientData*)startStyle->RawColor)->FocalRatio = (float)f1 * 0.00390625f;
                short f2 = ReadS16(s);
                ((Struct_140e7a410_unk08*)dst2->RawColor)->FocalRatio = (float)f2 * 0.00390625f;
            }
        } else {
            *(unsigned char*)startStyle = 0;
            *(unsigned char*)dst2 = 0;
        }
    } else if ((t & 0x40) != 0) {
        unsigned int bmpId = ReadU16(s);
        GFxLogBase_LogParse_634c0(s, str_morphFsrBitmapChar, bmpId);
        *(unsigned int*)&endStyle = bmpId;
        GFxMovieDataDef_LoadTaskData_GetResourceHandle((char*)(void*)process->pLoadData, (char*)&startStyle->pImage, (unsigned int*)&endStyle);
        GFxResourcePtr_GFxImageResource_assign_03b30(&(*(unsigned char(*)[16])(&dst2->pImage)), &startStyle->pImage);
        GFxStream_ReadMatrix(s, &startStyle->ImageMatrix_M_);
        GFxStream_ReadMatrix(s, &(*(unsigned char(*)[8])(&dst2->ImageMatrix_M_)));
    }
}
