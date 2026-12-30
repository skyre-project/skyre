// name: GFx_DefineExternalGradientImageLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void GFx_DefineExternalGradientImageLoader(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e0dff0: reads a 2-byte-window packed record from a stream (+0x3e8 or +0x48), decodes fields, calls into the table and releases a refcounted ref.
#include "types/GFxLoadProcess.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e0dff0_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0dff0_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void GString_ctor_fc9d0(unsigned long long* out);  // 140cfc9d0
extern "C" char GFxStream_ReadStringWithLength_79810(Struct_140d271d0* self, unsigned long long* string);  // 140d79810
extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0
extern "C" void* GFx_AddImageFileResource(void* result, void* process, unsigned* resourceId, const char* fileName, const char* exportName, unsigned short format, short targetWidth, short targetHeight, unsigned char flags);  // 140e0e950
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char DAT_141a3d500[];
extern "C" char DAT_141b58020[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct OutRec {
    int ok;
    int pad;
    void* p;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e0dff0(GFxLoadProcess* object /* src: GUESS (low) */, unsigned* pa) {
    Struct_140d271d0* unk3E8 = (Struct_140d271d0*)(char*)object->pAltStream;
    if (!unk3E8)
        unk3E8 = (Struct_140d271d0*)&object->ProcessInfo_Stream___vftable;
    int unk50 = unk3E8->bufferedSize;
    unsigned unk4C = unk3E8->bufferPosition;
    unk3E8->unusedBitCount = 0;
    if (unk50 - (int)unk4C < 2) {
        GFxStream_PopulateBuffer(unk3E8, 2);
        unk4C = unk3E8->bufferPosition;
        unk50 = unk3E8->bufferedSize;
    }
    char* unk60 = (char*)unk3E8->buffer;
    unsigned highByte = ((unsigned)(unsigned char)unk60[unk4C + 1] | 0x500u) << 8;
    unsigned lowByte = (unsigned char)unk60[unk4C];
    unsigned readPosition = unk4C + 2;
    unk3E8->bufferPosition = readPosition;
    unsigned ebp = highByte | lowByte;
    unk3E8->unusedBitCount = 0;
    if (unk50 - (int)readPosition < 2) {
        GFxStream_PopulateBuffer(unk3E8, 2);
        unk60 = (char*)unk3E8->buffer;
        unk50 = unk3E8->bufferedSize;
        readPosition = unk3E8->bufferPosition;
    }
    unsigned short r15w = ((unsigned)(unsigned char)unk60[readPosition + 1] << 8) | (unsigned char)unk60[readPosition];
    unk3E8->unusedBitCount = 0;
    unsigned secondPosition = readPosition + 2;
    unk3E8->bufferPosition = secondPosition;
    if (unk50 - (int)secondPosition < 2) {
        GFxStream_PopulateBuffer(unk3E8, 2);
        secondPosition = unk3E8->bufferPosition;
    }
    unsigned edi = (unsigned char)unk60[secondPosition];
    unsigned ebx = (unsigned char)unk60[secondPosition + 1];
    unk3E8->bufferPosition = secondPosition + 2;
    unsigned long long fileString;
    GString_ctor_fc9d0(&fileString);
    GFxStream_ReadStringWithLength_79810(unk3E8, &fileString);
    GFxLogBase_LogParse_634c0(unk3E8, str_DefineExternalGradientImageTagInfo, (int)*pa, (int)ebp, (int)r15w,
                              (void*)((fileString & 0xFFFFFFFFFFFFFFFCull) + 0xC), (int)((ebx << 8) | edi));
    unsigned resourceId = ebp;
    OutRec r;
    GFx_AddImageFileResource(&r, object, &resourceId, (const char*)((fileString & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                             str_Empty_19, r15w, 0, 0, 1);
    if (!r.ok && r.p)
        GFxResource_Release_07fb0((void**)r.p);
    long result = _InterlockedExchangeAdd((volatile long*)&((Struct_140e0dff0_xFFFFFFFFFFFFFFFCull*)(fileString & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1);
    if (result == 1) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        return ((long long (*)(void*, void*))obj->vtbl->Free)(obj, (void*)(fileString & 0xFFFFFFFFFFFFFFFCull));
    }
    return (unsigned)result;
}
