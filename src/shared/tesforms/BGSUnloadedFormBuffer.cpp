// BGSUnloadedFormBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSUnloadedFormBuffer.h
#include "types/BGSUnloadedFormBuffer.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSLoadGameBuffer.h"
namespace {
struct Struct_14063a790_payloadHeader;
}
namespace {
// Struct_14063a790_payloadHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063a790_payloadHeader {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02[0x6];           // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14063a790_payloadHeader) == 0x8, "Struct_14063a790_payloadHeader layout");
}
namespace {
// Struct_14063a790_srcPtr: a record only this function uses, as far as it is known; src: SHAPE (used as BGSUnloadedFormBuffer by the code it comes from or goes to, field names from there)
struct Struct_14063a790_srcPtr {
    Struct_14063a790_payloadHeader* bufferBuffer;  // 00
};
static_assert(sizeof(Struct_14063a790_srcPtr) == 0x8, "Struct_14063a790_srcPtr layout");
}
extern "C" void BGSNumericIDIndex_SetNumericID(void* d, unsigned int v);
extern "C" unsigned int LoadGameSizeFromBuffer(const void* src, void* outVal, int mode);
extern "C" void SaveGameSizeToFile(void* stream, int val, int mode);
// 1406141e0
namespace {
#pragma pack(push, 1)
struct Header9 {
    uint16_t f0;
    uint8_t f2;
    uint32_t f3;
    uint8_t f7;
    uint8_t f8;
};
#pragma pack(pop)

struct Stream {
    uint64_t pad0;
    uint32_t totalWritten;
    uint32_t padC;
    uint64_t pad10;
    unsigned int (*write)(Stream*, const void*, unsigned int, int*, int);
};
}
// Opaque_14063a8b0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063a8b0_srcPtr;
namespace {
}
typedef unsigned long long u64;
extern "C" char* DAT_143223e18;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void SaveGameSizeToBuffer(void* dst, unsigned int val, int mode);
extern "C" unsigned int LoadGameSizeFromFile(void* stream, void* outVal, int mode);
extern "C" unsigned int BGSSaveLoadGame_GetCurrentMinorVersion(void* a);
extern "C" unsigned int BGSSaveLoadUtilities_CompressBuffer(void* dst, unsigned int dstLen, void* src, unsigned int srcLen);
extern "C" void BGSSaveLoadBuffer_AllocateBuffer(void* out, unsigned int size);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
// 140cdd7e0
namespace {

#pragma pack(push, 1)
struct ChunkHeader {
    uint16_t f0;
    uint8_t f2;
    uint32_t f3;
    uint8_t f7;
    uint8_t f8;
};
#pragma pack(pop)

struct Stream_14063a8b0 {
    uint64_t unk00;
    uint32_t pos;
    uint32_t unk0C;
    uint32_t (*read)(Stream_14063a8b0*, void*, uint32_t, uint32_t*, int);
};

struct ScratchBuffer {
    uint8_t local[0x1000];
    uint8_t* ptr;

    __forceinline ScratchBuffer(uint32_t size) {
        if (size > 0x1000) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            ptr = (uint8_t*)heap->Allocate(size, 8);
        } else {
            ptr = local;
        }
    }

    __forceinline ~ScratchBuffer() {
        if (ptr != local) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            heap->Deallocate((u64)ptr);
        }
    }
};

}
namespace {
struct Struct_14063b0a0_hdr;
}
// Opaque_14063b0a0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063b0a0_data;
namespace {
}
extern "C" unsigned int sub_1406141a0(void* a);
extern "C" unsigned int sub_1406141c0(void* a);
extern "C" void BGSSaveLoadFormInfo_SetFormType(void* self, unsigned int type);
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);
// sub_14063b260: deref *a1; if null return 0; else call sub_140614380(p+2, &out, *p>>6) and return out. (src: GUESS (low))
namespace {
struct Struct_14063b260_data;
}
namespace {
}
// sub_14063b2a0: read two varint-like values from *a1 via sub_140614380; return the nonzero second value, else the first.
namespace {
struct Struct_14063b2a0_header;
}
namespace {
}
// sub_14063b320: returns 2 * sub_1406141c0(**a1 >> 6) + 9
namespace {
}
extern "C" void BGSSaveLoadUtilities_DecompressBuffer(void* a1, int a2, void* a3, int a4);
namespace {
struct Struct_14063ad10_p;
}
namespace {
// Struct_14063ad10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063ad10_a1 {
    Struct_14063ad10_p* buffer;  // 00  // src: FO4_PDB (confidence: high) (BGSUnloadedFormBuffer::Buffer)
};
static_assert(sizeof(Struct_14063ad10_a1) == 0x8, "Struct_14063ad10_a1 layout");
}
typedef uint64_t u64;
struct MemoryManager;
struct ScrapHeap;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
// 140cdd7e0
namespace {

struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void MMFree(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

}

// sub_14063a790  name: BGSUnloadedFormBuffer::Save  // src: FO4_PDB (BGSUnloadedFormBuffer::Save, Diaphora partial match (Local affinity, ratio 0.704), agrees with candidate rank 1)
// Writes a 9-byte record header, two variable-length integers, and raw payload data to a stream.
void BGSUnloadedFormBuffer::Save(void* stream__p, unsigned int numericId /* src: GUESS (medium) */, int extraValue /* src: GUESS (low) */) {
    SKD_FN(14063a790);
    Struct_14063a790_srcPtr* srcPtr /* src: GUESS (medium) */ = (Struct_14063a790_srcPtr*)this;
    Stream* stream /* src: GUESS (high) */ = (Stream*)stream__p;
    Struct_14063a790_payloadHeader* payloadHeader = srcPtr->bufferBuffer;  // src: GUESS (medium)
    Header9 recordHeader;  // src: GUESS (medium)
    recordHeader.f0 = 0;
    recordHeader.f2 = 0;
    recordHeader.f3 = 0;
    unsigned char* readPtr = (unsigned char*)&payloadHeader->unk02;  // src: GUESS (medium)
    // Clear the two trailing header bytes (f7, f8) in one 16-bit store.
    *(uint16_t*)&recordHeader.f7 = 0;

    BGSNumericIDIndex_SetNumericID(&recordHeader, numericId);
    recordHeader.f3 = extraValue;
    recordHeader.f7 = payloadHeader->unk00;
    recordHeader.f8 = payloadHeader->unk01;

    int itemCount = 1;  // src: GUESS (low)
    stream->totalWritten += stream->write(stream, &recordHeader, 9, &itemCount, 1);

    // Top two bits of the f7 byte select the varint encoding mode.
    unsigned int mode = (unsigned int)recordHeader.f7 >> 6;  // src: GUESS (medium)
    unsigned int varLen1 = 0;  // src: GUESS (medium)
    readPtr += LoadGameSizeFromBuffer(readPtr, &varLen1, mode);
    SaveGameSizeToFile(stream, varLen1, mode);

    unsigned int varLen2 = 0;  // src: GUESS (medium)
    readPtr += LoadGameSizeFromBuffer(readPtr, &varLen2, mode);
    SaveGameSizeToFile(stream, varLen2, mode);

    if (varLen1) {
        itemCount = 1;
        stream->totalWritten += stream->write(stream, readPtr, varLen1, &itemCount, 1);
    }
}

// sub_14063a8b0  name: BGSUnloadedFormBuffer::Load  // src: LE_MAP (?Load@BGSUnloadedFormBuffer@@QAEXPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14063a8b0: reads and optionally decompresses a stream chunk into an output buffer
void BGSUnloadedFormBuffer::Load(void* stream__p) {
    SKD_FN(14063a8b0);
    Stream_14063a8b0* stream /* src: GUESS (medium) */ = (Stream_14063a8b0*)stream__p;
    ChunkHeader hdr;  // src: GUESS (medium)
    hdr.f0 = 0;
    hdr.f2 = 0;
    hdr.f3 = 0;
    hdr.f7 = 0;
    hdr.f8 = 0;

    uint32_t sizeA = 1;  // src: GUESS (low)
    stream->pos += stream->read(stream, &hdr, 9, &sizeA, 1);

    uint8_t ver = BGSSaveLoadGame_GetCurrentMinorVersion(pSaveLoadGame);  // src: GUESS (low)
    sizeA = 0;
    if (ver >= 0x33u) {
        unsigned int mode = hdr.f7 >> 6;  // src: GUESS (low)
        unsigned int sizeB = 0;  // src: GUESS (low)
        unsigned int lenBytes = LoadGameSizeFromFile(stream, &sizeA, mode);  // src: GUESS (low)
        LoadGameSizeFromFile(stream, &sizeB, mode);
        BGSSaveLoadBuffer_AllocateBuffer(this, sizeA + 2 + lenBytes * 2);

        uint8_t* dst = (uint8_t*)this->bufferBuffer;  // src: GUESS (low)
        dst[1] = hdr.f8;
        dst[0] = hdr.f7;
        dst += 2;

        SaveGameSizeToBuffer(dst, sizeA, mode);
        dst += lenBytes;
        SaveGameSizeToBuffer(dst, sizeB, mode);

        if (sizeA != 0) {
            uint32_t count = 1;  // src: GUESS (low)
            stream->pos += stream->read(stream, dst + lenBytes, sizeA, &count, 1);
        }
    } else {
        unsigned int mode = hdr.f7 >> 6;  // src: GUESS (low)
        unsigned int lenBytes = LoadGameSizeFromFile(stream, &sizeA, mode);  // src: GUESS (low)
        uint32_t savedLenBytes = lenBytes;  // src: GUESS (low)

        ScratchBuffer rawBuf(sizeA);  // src: GUESS (medium)
        uint32_t count = 1;  // src: GUESS (low)
        stream->pos += stream->read(stream, rawBuf.ptr, sizeA, &count, 1);

        ScratchBuffer compBuf(sizeA);  // src: GUESS (medium)
        unsigned int compSize = BGSSaveLoadUtilities_CompressBuffer(rawBuf.ptr, sizeA, compBuf.ptr, sizeA);  // src: GUESS (low)
        unsigned int finalSize = compSize ? compSize : sizeA;  // src: GUESS (low)

        BGSSaveLoadBuffer_AllocateBuffer(this, finalSize + (lenBytes + 1) * 2);
        uint8_t* dst = (uint8_t*)this->bufferBuffer;  // src: GUESS (low)
        dst[1] = hdr.f8;
        dst[0] = hdr.f7;
        dst += 2;

        SaveGameSizeToBuffer(dst, finalSize, mode);
        dst += savedLenBytes;

        unsigned int origSizeField = compSize ? sizeA : 0;  // src: GUESS (low)
        SaveGameSizeToBuffer(dst, origSizeField, mode);

        const Opaque_14063a8b0_srcPtr* srcPtr = (Opaque_14063a8b0_srcPtr*)(compSize ? compBuf.ptr : rawBuf.ptr);  // src: GUESS (low)
        memcpy(dst + savedLenBytes, srcPtr, finalSize);
    }
}

// sub_14063b0a0  name: BGSUnloadedFormBuffer::Initialize  // src: FO4_PDB (BGSUnloadedFormBuffer::Initialize, Diaphora partial match (Local affinity, ratio 0.783), agrees with candidate rank 1)
// Scratch-buffer encode helper: stages up to 0x1000 bytes on stack (heap above), writes packed header + payload into *a1.
unsigned char* BGSUnloadedFormBuffer::Initialize(void* apBuffer__p, unsigned auiBufferSize /* name src: FO4_PDB */, unsigned aeFormType /* name src: FO4_PDB */, char aucVersion /* name src: FO4_PDB */) {
    SKD_FN(14063b0a0);
    BGSUnloadedFormBuffer* outPtr /* src: GUESS (medium) */ = this;
    Opaque_14063b0a0_data* apBuffer /* name src: FO4_PDB */ = (Opaque_14063b0a0_data*)apBuffer__p;
    unsigned char buf[0x1000];  // src: GUESS (medium) stack staging buffer
    void* srcCopy;  // src: GUESS (medium)
    unsigned tagBits = sub_1406141a0((char*)(size_t)auiBufferSize);  // src: GUESS (low)
    unsigned ctrlLen = sub_1406141c0((char*)(size_t)tagBits);  // src: GUESS (low)
    unsigned char* chunk;  // src: GUESS (medium)
    if (auiBufferSize <= 0x1000) {
        chunk = buf;
    } else {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        chunk = (unsigned char*)heap->Allocate(auiBufferSize, 8);
    }
    srcCopy = chunk;
    unsigned written = BGSSaveLoadUtilities_CompressBuffer(apBuffer, auiBufferSize, chunk, auiBufferSize);  // src: GUESS (low)
    unsigned payloadLen = auiBufferSize;  // src: GUESS (low)
    if (written)
        payloadLen = written;
    BGSSaveLoadBuffer_AllocateBuffer(outPtr, payloadLen + 2 * ctrlLen + 2);
    unsigned char* hdr = (unsigned char*)outPtr->bufferBuffer;  // src: GUESS (medium)
    hdr[1] = aucVersion;
    hdr[0] &= 0x3f;
    hdr[0] |= (unsigned char)(tagBits << 6);
    BGSSaveLoadFormInfo_SetFormType(hdr, aeFormType);
    hdr += 2;
    SaveGameSizeToBuffer(hdr, payloadLen, tagBits);
    char* payload = (char*)hdr + ctrlLen;  // src: GUESS (medium)
    unsigned zeroOrLen = 0;  // src: GUESS (low)
    if (written)
        zeroOrLen = auiBufferSize;
    SaveGameSizeToBuffer(payload, zeroOrLen, tagBits);
    if (written)
        apBuffer = (Opaque_14063b0a0_data*)srcCopy;
    crt_memcpy(payload + ctrlLen, apBuffer, payloadLen);
    if (srcCopy != buf) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        heap2->Deallocate((u64)srcCopy);
    }
    return buf;
}

// sub_14063b260  name: BGSUnloadedFormBuffer::GetDataSize  // src: FO4_PDB (order: between 14063b0a0 and 14063b3d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 58, here 58)
// sub_14063b260: deref *a1; if null return 0; else call sub_140614380(p+2, &out, *p>>6) and return out. (src: GUESS (low))
unsigned int BGSUnloadedFormBuffer::GetDataSize() {
    SKD_FN(14063b260);
    BGSUnloadedFormBuffer* dataPtr /* src: GUESS (low) */ = this;
    unsigned char* data = (unsigned char*)dataPtr->bufferBuffer;  // src: GUESS (medium)
    if (!data)
        return 0;
    int shift = *data >> 6;  // src: GUESS (medium) top two bits of the first byte
    unsigned int out = 0;  // src: GUESS (medium)
    LoadGameSizeFromBuffer(data + 2, &out, shift);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}

// sub_14063b2a0  name: BGSUnloadedFormBuffer::GetUncompressedSize  // src: FO4_PDB (?GetUncompressedSize@BGSUnloadedFormBuffer@@QEBAIXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.7)
// sub_14063b2a0: read two varint-like values from *a1 via sub_140614380; return the nonzero second value, else the first.
unsigned int BGSUnloadedFormBuffer::GetUncompressedSize() {
    SKD_FN(14063b2a0);
    BGSUnloadedFormBuffer* cursor /* src: GUESS (medium) */ = this;
    unsigned char* header = (unsigned char*)cursor->bufferBuffer;  // src: GUESS (medium)
    if (!header)
        return 0;
    unsigned int valueWidth = *header;  // src: GUESS (medium)
    void* payload = header + 2;  // src: GUESS (medium)
    valueWidth >>= 6;  // top two header bits give the value width
    unsigned int firstValue = 0;  // src: GUESS (medium)
    unsigned int consumed = LoadGameSizeFromBuffer(payload, &firstValue, valueWidth);  // src: GUESS (medium)
    unsigned int secondValue = 0;  // src: GUESS (medium)
    LoadGameSizeFromBuffer((char*)payload + consumed, &secondValue, valueWidth);  // src: GUESS (low)
    unsigned int result = firstValue;  // src: GUESS (low)
    if (secondValue)
        return secondValue;  // src: GUESS (low)
    return result;
}

// sub_14063b320  name: BGSUnloadedFormBuffer::GetOverhead  // src: FO4_PDB (?GetOverhead@BGSUnloadedFormBuffer@@QEBAIXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 8.8 above the next one)
// sub_14063b320: returns 2 * sub_1406141c0(**a1 >> 6) + 9
int BGSUnloadedFormBuffer::GetOverhead() {
    SKD_FN(14063b320);
    BGSUnloadedFormBuffer* src /* src: GUESS (medium) */ = this;
    unsigned char keyByte = *(unsigned char*)src->bufferBuffer;  // src: GUESS (medium)
    return 2 * sub_1406141c0((char*)(unsigned long long)(keyByte >> 6)) + 9;
}

// sub_14063ac50  name: BGSUnloadedFormBuffer::CopyData  // src: FO4_PDB (BGSUnloadedFormBuffer::CopyData, Diaphora partial match (Local affinity, ratio 0.805), agrees with candidate rank 1)
// Extracts and optionally decompresses payload data from a serialized record buffer.
unsigned int BGSUnloadedFormBuffer::CopyData(void* dst /* src: GUESS (medium) */, unsigned int dstCap /* src: GUESS (medium) */) {
    SKD_FN(14063ac50);
    void** bufPtr /* src: GUESS (medium) */ = (void**)this;
    unsigned char* hdr = (unsigned char*)*bufPtr;  // src: GUESS (medium) current record header
    unsigned int mode = hdr[0] >> 6;  // src: GUESS (medium) top 2 bits of header byte
    unsigned char* cur = hdr + 2;  // src: GUESS (medium) read cursor past header

    unsigned int uidataSize /* name src: FO4_PDB */ = 0;  // name was: compLen (GUESS medium) compressed payload length
    cur += LoadGameSizeFromBuffer(cur, &uidataSize, mode);

    unsigned int uncompLen = 0;  // src: GUESS (medium) uncompressed length, 0 if stored raw
    cur += LoadGameSizeFromBuffer(cur, &uncompLen, mode);

    unsigned int outLen = uidataSize;  // src: GUESS (medium) bytes to produce
    if (uncompLen)
        outLen = uncompLen;
    if (dstCap < outLen)
        outLen = dstCap;

    if (uncompLen)
        BGSSaveLoadUtilities_DecompressBuffer(cur, uidataSize, dst, outLen);  // SaveLoadInflateBuffer: decompress payload
    else
        memcpy(dst, cur, outLen);

    return outLen;
}

// sub_14063ad10  name: BGSUnloadedFormBuffer::FillLoadFormBuffer  // src: FO4_PDB (order: between 14063ac50 and 14063b0a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 277, here 449)
// locals: src: GUESS (confidence: medium) (named from their use)
// Decompiled function sub_14063ad10 (SkyrimSE.exe 1.7.104.0)
void BGSUnloadedFormBuffer::FillLoadFormBuffer(BGSLoadFormBuffer* loadState /* src: GUESS (medium) */) {
    SKD_FN(14063ad10);
    Struct_14063ad10_a1* source = (Struct_14063ad10_a1*)this;
    TagScope outerTag(0x5B);

    unsigned char* p = (unsigned char*)source->buffer;
    loadState->version = p[1];
    unsigned int shift = *p >> 6;
    p += 2;

    unsigned int compSize = 0;
    p += LoadGameSizeFromBuffer(p, &compSize, shift);

    unsigned int uncompSize = 0;
    p += LoadGameSizeFromBuffer(p, &uncompSize, shift);

    if (!uncompSize) {
        unsigned int reqSize = compSize;
        if (loadState->bufferCapacity < reqSize) {
            u64 oldBuf = (u64)loadState->buffer;
            if (oldBuf) {
                ((ScrapHeap*)loadState->bufferScrapHeap)->Deallocate(oldBuf);
                loadState->buffer = 0;
                loadState->bufferScrapHeap = 0;
            }
            loadState->bufferCapacity = reqSize;
            {
                TagScope innerTag(0x5B);
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                loadState->bufferScrapHeap = heap;
                loadState->buffer = heap->Allocate(reqSize, 8);
            }
        }
        crt_memcpy_s_0c240(loadState->buffer, reqSize, p, reqSize);
        loadState->bufferSize = reqSize;
        loadState->bufferPosition = 0;
    } else {
        loadState->SetBufferSize(uncompSize);
        BGSSaveLoadUtilities_DecompressBuffer(p, compSize, loadState->buffer, uncompSize);
    }

    MMFree(source->buffer);
    source->buffer = nullptr;
}
