// BSResourceNiBinaryStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceNiBinaryStream.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSResourceNiBinaryStream.cpp.
#include "types/BSResource__Stream.h"
#include "types/Struct_140f012f0.h"
#include "types/Struct_140f02100.h"
#include "types/BSResourceNiBinaryStream.h"
#include <stddef.h>
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"

namespace {
// Struct_140f01720_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f01720_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f01720_unk00) == 0x38, "Struct_140f01720_unk00 layout");
}

namespace {
// Struct_140f018a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f018a0_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f018a0_unk00) == 0x40, "Struct_140f018a0_unk00 layout");
}

// Opaque_140f01a70_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f01a70_fallback;
extern "C" unsigned int BufferedStream_Read(void*, void*, unsigned long long, unsigned long long, void*);  // 140f01f10
extern "C" unsigned int BSBufferedStream_Write(void* obj, void* buf, unsigned long long reqSize, unsigned long long, void* out);  // 140f02100
extern "C" unsigned BSResourceNiBinaryStream_Read_01830(BSResourceNiBinaryStream* stream /* src: GUESS (low) */, char* buf /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */);  // 140f01830
extern "C" void SwapEndianFieldRecords(void* buf, unsigned int total_size, void* field_sizes, unsigned int field_count);  // 140eae2e0
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned BSResourceNiBinaryStream_Read_018a0(BSResourceNiBinaryStream* self, const void* a2, unsigned a3);  // 140f018a0

// sub_140f01720  name: BSResourceNiBinaryStream::GetLine  // src: LE_MAP (?GetLine@BSResourceNiBinaryStream@@QAEIPADIH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f01720: bounded read loop over object reader (direct or vtable), copies bytes until terminator/zero-read/count limit
unsigned int BSResourceNiBinaryStream::ReadLine(char* dst /* src: GUESS (high) */, int maxLen /* src: GUESS (medium) */, int terminator /* src: GUESS (medium) */) {
    SKD_FN(140f01720);
    unsigned int bytesWritten = 0;  // src: GUESS (medium)
    char* out = dst;  // src: GUESS (medium)
    if (maxLen && dst) {
        char lastChar = 0;  // src: GUESS (medium)
        int remaining = maxLen - 1;  // src: GUESS (medium)
        char ch = 0;  // src: GUESS (medium)
        if (maxLen != 1) {
            for (;;) {
                Struct_140f02100* readBuf = this->buffer;  // src: GUESS (low)
                long long numRead = 0;  // src: GUESS (medium)
                --remaining;
                long long readCount = 0;  // src: GUESS (low)
                if (readBuf) {
                    // 0x30 is streamPos; read as 64-bit here, matching the callee
                    BufferedStream_Read(readBuf, &ch, *(long long*)&this->streamPos, 1, &readCount);  // src: GUESS (low)
                } else {
                    BSResource__Stream* stream = (BSResource__Stream*)this->stream;  // src: GUESS (medium)
                    if (*(char*)&stream->flags & 1)
                        goto LABEL_9;
                    ((long long (*)(void*, char*, int, long long*))(*(const BSResource__Stream_vtbl**)stream)->DoRead)(stream, &ch, 1, &readCount);
                }
                numRead = readCount;
                lastChar = ch;
            LABEL_9:
                *(long long*)&this->streamPos += numRead;
                if ((int)numRead) {
                    if ((int)(signed char)lastChar != terminator) {
                        *out = lastChar;
                        ++bytesWritten;
                        ++out;
                        if (remaining)
                            continue;
                    }
                }
                break;
            }
        }
        *out = 0;
    }
    return bytesWritten;  // src: GUESS (low)
}

// sub_140f01830  name: BSResourceNiBinaryStream::Read  // src: GUESS (confidence: medium) (calls BufferedStream::Read via buffer or stream vtbl slot 0x30)
__int64 BSResourceNiBinaryStream::Read(__int64 dest /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    SKD_FN(140f01830);
    ptrdiff_t bytesDone = 0;  // src: GUESS (medium)
    __int64 outCount = 0;  // src: GUESS (medium)
    Struct_140f02100* buffer = this->buffer;  // src: GUESS (high)
    outCount = 0;
    if (buffer) {
        ((void (*)(void* a, void* b, long long c, unsigned int d, long long* e))BufferedStream_Read)(buffer, (void*)dest, *(long long*)&this->streamPos, count, &outCount);
        bytesDone = outCount;
        *(long long*)&this->streamPos += outCount;
    } else {
        Struct_140f012f0* stream = (Struct_140f012f0*)this->stream;  // src: GUESS (high)
        if ((*(char*)&stream->streamFlags & 1) == 0) {
            (*(void(__fastcall**)(char*, __int64, unsigned int, __int64*))((long long)stream->unk00 + 0x30))((char*)stream, dest, count, &outCount);
            bytesDone = outCount;
        }
        *(long long*)&this->streamPos += bytesDone;
    }
    return bytesDone;  // src: GUESS (low)
}

// sub_140f018a0  name: BSResourceNiBinaryStream::Read  // src: GUESS (confidence: medium) (forwards to buffer or stream vfunc+0x38, advances position at +0x30 by bytes done)
// sub_140f018a0: forward read/advance to child object (or vfunc+0x38) and accumulate count at +0x30
long long BSResourceNiBinaryStream::Read_140f018a0(long long dest /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140f018a0);
    long long bytesDone = 0;  // src: GUESS (medium)
    long long advanced = 0;  // src: GUESS (medium)
    Struct_140f02100* buffer = this->buffer;
    if (buffer) {
        BSBufferedStream_Write(buffer, (void*)dest, *(long long*)&this->streamPos, flags, &advanced);
        bytesDone = advanced;
        *(long long*)&this->streamPos += advanced;
    } else {
        // stream object only advances when its flag byte at +0x10 is set
        Struct_140f012f0* stream = (Struct_140f012f0*)this->stream;
        if (*(char*)&stream->streamFlags & 1) {
            (*(void (**)(void*, long long, unsigned int, long long*))((Struct_140f018a0_unk00*)stream->unk00)->unk38)(stream, dest, flags, &advanced);
            bytesDone = advanced;
        }
        *(long long*)&this->streamPos += bytesDone;
    }
    return bytesDone;  // src: GUESS (low)
}

// sub_140f01910  name: BSResourceNiBinaryStream::Read  // src: GUESS (confidence: medium) (dispatches a read to the buffer BufferedStream::Read or the stream's vtable, accumulating the byte c)
// sub_140f01910: dispatch to sub-object (+0x28 direct or +0x20 vtable), accumulate result into +0x30
long long BSResourceNiBinaryStream::Read_140f01910(void* req /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    SKD_FN(140f01910);
    long long result = 0;
    long long written = 0;
    Struct_140f02100* buffer = this->buffer;
    if (buffer) {
        // direct sub-object: +0x30 is a 64-bit running total, not the 32-bit streamPos member
        ((void (*)(void* a, void* b, long long c, unsigned int d, long long* e))BufferedStream_Read)(buffer, req, *(long long*)&this->streamPos, count, &written);
        result = written;
        *(long long*)&this->streamPos += written;
    } else {
        BSResource__Stream* stream = (BSResource__Stream*)this->stream;
        // bit 0 of stream+0x10 marks the sub-object as unavailable
        if (!(*(char*)&stream->flags & 1)) {
            ((void (*)(void*, void*, unsigned int, long long*))(*(const BSResource__Stream_vtbl**)stream)->DoRead)(stream, req, count, &written);
            result = written;
        }
        *(long long*)&this->streamPos += result;
    }
    return result;
}

// sub_140f019f0  name: BSResourceNiBinaryStream::ReadAndEndianSwap  // src: GUESS (confidence: medium) (reads via sub_140f01830, then swaps elements when sizes array given; sibling of set_endian_swap)
// sub_140f019f0: returns the result of sub_140f01830 (0 if a3 == 0); calls sub_140eae2e0 when a4 non-null and result non-zero
unsigned BSResourceNiBinaryStream::ReadAndEndianSwap(char* buf /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */, unsigned* sizes /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    SKD_FN(140f019f0);
    if (!size)
        return 0;
    unsigned bytesRead = BSResourceNiBinaryStream_Read_01830(this, buf, size);  // src: GUESS (medium)
    unsigned savedResult = bytesRead;  // src: GUESS (low)
    if (sizes) {
        if (bytesRead) {
            // element swap only applies when the read succeeded
            SwapEndianFieldRecords(buf, size, sizes, count);
            return savedResult;  // src: GUESS (low)
        }
    }
    return bytesRead;  // src: GUESS (low)
}

// sub_140f01a70  name: BSResourceNiBinaryStream::WrSwap  // src: LE_MAP (?WrSwap@BSResourceNiBinaryStream@@CAIPAVNiBinaryStream@@PBXIPAII@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 6.1 above the next one)
// sub_140f01a70: alloc scratch (pool or fallback), copy src, run sub_140eae2e0 + sub_140f018a0, release scratch.
unsigned BSResourceNiBinaryStream::WrSwap(const void* src /* src: GUESS (low) */, unsigned srcSize /* src: GUESS (low) */, unsigned* sizes /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    SKD_FN(140f01a70);
    u64 size = srcSize;  // src: GUESS (medium)
    if (!sizes)
        return this->Read_140f018a0((long long)src, srcSize);
    Opaque_140f01a70_fallback* fallback = 0;  // src: GUESS (medium)
    // one-time init guard for the scratch allocator
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* scratchHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    u64* block = scratchHeap->Allocate(size, 8);  // src: GUESS (medium)
    u64 blockAddr = (u64)block;  // src: GUESS (medium)
    void* scratch;  // src: GUESS (medium)
    if (block) {
        scratch = block;
    } else {
        // scratch heap exhausted: fall back to the general allocator
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        fallback = (Opaque_140f01a70_fallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
        scratch = fallback;
    }
    crt_memcpy_s_0c240(scratch, size, src, size);
    SwapEndianFieldRecords(scratch, size, sizes, count);
    unsigned result = BSResourceNiBinaryStream_Read_018a0(this, scratch, size);  // src: GUESS (medium)
    if (blockAddr) {
        // release the pooled block back to its heap
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        heap->Deallocate(blockAddr);
        return result;
    }
    if (fallback) {
        MemoryManager_Free_21210(fallback);
        return result;
    }
    return result;
}
