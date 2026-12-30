// name: BGSSaveGameBuffer::CompressAndWriteBlock  // src: GUESS (confidence: medium) (compresses buffer from +0xbc4 via ZLib/LZ4 vtable, writes sizes and payload, called from Save_Impl)
// sub_14159b530: compresses the stream buffer (ZLib or LZ4) from offset +0xbc4 and writes uncompressed/compressed sizes and payload
#include <stdint.h>
#include "types/_A0x5fbdcd4e__LZ4Compression.h"
#include "types/_A0x5fbdcd4e__ZLibCompression.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14159b530_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159b530_a1 {
    unsigned long long unk00;           // 00
    unsigned int position;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned long long writeFunc;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xBA0];
    unsigned int uncompressedSize;                // BC0  src: GUESS (medium)
    unsigned int startOffset;                // BC4  src: GUESS (medium)
    unsigned short compressionType;              // BC8  src: GUESS (medium)
    unsigned char _pad_BCA[0x6];
};
static_assert(sizeof(Struct_14159b530_a1) == 0xBD0, "Struct_14159b530_a1 layout");
}

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" long long sub_14159ba30(_A0x5fbdcd4e__LZ4Compression* a1, const char* src, unsigned long long inputSize, char* dst, unsigned long long maxOut);
extern "C" long long sub_14159bb80(_A0x5fbdcd4e__LZ4Compression* a1, unsigned int inputSize);
extern "C" unsigned long long ZLibCompression_GetCompressBound(_A0x5fbdcd4e__ZLibCompression* a1, unsigned int a2);  // 14159bba0

extern "C" unsigned int DAT_141a41400;
extern "C" void* vtbl_141b51f20[];
extern "C" void* vtbl_141b51f48[];

namespace {

struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct Compressor {
    void** vftable;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14159b530(Struct_14159b530_a1* archive /* src: GUESS (low) */) {
    unsigned int startOffset = archive->startOffset;
    unsigned int (*getSize)(void*) = *(unsigned int (**)(void*))(archive->unk00 + 0x50);
    unsigned int uncompSize = getSize(archive) - startOffset;
    archive->uncompressedSize = uncompSize;

    Compressor lzCodec;
    lzCodec.vftable = vtbl_141b51f20;
    Compressor zlib;
    zlib.vftable = vtbl_141b51f48;

    Compressor* comp;
    unsigned short mode = archive->compressionType;
    if (mode == 1) {
        comp = &zlib;
    } else if (mode == 2) {
        comp = &lzCodec;
    } else {
        return;
    }

    unsigned long long (*getMaxCompressedSize)(void*, unsigned int) =
        (unsigned long long (*)(void*, unsigned int))comp->vftable[1];
    unsigned long long maxCompSize = getMaxCompressedSize(comp, uncompSize);

    ScrapBuffer buf(maxCompSize, 8);

    u64 rawBufPtr = buf.ptr;
    unsigned long long offset = archive->startOffset;
    void** vtbl = comp->vftable;
    unsigned int srcSize = archive->uncompressedSize;
    char* (*getData)(void*) = *(char* (**)(void*))(archive->unk00 + 0xa0);
    char* srcData = getData(archive);

    unsigned long long (*compressFn)(void*, const char*, unsigned int, unsigned long long, unsigned long long) =
        (unsigned long long (*)(void*, const char*, unsigned int, unsigned long long, unsigned long long))vtbl[2];
    unsigned long long compSize = compressFn(comp, srcData + offset, srcSize, rawBufPtr, maxCompSize);

    if (compSize) {
        void (*seekFn)(void*, unsigned int, unsigned int) =
            *(void (**)(void*, unsigned int, unsigned int))(archive->unk00 + 0x30);
        seekFn(archive, archive->startOffset, kInt32_0);

        typedef int (*WriteFn)(void*, const void*, unsigned int, int*, int);

        int count = 1;
        archive->position += (((WriteFn)archive->writeFunc))(archive, &archive->uncompressedSize, 4, &count, 1);

        unsigned int compSize32 = compSize;
        count = 1;
        archive->position += (((WriteFn)archive->writeFunc))(archive, &compSize32, 4, &count, 1);

        count = 1;
        archive->position += (((WriteFn)archive->writeFunc))(archive, (const void*)buf.ptr, compSize32, &count, 1);

        void (*setEndFn)(void*, unsigned long long) =
            *(void (**)(void*, unsigned long long))(archive->unk00 + 0x98);
        setEndFn(archive, (unsigned long long)archive->startOffset + 8 + compSize);
    }
}
