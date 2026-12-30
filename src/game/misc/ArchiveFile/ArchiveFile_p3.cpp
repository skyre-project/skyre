// ArchiveFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchiveFile.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ArchiveFile.cpp.
#include "types/ArchiveFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eb99d0_blockCache: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb99d0_blockCache {
    unsigned char _pad_0[0x1E0];
    unsigned char criticalSection[0x8];  // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb99d0_blockCache) == 0x1E8, "Struct_140eb99d0_blockCache layout");
}

namespace {
// Struct_140eb99d0_archive: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb99d0_archive {
    unsigned char _pad_0[0x24];
    int bufferReadSize;                          // 24  src: GUESS (medium)
    int bufferPosition;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x144];
    int currentFilePos;  // 170  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb99d0_archive) == 0x174, "Struct_140eb99d0_archive layout");
}
typedef unsigned long long u64;
extern "C" {
char* NiFile_GetBuffer(void*);
void NiFile_seek_adc50(void*, int, int);
void* crt_memcpy(void*, const void*, u64);
extern const int DAT_141a41404;
}
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// sub_140eb99d0  name: ArchiveFile::ReadFromArchive  // src: FO4_PDB (order: between 140eb91e0 and 140eba3c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 540, here 533)
// sub_140eb99d0 - buffered, lock-protected read from a stream backed by a
// block cache object (at +0x180, critical section at +0x1e0). Satisfies as much
// of the request as possible from the cached block, then seeks the backing
// stream and either reads directly (request >= block size) or refills the
// cache and copies out of it. Returns the number of bytes delivered.
unsigned ArchiveFile::ReadFromArchive(char* dst /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, int extra /* src: GUESS (medium) */) {
    SKD_FN(140eb99d0);
    int extraOff = extra;  // src: GUESS (medium)
    int readPos = (int)this->archiveOffset + (int)this->trueFilePos;  // src: GUESS (medium)
    unsigned delivered = 0;  // src: GUESS (medium)
    readPos += extraOff;
    ArchiveFile* blockCache = (ArchiveFile*)this->archive;  // src: GUESS (medium)
    unsigned copiedFromCache = 0;  // src: GUESS (medium)
    char* outPtr = dst;  // src: GUESS (medium)
    if (blockCache) {
        // the block cache's own critical section guards all cache state
        EnterCriticalSection(((Struct_140eb99d0_blockCache*)blockCache)->criticalSection);
        blockCache = (ArchiveFile*)this->archive;
        outPtr = dst;
    }
    int cacheEnd = blockCache->currentFilePos;  // src: GUESS (medium)
    int cacheStart = blockCache->bufferReadSize;  // src: GUESS (medium)
    int cacheSpan = cacheEnd - cacheStart;  // src: GUESS (medium)
    if (cacheSpan <= readPos && cacheEnd > readPos) {
        int cacheOff = readPos - cacheSpan;  // src: GUESS (medium)
        copiedFromCache = cacheStart - cacheOff;
        if ((int)copiedFromCache > (int)n)
            copiedFromCache = n;
        char* srcBuf = NiFile_GetBuffer(blockCache);  // src: GUESS (medium)
        crt_memcpy(dst, srcBuf + cacheOff, (u64)(long long)(int)copiedFromCache);
        blockCache = (ArchiveFile*)this->archive;
        outPtr = outPtr + (long long)(int)copiedFromCache;
        if (n == copiedFromCache) {
            if (blockCache)
                LeaveCriticalSection(((Struct_140eb99d0_blockCache*)blockCache)->criticalSection);
            return n;
        }
        n -= copiedFromCache;
        readPos += copiedFromCache;
    }
    blockCache->pos = 0;
    ((Struct_140eb99d0_archive*)this->archive)->bufferReadSize = 0;
    if (readPos != cacheEnd) {
        // seek the backing stream to the requested position
        NiFile_seek_adc50(this->archive, readPos - cacheEnd, kInt32_1);
        outPtr = outPtr;
        ((Struct_140eb99d0_archive*)this->archive)->currentFilePos = readPos;
    }
    unsigned currentPos = this->trueFilePos;  // src: GUESS (medium)
    unsigned fileLimit = this->fileSize;  // src: GUESS (medium)
    if (extraOff + currentPos + n > fileLimit)
        n = fileLimit - currentPos - extraOff;
    ArchiveFile* activeCache = (ArchiveFile*)this->archive;  // src: GUESS (medium)
    unsigned readCount;  // src: GUESS (medium)
    if ((unsigned)readPos >= activeCache->fileSize) {
        readCount = 0;
    } else {
        unsigned blockSize = activeCache->bufferAllocSize;  // src: GUESS (medium)
        if (n >= blockSize) {
            // large request: read directly into the caller's buffer
            readCount = activeCache->NiFile::DiskRead(outPtr, n);
            activeCache = (ArchiveFile*)this->archive;
            delivered = readCount;
        } else {
            // small request: refill the cache block, then copy out of it
            readCount = activeCache->NiFile::DiskRead(NiFile_GetBuffer(activeCache), blockSize);
            ((Struct_140eb99d0_archive*)this->archive)->bufferPosition = 0;
            delivered = n;
            if (readCount < n)
                delivered = readCount;
            ((Struct_140eb99d0_archive*)this->archive)->bufferReadSize = readCount;
            char* refillSrc = NiFile_GetBuffer(this->archive);  // src: GUESS (medium)
            crt_memcpy(outPtr, refillSrc, delivered);
            activeCache = (ArchiveFile*)this->archive;
        }
    }
    activeCache->trueFilePos = readCount + readPos;
    char* finalCache = (char*)this->archive;  // src: GUESS (medium)
    if (finalCache)
        LeaveCriticalSection(finalCache + 0x1E0);
    return delivered + copiedFromCache;
}
