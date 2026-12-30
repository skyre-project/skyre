// name: LoadDDSFromStream  // src: GUESS (confidence: medium) (checks "DDS " magic and 0x7c header size, reads DX10 extension, copies header, then decodes body via)
// Parses a DDS/DX10 header read from stream a2 into a4, dispatches body decode to sub_14101f570, releases the scratch buffer.
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14101ee90_hdrOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101ee90_hdrOut {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    double unk70;                       // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14101ee90_hdrOut) == 0x80, "Struct_14101ee90_hdrOut layout");
}

namespace {
// Struct_14101ee90_hdrSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101ee90_hdrSrc {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    double unk70;                       // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14101ee90_hdrSrc) == 0x80, "Struct_14101ee90_hdrSrc layout");
}

namespace {
// Struct_14101ee90_ddsBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101ee90_ddsBuf {
    int magic;                          // 00  src: GUESS (medium)
    int headerSize;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x44];
    int pixelFormatSize;                          // 4C  src: GUESS (medium)
    char pixelFormatFlags;                         // 50  src: GUESS (medium)
    unsigned char _pad_51[0x3];
    int fourCc;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101ee90_ddsBuf) == 0x58, "Struct_14101ee90_ddsBuf layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int CreateTextureFromDDS(long long d3dDevice, char* p, char* q, unsigned int n, unsigned long long* out, unsigned long long x, int y);  // 14101f570
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct HdrBuf {
    unsigned long long q0;
    unsigned long long q1;
    unsigned long long q2;
    int d3;
};
}

extern "C" unsigned int sub_14101ee90(long long ctx /* src: GUESS (low) */, NiBinaryStream* stream /* src: GUESS (medium) */, u64* outSize /* src: GUESS (medium) */, Struct_14101ee90_hdrOut* hdrOut /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    Struct_14101ee90_ddsBuf* ddsBuf;  // src: GUESS (low)
    unsigned int bytesToRead;  // src: GUESS (low)
    unsigned int bodyOffset;  // src: GUESS (low)
    unsigned int result;  // src: GUESS (medium) (HRESULT returned to caller)
    unsigned int bytesRead;  // src: GUESS (low)
    int readFlags;  // src: GUESS (low)
    bool hasDX10;  // src: GUESS (low)
    Struct_14101ee90_hdrSrc* hdrSrc;  // src: GUESS (low)
    HdrBuf hdrBuf;  // src: GUESS (low)
    // 0x80070057 = E_INVALIDARG, 0x80004005 = E_FAIL, 0x8007000e = E_OUTOFMEMORY
    if (!ctx || (!stream && !outSize))
        return 0x80070057;
    ddsBuf = 0;
    *outSize = 0;
    hdrBuf.q0 = 0;
    hdrBuf.q1 = 0;
    hdrBuf.q2 = 0;
    hdrBuf.d3 = 0;
    stream->get_info(&hdrBuf);
    bytesToRead = hdrBuf.q1;
    bodyOffset = 0x80;
    if (bytesToRead < 0x80) {
        result = 0x80004005;
        goto cleanup;
    }
    ddsBuf = (Struct_14101ee90_ddsBuf*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_func_0b9b0(), bytesToRead, 0x10, true);  // src: GUESS (low)
    if (!ddsBuf) {
        result = 0x8007000e;
        goto cleanup;
    }
    readFlags = 1;
    bytesRead = ((unsigned int (*)(char*, char*, unsigned int, int*, int))(stream->_readFn))((char*)stream, (char*)ddsBuf, bytesToRead, &readFlags, 1);
    stream->_absoluteCurrentPos += bytesRead;
    // "DDS " magic, DDS_HEADER size 0x7c, pixel format size 0x20
    if (bytesRead < bytesToRead || ddsBuf->magic != 0x20534444 || ddsBuf->headerSize != 0x7c || ddsBuf->pixelFormatSize != 0x20) {
        result = 0x80004005;
        goto cleanup;
    }
    hdrSrc = (Struct_14101ee90_hdrSrc*)&ddsBuf->headerSize;
    hasDX10 = false;
    // pixel format FourCC == "DX10" means a 0x14-byte extension follows the header
    if ((ddsBuf->pixelFormatFlags & 4) != 0 && ddsBuf->fourCc == 0x30315844) {
        if (bytesToRead < 0x94) {
            result = 0x80004005;
            goto cleanup;
        }
        hasDX10 = true;
    }
    _mm_storeu_si128((__m128i*)hdrOut, _mm_loadu_si128((__m128i*)hdrSrc));
    if (hasDX10)
        bodyOffset = 0x94;
    _mm_storeu_si128((__m128i*)&hdrOut->unk10, _mm_loadu_si128((__m128i*)&hdrSrc->unk10));
    _mm_storeu_si128((__m128i*)&hdrOut->unk20, _mm_loadu_si128((__m128i*)&hdrSrc->unk20));
    _mm_storeu_si128((__m128i*)&hdrOut->unk30, _mm_loadu_si128((__m128i*)&hdrSrc->unk30));
    _mm_storeu_si128((__m128i*)&hdrOut->unk40, _mm_loadu_si128((__m128i*)&hdrSrc->unk40));
    _mm_storeu_si128((__m128i*)&hdrOut->unk50, _mm_loadu_si128((__m128i*)&hdrSrc->unk50));
    _mm_storeu_si128((__m128i*)&hdrOut->unk60, _mm_loadu_si128((__m128i*)&hdrSrc->unk60));
    hdrOut->unk70 = hdrSrc->unk70;
    hdrOut->unk78 = hdrSrc->unk78;
    result = CreateTextureFromDDS(ctx, (char*)hdrSrc, (char*)ddsBuf + bodyOffset, bytesToRead - bodyOffset, outSize, flags, extra);  // src: GUESS (low)
cleanup:
    // one-time init of the allocator slot, then release the scratch buffer
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ddsBuf, true);  // src: GUESS (low)
    return result;
}
