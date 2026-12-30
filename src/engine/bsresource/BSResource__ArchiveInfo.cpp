// BSResource__ArchiveInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveInfo.h
#include "types/BSResource__ArchiveInfo.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_ArchiveInfo_folder: the fields this code uses; src: SHAPE (class not known)
struct Struct_ArchiveInfo_folder {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
}

namespace {
// Struct_140ec8f90_unk00_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec8f90_unk00_unk00 {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8f90_unk00 {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8f90_unk00_b {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk00_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8f90_unk00_c {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk00_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8f90_unk00_d {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk00_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8f90_unk00_e {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk00_f: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8f90_unk00_f {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_roff: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec8f90_roff {
    unsigned char _pad_0[0x8];
    unsigned int fileCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned int nextFileCount;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk00_unk00_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8f90_unk00_unk00_2 {
    unsigned char _pad_0[0x8];
    unsigned int fileCount;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140ec8f90_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8f90_stream {
    unsigned char _pad_0[0x4];
    int lock;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long reader;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x30];
    unsigned int endOffset;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8f90_stream) == 0x68, "Struct_140ec8f90_stream layout");
}
namespace {
// Struct_140ec8f90_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec8f90_unk28 {
    unsigned char _pad_0[0x8];
    unsigned int fileCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8f90_unk28) == 0xC, "Struct_140ec8f90_unk28 layout");
}
// Opaque_140ec8f90_recs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec8f90_recs;
namespace {
}
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);
extern "C" char* sub_140ec47b0(char* a);
extern "C" int BSBufferedStream_Read(long long* self, void* dst, void* arg, unsigned long long count, long long* outRead);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_1420da470;
extern "C" const __m128i DAT_141a43f30;
namespace {
struct SpinGuard {
    volatile long* volatile p;
    __forceinline SpinGuard(volatile long* l) {
        p = l;
        while (_InterlockedCompareExchange(p, 1, 0)) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SpinGuard() {
        volatile long* l = p;
        if (l) {
            *l = 0;
            _mm_mfence();
        }
    }
};
}

namespace {
// Struct_140ec8f90_rbase_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_140ec8f90_rbase_a_e0 {
    unsigned char unk00[0x18];  // 00
};
static_assert(sizeof(Struct_140ec8f90_rbase_a_e0) == 0x18, "Struct_140ec8f90_rbase_a_e0 layout");
// Struct_140ec8f90_rbase_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ec8f90_rbase_a {
    Struct_140ec8f90_rbase_a_e0 folders[1];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140ec8f90_unk28_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_140ec8f90_unk28_a_e0 {
    unsigned char unk00[0x18];  // 00
};
static_assert(sizeof(Struct_140ec8f90_unk28_a_e0) == 0x18, "Struct_140ec8f90_unk28_a_e0 layout");
// Struct_140ec8f90_unk28_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ec8f90_unk28_a {
    Struct_140ec8f90_unk28_a_e0 folders[1];  // 00  src: GUESS (medium)
};
}

// sub_140ec8f90  name: BSResource::ArchiveInfo::ArchiveInfo  // src: LE_MAP (??0ArchiveInfo@BSResource@@QAE@AAVArchiveSource@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 4.8)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140ec8f90 -- read a BSA (v105 / "BSA\0") archive header block from the archive's locked file stream.
char* BSResource__ArchiveInfo::ArchiveInfo(void* stream__p) {
    SKD_FN(140ec8f90);
    Struct_140ec8f90_stream* stream /* src: GUESS (low) */ = (Struct_140ec8f90_stream*)stream__p;
    sub_140ec47b0((char*)this);  // src: GUESS (low)
    this->folderRecords = 0;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    this->scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
    this->directoryBuffer = 0;
    this->fileCount = 0;
    this->folderNames = 0;
    this->fileNames = 0;
    unsigned char nameLen = 0;
    volatile long* spinLock = (volatile long*)&stream->lock;  // src: GUESS (medium) -- lock guarding the stream reads
    long long* reader = &stream->reader;  // src: GUESS (medium) -- stream reader handle
    long long got1, got2, got3, got4, got5, got6;

    {
        SpinGuard g(spinLock);
        BSBufferedStream_Read(reader, this /* src: GUESS (low) */, 0, 0x24, &got1);
    }
    long long readOffset = got1;  // src: GUESS (medium) -- running read position in the file

    unsigned recCount = this->folderCount;  // src: GUESS (medium) -- number of file records
    u64 cnt64 = recCount;
    u64 recBytes = 0x18ull * cnt64;
    Opaque_140ec8f90_recs* recs = (Opaque_140ec8f90_recs*)ScrapHeap_Allocate((char*)this->scrapHeap, recBytes, 8);  // src: GUESS (low)
    this->folderRecords = recs;
    {
        SpinGuard g(spinLock);
        BSBufferedStream_Read(reader, recs, (void*)readOffset, recBytes, &got2);
    }
    readOffset += got2;

    unsigned total = this->folderNamesLength + this->fileNamesLength;  // src: GUESS (low)
    unsigned i = 0;
    if (recCount >= 8 && g_CPU_DetectFeatures_int >= 2) {
        char* rbase = (char*)this->folderRecords;  // src: GUESS (low)
        unsigned vecEnd = recCount & 0xFFFFFFF8u;
        __m128i sum0 = _mm_setzero_si128();
        __m128i sum1 = _mm_setzero_si128();
        __m128i mult = _mm_load_si128(&kInt4_14_14_14_14);
        unsigned j = 2;
        do {
            __m128i lanesLow = _mm_unpacklo_epi32(
                _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00_unk00*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[i].unk00))->fileCount),
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00_unk00*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[j].unk00))->fileCount)),
                _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[(j - 1)].unk00))->fileCount),
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00_b*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[(j + 1)].unk00))->fileCount)));
            sum0 = _mm_add_epi32(_mm_mullo_epi32(lanesLow, mult), sum0);
            __m128i lanesHigh = _mm_unpacklo_epi32(
                _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00_c*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[(j + 2)].unk00))->fileCount),
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00_d*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[(j + 4)].unk00))->fileCount)),
                _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00_e*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[(j + 3)].unk00))->fileCount),
                    _mm_cvtsi32_si128(((Struct_140ec8f90_unk00_f*)(((Struct_140ec8f90_rbase_a*)rbase)->folders[(j + 5)].unk00))->fileCount)));
            sum1 = _mm_add_epi32(_mm_mullo_epi32(lanesHigh, mult), sum1);
            i += 8;
            j += 8;
        } while (i < vecEnd);
        __m128i s = _mm_add_epi32(sum0, sum1);
        s = _mm_add_epi32(s, _mm_srli_si128(s, 8));
        s = _mm_add_epi32(s, _mm_srli_si128(s, 4));
        total += (unsigned)_mm_cvtsi128_si32(s);
    }
    unsigned rem0 = 0;
    unsigned rem1 = 0;
    if (i < recCount) {
        if (recCount - i >= 2) {
            char* rbase = (char*)this->folderRecords;  // src: GUESS (low)
            u64 roff = 0x18ull * i;
            unsigned pairs = ((recCount - i - 2) >> 1) + 1;
            i += pairs * 2;
            u64 pcnt = pairs;
            do {
                rem0 += ((Struct_140ec8f90_roff*)(rbase + roff))->fileCount * 20u;
                rem1 += ((Struct_140ec8f90_roff*)(rbase + roff))->nextFileCount * 20u;
                roff += 0x30;
                --pcnt;
            } while (pcnt);
        }
        if (i < recCount) {
            total += ((Struct_140ec8f90_unk00_unk00_2*)(((Struct_140ec8f90_unk28_a*)this->folderRecords)->folders[i].unk00))->fileCount * 20u;
        }
        total += rem0 + rem1;
    }

    char* blk = (char*)ScrapHeap_Allocate((char*)this->scrapHeap, total, 8);  // src: GUESS (low)
    this->directoryBuffer = blk;
    this->folderNames = blk;
    char* fnames = blk + this->folderNamesLength;  // src: GUESS (low)
    this->fileNames = fnames;
    u64 fnLen = this->fileNamesLength;  // src: GUESS (low)
    char* frecs = fnames + fnLen;

    char* names = blk;
    unsigned tail = fnLen;
    char* tailp = fnames;
    if (recCount) {
        u64 roff = 0;
        u64 loopCnt = cnt64;
        do {
            {
                SpinGuard g(spinLock);
                BSBufferedStream_Read(reader, &nameLen, (void*)readOffset, 1, &got3);
            }
            readOffset += got3;
            u64 n = nameLen;
            {
                SpinGuard g(spinLock);
                BSBufferedStream_Read(&stream->reader, names, (void*)readOffset, n, &got4);
            }
            readOffset += got4;
            names += n;
            u64 fc = ((Struct_ArchiveInfo_folder*)((char*)this->folderRecords + roff))->unk08;  // src: GUESS (low)
            {
                SpinGuard g(spinLock);
                reader = &stream->reader;
                BSBufferedStream_Read(reader, frecs, (void*)readOffset, 0x10ull * fc, &got5);
            }
            readOffset += got5;
            ((Struct_ArchiveInfo_folder*)((char*)this->folderRecords + roff))->unk10 = frecs;
            frecs += 0x10ull * ((Struct_ArchiveInfo_folder*)((char*)this->folderRecords + roff))->unk08;
            roff += 0x18;
            --loopCnt;
        } while (loopCnt);
        tail = this->fileNamesLength;
        tailp = (char*)this->fileNames;
    }
    {
        SpinGuard g(spinLock);
        BSBufferedStream_Read(reader, tailp, (void*)readOffset, tail, &got6);
    }
    unsigned end = (unsigned)got6 + (unsigned)readOffset;

    if (recCount) {
        unsigned acc = this->fileCount;  // src: GUESS (low)
        unsigned* pfc = &((Struct_140ec8f90_unk28*)this->folderRecords)->fileCount;  // src: GUESS (low)
        u64 n = cnt64;
        do {
            acc += *pfc;
            this->fileCount = acc;
            pfc += 6;
            --n;
        } while (n);
    }
    stream->endOffset = end;
    return (char*)this;  // src: GUESS (low)
}
