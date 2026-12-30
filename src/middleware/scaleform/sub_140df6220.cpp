// name: GFxExporterInfoImpl::ReadExporterInfoTag  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared void GFxExporterInfoImpl::ReadExporterInfoTag(GFxStream *,GFxTagType))
// sub_140df6220: reads export info tag data from a GFx stream into the export info structure
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df6220_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxExporterInfoImpl at the same offsets
struct Struct_140df6220_a1 {
    unsigned int combined;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long prefixChars;           // 08  src: GUESS (medium)
    unsigned long long swfNameChars;           // 10  src: GUESS (medium)
    unsigned short version;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    unsigned int flags;                 // 1C  src: GUESS (low)
    unsigned long long Prefix;           // 20
    unsigned long long SWFName;           // 28
    void* codeOffsets;                        // 30  src: GUESS (low)
    unsigned long long outCount;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140df6220_a1) == 0x40, "Struct_140df6220_a1 layout");
}

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" char GFxStream_ReadStringWithLength_79810(Struct_140d271d0* self, unsigned long long* string);  // 140d79810
extern "C" void GArrayDataBase_Reserve_f66d0(long long* self, long long pheapAddr, long long newCapacity);  // 140df66d0
extern "C" void GArrayData_Resize_f6770(unsigned long long* self, unsigned long long newSize);  // 140df6770

extern "C" char str_141a3beb0[];
extern "C" char DAT_141b58020[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct TempArray {
    uint32_t* data;
    uint64_t size;
    uint64_t capacity;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140df6220(Struct_140df6220_a1* exportInfo /* src: GUESS (medium) */, Struct_140d271d0* stream /* src: GUESS (medium) */, unsigned int tag /* src: GUESS (low) */) {
    int availEnd = stream->bufferedSize;
    stream->unusedBitCount = 0;
    uint32_t pos = stream->bufferPosition;
    uint32_t flags = 0;

    if ((int)(availEnd - pos) < 2) {
        GFxStream_PopulateBuffer(stream, 2);
        pos = stream->bufferPosition;
        availEnd = stream->bufferedSize;
    }
    uint8_t* buf = (uint8_t*)stream->buffer;
    uint16_t hi = buf[pos + 1];
    uint16_t ver = buf[pos] | (hi << 8);
    pos += 2;
    stream->bufferPosition = pos;

    if (ver >= 0x10Au) {
        stream->unusedBitCount = 0;
        if ((int)(availEnd - pos) < 4) {
            GFxStream_PopulateBuffer(stream, 4);
            pos = stream->bufferPosition;
            buf = (uint8_t*)stream->buffer;
            availEnd = stream->bufferedSize;
        }
        flags = (uint32_t)buf[pos] | (((uint32_t)buf[pos + 1] | (((uint32_t)buf[pos + 2] | ((uint32_t)buf[pos + 3] << 8)) << 8)) << 8);
        pos += 4;
        stream->bufferPosition = pos;
    }

    stream->unusedBitCount = 0;
    if ((int)(availEnd - pos) < 2) {
        GFxStream_PopulateBuffer(stream, 2);
        pos = stream->bufferPosition;
        buf = (uint8_t*)stream->buffer;
    }
    uint8_t b1 = buf[pos + 1];
    uint8_t b0 = buf[pos];
    stream->bufferPosition = pos + 2;

    unsigned long long str1;
    unsigned long long str2;
    GString_ctor_fc9d0(&str1);
    GString_ctor_fc9d0(&str2);
    GFxStream_ReadStringWithLength_79810(stream, &str1);
    GFxStream_ReadStringWithLength_79810(stream, &str2);

    TempArray arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacity = 0;

    uint32_t* dataPtr = nullptr;
    uint64_t curSize = 0;
    uint64_t finalSize = 0;
    uint64_t curCap = 0;
    uint32_t* finalData = nullptr;

    if (ver >= 0x36Fu) {
        uint32_t p = stream->bufferPosition;
        int rem = stream->bufferedSize - p;
        stream->unusedBitCount = 0;
        if (rem < 2) {
            GFxStream_PopulateBuffer(stream, 2);
            p = stream->bufferPosition;
        }
        uint8_t* b = (uint8_t*)stream->buffer;
        finalSize = 0;
        uint16_t count = b[p] | (b[p + 1] << 8);
        stream->bufferPosition = p + 2;
        if (count) {
            uint64_t prevSize = 0;
            uint64_t remCount = count;
            uint64_t savedSize = 0;
            for (;;) {
                uint32_t swfNameRaw = stream->bufferPosition;
                int rem2 = stream->bufferedSize - swfNameRaw;
                stream->unusedBitCount = 0;
                if (rem2 < 4) {
                    GFxStream_PopulateBuffer(stream, 4);
                    swfNameRaw = stream->bufferPosition;
                    prevSize = savedSize;
                }
                uint8_t* b2 = (uint8_t*)stream->buffer;
                uint32_t val = (uint32_t)b2[swfNameRaw] | (((uint32_t)b2[swfNameRaw + 1] | (((uint32_t)b2[swfNameRaw + 2] | ((uint32_t)b2[swfNameRaw + 3] << 8)) << 8)) << 8);
                stream->bufferPosition = swfNameRaw + 4;
                ++curSize;
                if (curSize >= prevSize) {
                    if (curSize >= curCap) {
                        uint64_t newCap = curSize + (curSize >> 2);
                        GArrayDataBase_Reserve_f66d0((long long*)&arr, (long long)&arr, newCap);
                        dataPtr = arr.data;
                        curCap = arr.capacity;
                    }
                } else if (curSize < (curCap >> 1)) {
                    GArrayDataBase_Reserve_f66d0((long long*)&arr, (long long)&arr, curSize);
                    dataPtr = arr.data;
                    curCap = arr.capacity;
                }
                dataPtr[curSize - 1] = val;
                savedSize = curSize;
                arr.size = curSize;
                prevSize = curSize;
                if (!--remCount) {
                    finalData = dataPtr;
                    finalSize = curSize;
                    break;
                }
            }
        }
    }

    uint32_t combined = (uint32_t)b0 | ((uint32_t)b1 << 8);
    const char* s1 = ((GString__DataDesc*)(str1 & ~3ULL))->Data;
    const char* s2 = ((GString__DataDesc*)(str2 & ~3ULL))->Data;
    GFxLogBase_LogParse_634c0(
        stream,
        str_ExportInfoTagTypeToolVerImgfmtPrefix,
        tag,
        (unsigned int)(ver >> 8),
        (unsigned int)(uint8_t)ver,
        combined,
        s1,
        s2,
        flags);

    exportInfo->combined = combined;
    exportInfo->version = ver;

    uintptr_t prefixRaw = (str1 & ~3ULL) + 0xC;
    const char* str = prefixRaw ? (const char*)prefixRaw : str_Empty_19;
    BSFixedString_Set(&exportInfo->Prefix, str);

    uintptr_t swfNameRaw = (str2 & ~3ULL) + 0xC;
    const char* swfName = swfNameRaw ? (const char*)swfNameRaw : str_Empty_19;
    BSFixedString_Set(&exportInfo->SWFName, swfName);

    exportInfo->flags = flags;
    exportInfo->swfNameChars = (exportInfo->SWFName & ~3ULL) + 0xC;
    exportInfo->prefixChars = (exportInfo->Prefix & ~3ULL) + 0xC;

    GArrayData_Resize_f6770((unsigned long long*)&exportInfo->codeOffsets, finalSize);
    uint64_t outCount = exportInfo->outCount;
    for (uint64_t i = 0; i < outCount; ++i) {
        ((uint32_t*)exportInfo->codeOffsets)[i] = finalData[i];
    }

    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, dataPtr);

    GString__DataDesc* node2 = (GString__DataDesc*)(str2 & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&node2->RefCount, -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node2);
    }

    GString__DataDesc* node1 = (GString__DataDesc*)(str1 & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&node1->RefCount, -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node1);
    }
}
