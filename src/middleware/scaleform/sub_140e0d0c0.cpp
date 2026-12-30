// name: GFx_DefineExternalImageLoader2  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void GFx_DefineExternalImageLoader2(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e0d0c0: Scaleform GFx DefineExternalGradient2 tag loader
#include "types/GFxLoadProcess.h"
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e0d0c0_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0d0c0_hdr {
    unsigned char _pad_0[0x18];
    unsigned short version;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0d0c0_hdr) == 0x1A, "Struct_140e0d0c0_hdr layout");
}

namespace {
// Struct_140e0d0c0_s2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0d0c0_s2 {
    unsigned char _pad_0[0x29];
    unsigned char unk29;  // 29
    unsigned char _pad_2A[0x22];
    unsigned int unk4C;                 // 4C
    int unk50;                          // 50
    unsigned char _pad_54[0xC];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140e0d0c0_s2) == 0x68, "Struct_140e0d0c0_s2 layout");
}

extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" char GFxStream_ReadStringWithLength_79810(Struct_140d271d0* self, unsigned long long* string);  // 140d79810
extern "C" void* GFx_AddImageFileResource(void* result, void* process, unsigned* resourceId, const char* fileName, const char* exportName, unsigned short format, short targetWidth, short targetHeight, unsigned char flags);  // 140e0e950

extern "C" char str_141a3d340[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct RetBuf {
    int type;
    int pad;
    void** ptr;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e0d0c0(GFxLoadProcess* process /* src: GUESS (medium) */, unsigned* tagInfo /* src: GUESS (medium) */) {
    Struct_140d271d0* stream = (Struct_140d271d0*)(char*)process->pAltStream;
    char* fallbackStream = (char*)&process->ProcessInfo_Stream___vftable;
    char* movieDef = (char*)process->pLoadData + 0x78;
    Struct_140e0d0c0_hdr* hdr = nullptr;
    if (*(unsigned*)movieDef != 0)
        hdr = (Struct_140e0d0c0_hdr*)movieDef;
    if (!stream)
        stream = (Struct_140d271d0*)fallbackStream;

    unsigned short version = hdr->version;

    unsigned pos = stream->bufferPosition;
    int avail = stream->bufferedSize - (int)pos;
    stream->unusedBitCount = 0;
    if (avail < 4) {
        GFxStream_PopulateBuffer(stream, 4);
        pos = stream->bufferPosition;
    }
    unsigned char* buf = (unsigned char*)stream->buffer;
    unsigned gradId = ((unsigned)buf[pos + 3] << 24) | ((unsigned)buf[pos + 2] << 16) | ((unsigned)buf[pos + 1] << 8) | (unsigned)buf[pos];
    stream->bufferPosition = pos + 4;

    unsigned short format = GFxLoadProcess_ReadU16((char*)process);
    unsigned short targetWidth = GFxLoadProcess_ReadU16((char*)process);
    unsigned short targetHeight = GFxLoadProcess_ReadU16((char*)process);

    unsigned long long str1;
    unsigned long long str2;
    GString_ctor_fc9d0(&str1);
    GString_ctor_fc9d0(&str2);
    GFxStream_ReadStringWithLength_79810(stream, &str1);
    GFxStream_ReadStringWithLength_79810(stream, &str2);

    unsigned char flags;
    if (version >= 0x36Eu) {
        Struct_140d271d0* s2 = (Struct_140d271d0*)(char*)process->pAltStream;
        if (!s2)
            s2 = (Struct_140d271d0*)fallbackStream;
        unsigned pos2 = s2->bufferPosition;
        int avail2 = s2->bufferedSize - (int)pos2;
        s2->unusedBitCount = 0;
        if (avail2 < 1) {
            GFxStream_PopulateBuffer1((char*)s2);
            pos2 = s2->bufferPosition;
        }
        unsigned char* buf2 = (unsigned char*)s2->buffer;
        flags = buf2[pos2];
        s2->bufferPosition = pos2 + 1;
    } else {
        flags = 1;
    }

    GFxLogBase_LogParse_634c0(
        stream,
        str_DefineExternalImage2TagInfoTagTypeId0x,
        *tagInfo,
        gradId,
        (unsigned)format,
        ((GString__DataDesc*)(str2 & ~3ULL))->Data,
        ((GString__DataDesc*)(str1 & ~3ULL))->Data,
        (unsigned)targetWidth,
        (unsigned)targetHeight);

    unsigned idArg = gradId & 0x9FFFFu;
    RetBuf res;
    GFx_AddImageFileResource(
        &res,
        process,
        &idArg,
        ((GString__DataDesc*)(str2 & ~3ULL))->Data,
        ((GString__DataDesc*)(str1 & ~3ULL))->Data,
        format,
        targetWidth,
        targetHeight,
        flags);

    if (res.type == 0 && res.ptr != nullptr)
        GFxResource_Release_07fb0(res.ptr);

    GString__DataDesc* fileDesc = (GString__DataDesc*)(str2 & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&fileDesc->RefCount, -1) == 1) {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, fileDesc);
    }

    GString__DataDesc* exportDesc = (GString__DataDesc*)(str1 & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&exportDesc->RefCount, -1) == 1) {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, exportDesc);
    }
}
