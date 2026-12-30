// LipSynchAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LipSynchAnim.h
#include "types/LipSynchAnim.h"
#include "types/BSIStream.h"
#include <string.h>
#include "mem_tag_list_push_front.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include "global_names.h"  // global names
namespace {
// Struct_1402431c0_streamSize_file: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402431c0_streamSize_file {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1402431c0_streamSize_file) == 0xC, "Struct_1402431c0_streamSize_file layout");
}

namespace {
// Struct_1402431c0_lip: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402431c0_lip {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* audioBuffer;                        // 38  src: GUESS (medium)
};
}
namespace {
// Struct_1402431c0_lipOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402431c0_lipOut {
    unsigned char _pad_0[0x2C];
    unsigned int audioSize;  // 2C  src: GUESS (low)
    unsigned char _pad_30[0x4];
    unsigned int audioOff;                 // 34  src: GUESS (low)
    void* audioBuffer;                        // 38  src: GUESS (medium)
};
}
extern "C" int BSIOStreamTraits_Read(void*, void*, unsigned);  // stream read
extern "C" void BSIOStreamTraits_Seek(void*, unsigned, int);  // stream seek
extern "C" extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40: scrap buffer ctor
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // scrap buffer dtor
extern "C" extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30: heap alloc fallback
extern "C" void MemoryManager_Free_0bac0(void*);  // heap free
extern "C" void* sub_1402441a0(void*, unsigned, bool, bool);
namespace {
struct Lip {  // 0x40
    void* a;
    int cap;
    void* b;
    void* c;
    char flag;
    unsigned audioSize;  // +0x2c (packed after +0x28 slot below)
    char tail[0x18];  // retail allocates 0x40 (+0x28..+0x38 written below); this was 0x28
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
};
}
namespace {
struct Stream {
    char* file;  // +8 size
};
}
namespace {
struct FuzHeader {
    unsigned magic;
    unsigned version;
    unsigned lipSize;
};
}
namespace {
struct LipHeader {
    int kind;
    unsigned size;
    unsigned flags;
};
}
namespace {
struct ScrapBuf {
    char* p;
    __forceinline ScrapBuf(unsigned n) { MemoryManager_AutoScrapBuffer_ctor(this, n, 8); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
}
namespace {
__forceinline bool isFuz(unsigned m) { return m == 0x455a5546 || m == 0x46555a45; }
}
namespace {
__forceinline unsigned streamSize(Stream* s) { return s->file ? ((Struct_1402431c0_streamSize_file*)s->file)->unk08 : 0; }
}
struct MemoryManager;
namespace {
// Struct_140242e90_table: the part of an object this function uses; src: SHAPE (a view, class not known)
}
extern "C" void* crt_memset(void*, int, unsigned long long);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
__forceinline unsigned long long sat_mul(unsigned long long a, unsigned long long b) {
    unsigned long long hi;  // src: GUESS (high) (out-param of _umul128)
    unsigned long long lo = _umul128(a, b, &hi);  // src: GUESS (high) (low half of 128-bit product)
    return hi ? ~0ULL : lo;
}
}
struct BSIStream;
extern "C" BSIStream* BSIStream_ctor_e46b0(void* self, const char* name, void*);
extern "C" void BSIStream_dtor(void* self);
extern "C" char* LipSynchAnim_LoadFromStream(void* self);
// 1402431c0
namespace {
struct Guard {
    char d[0x30];
    __forceinline Guard(long long openArg /* src: GUESS (low) */) { BSIStream_ctor_e46b0(d, (const char*)openArg, 0); }
    __forceinline ~Guard() { BSIStream_dtor(d); }
};
}
struct BSResourceEntry;
namespace {
// Struct_1402447f0_job: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402447f0_job {
    unsigned char _pad_0[0x18];
    long long nextJob;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1402447f0_job) == 0x20, "Struct_1402447f0_job layout");
}
namespace {
}
namespace {
// Struct_1402447f0_jobCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402447f0_jobCtx {
    void* taskPool;                        // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    int completedCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402447f0_jobCtx) == 0x18, "Struct_1402447f0_jobCtx layout");
}
namespace {
}
extern "C" long long BSResource_MergeSortList(char* slot, long long* outHead, long long a3);
extern "C" void BSTaskPool_ReleaseJob(void* mgr, BSResourceEntry* job);

// sub_1402431c0  name: LipSynchAnim::LoadFromStream  // src: LE_MAP (?LoadFromStream@LipSynchAnim@@SAPAV1@AAVBSIStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
char* LipSynchAnim::LoadFromStream(BSIStream* self) {
    SKD_FN(1402431c0);
    TagScope tag(0x68);
    Struct_1402431c0_lipOut* lipOut = nullptr;  // src: GUESS (medium)
    Stream* stream = (Stream*)&self->resourceStream;  // src: GUESS (high)
    FuzHeader fuzHdr;  // src: GUESS (high)
    BSIOStreamTraits_Read(stream, &fuzHdr, 0xc);
    unsigned payloadSize = streamSize(stream);  // src: GUESS (medium)
    unsigned payloadBase = 0;  // src: GUESS (medium)
    if (isFuz(fuzHdr.magic)) {
        payloadSize = fuzHdr.lipSize;
        payloadBase = 0xc;
    } else {
        BSIOStreamTraits_Seek(stream, 0, 0);
    }
    if (payloadSize) {
        LipHeader lipHdr;  // src: GUESS (high)
        BSIOStreamTraits_Read(stream, &lipHdr, 0xc);
        if (!(lipHdr.flags & 8)) lipHdr.flags |= 4;
        if (lipHdr.kind == 1) {
            payloadSize -= 0xc;
        } else {
            --payloadSize;
            BSIOStreamTraits_Seek(stream, payloadBase + 1, 0);
            ScrapBuf scrapBuf(payloadSize);  // src: GUESS (medium)
            char* rleBuf = scrapBuf.p;  // src: GUESS (medium)
            if (!rleBuf) rleBuf = (char*)MemoryManager_Allocate_0ba30(payloadSize);
            BSIOStreamTraits_Read(stream, rleBuf, payloadSize);
            char* rleEnd = rleBuf + payloadSize;  // src: GUESS (medium)
            unsigned decodedSize = 0;  // src: GUESS (medium)
            for (unsigned idx = 0; rleBuf + idx < rleEnd;) {  // src: GUESS (medium)
                unsigned runLen;  // src: GUESS (medium)
                if (rleBuf[idx++]) {
                    runLen = 1;
                } else {
                    runLen = *(unsigned short*)(rleBuf + idx);
                    idx += 2;
                }
                decodedSize += runLen;
            }
            lipHdr.size = decodedSize;
            lipHdr.kind = 1;
            lipHdr.flags = ((lipHdr.flags >> 2) & 1) << 2 | 1;
            BSIOStreamTraits_Seek(stream, payloadBase, 0);
            if (!scrapBuf.p) MemoryManager_Free_0bac0(rleBuf);
        }
        char* lipData = (char*)mmAlloc(lipHdr.size + 0x10);  // src: GUESS (medium)
        if (lipHdr.flags & 1) {
            char* dstPtr = lipData;  // src: GUESS (medium)
            while (payloadSize) {
                unsigned char ctl = 0;  // src: GUESS (medium)
                if (!BSIOStreamTraits_Read(stream, &ctl, 1)) {
                    MemoryManager_Free_0bac0(lipData);
                    goto done;
                }
                u64 step;  // src: GUESS (medium)
                if (ctl) {
                    *dstPtr = ctl;
                    --payloadSize;
                    step = 1;
                } else {
                    unsigned short zeroRun = 0;  // src: GUESS (medium)
                    BSIOStreamTraits_Read(stream, &zeroRun, 2);
                    memset(dstPtr, 0, zeroRun);
                    payloadSize -= 3;
                    step = zeroRun;
                }
                dstPtr += step;
            }
        } else {
            BSIOStreamTraits_Read(stream, lipData, lipHdr.size);
        }
        if (lipData) {
            lipOut = (Struct_1402431c0_lipOut*)sub_1402441a0(lipData, lipHdr.size, (lipHdr.flags >> 2) & 1, (lipHdr.flags >> 3) & 1);  // src: GUESS (low)
            mmFree(lipData);
        }
    } else if (isFuz(fuzHdr.magic)) {
        Lip* lip = new Lip;  // src: GUESS (high)
        if (lip) {
            lip->cap = 0x10;
            lip->flag = 0;  // src: GUESS (confidence: medium) (read off the code: member Lip)
            ((Struct_1402431c0_lip*)lip)->unk28 = nullptr;
            ((Struct_1402431c0_lip*)lip)->unk30 = nullptr;
            ((Struct_1402431c0_lip*)lip)->audioBuffer = nullptr;
            lip->a = nullptr;
            lip->b = nullptr;
            lip->c = nullptr;
        }
        lipOut = (Struct_1402431c0_lipOut*)lip;
    }
done:
    if (isFuz(fuzHdr.magic) && lipOut) {
        unsigned audioOff = payloadBase + fuzHdr.lipSize;  // src: GUESS (medium)
        lipOut->audioOff = audioOff;
        unsigned audioSize = streamSize(stream) - audioOff;  // src: GUESS (medium)
        lipOut->audioSize = audioSize;
        lipOut->audioBuffer = mmAlloc(audioSize);
        BSIOStreamTraits_Seek(stream, lipOut->audioOff, 0);  // src: GUESS (low)
        BSIOStreamTraits_Read(stream, lipOut->audioBuffer, lipOut->audioSize);  // src: GUESS (low)
    }
    return (char*)lipOut;  // src: GUESS (low)
}

#include <new>
namespace {
// array new of the game: the memory manager is set up on first use
__forceinline void* GameArrayAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
struct GameRowPointer {
    float* value;
    static __forceinline void* operator new[](size_t size) { return GameArrayAlloc(size); }
};
struct GameRowValue {
    float value;
    static __forceinline void* operator new[](size_t size) { return GameArrayAlloc(size); }
};
struct LipSynchZeroed {
    unsigned long long value;
    __forceinline LipSynchZeroed() : value(0) {}
};
// the object as its constructor builds it
struct LipSynchTable_140242e90 {
    unsigned rowCount;      // 00
    unsigned extra;         // 04
    unsigned colCount;      // 08
    unsigned pad0C;
    float** rows;           // 10
    float** secondRows;     // 18
    char hasSecond;         // 20
    char pad21[7];
    LipSynchZeroed unk28, unk30, unk38;

    __forceinline LipSynchTable_140242e90(unsigned a_rowCount, unsigned a_extra, unsigned a_colCount, char a_hasSecond)
        : colCount(a_colCount), hasSecond(a_hasSecond) {
        rowCount = a_rowCount;
        extra = a_extra;
        rows = nullptr;
        secondRows = nullptr;
        if (rowCount) {
            rows = (float**)new GameRowPointer[rowCount];
            if (a_hasSecond)
                secondRows = (float**)new GameRowPointer[rowCount];
            const unsigned rowSize = a_colCount + (a_hasSecond ? 0x11 : 0);  // src: GUESS (low)
            float* data = (float*)new GameRowValue[rowCount * rowSize];  // backing block
            crt_memset(data, 0, sizeof(float) * rowCount * rowSize);
            for (unsigned i = 0; i < rowCount; ++i) {
                rows[i] = data;
                data += a_colCount;
                if (a_hasSecond) {
                    secondRows[i] = data;
                    data += 0x11;
                }
            }
        }
    }
};
}  // namespace

// sub_140242e90  name: LipSynchAnim::LipSynchAnim  // src: FO4_PDB (??0LipSynchAnim@@QEAA@IHI_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.6, 2.3 above the next one)
// sub_140242e90 -- ctor of a table-of-rows allocator: records dimensions, allocates a row-pointer array (and an optional
// second array) plus one zeroed backing block, and points each row at its slice of the block.
// body: MUDCRAB (unmapped/support/LipSynchAnim_242e90.cpp)
unsigned* LipSynchAnim::Construct_140242e90(unsigned rowCount /* src: GUESS (medium) */, unsigned extra /* src: GUESS (low) */, unsigned colCount /* src: GUESS (medium) */, char hasSecond /* src: GUESS (medium) */) {
    SKD_FN(140242e90);
    new (this) LipSynchTable_140242e90(rowCount, extra, colCount, hasSecond);
    return (unsigned*)this;
}

// sub_140243170  name: LipSynchAnim::LoadFromFile  // src: FO4_PDB (?LoadFromFile@LipSynchAnim@@SAPEAV1@PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 8.3)
// sub_140243170: construct a 0x30-byte guard from a1, conditionally call sub_1402431c0 if guard+0x10 is set, destroy guard, return result.
// static
long long LipSynchAnim::LoadFromFile(long long openArg /* src: GUESS (low) */) {
    SKD_FN(140243170);
    Guard g(openArg);
    long long result = 0;  // src: GUESS (high)
    // flag byte at guard+0x10 selects whether the helper runs
    if (g.d[0x10])
        result = (long long)LipSynchAnim_LoadFromStream(g.d);
    return result;
}

// sub_140244430  name: LipSynchAnim::Decompress  // src: FO4_PDB (LipSynchAnim::Decompress, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.853), agrees with candidate rank 1)
// sub_140244430 -- decode loop over a byte stream: read a 1-byte tag from the reader at p1+8; tag 0 means a
// 2-byte length follows and that many zero bytes are written; otherwise write the tag byte. Consumes p3 units.
// static
bool LipSynchAnim::Decompress(char* stream /* src: GUESS (low) */, char* out /* src: GUESS (medium) */, int remaining /* src: GUESS (medium) */) {
    SKD_FN(140244430);
    if (remaining == 0) {
        return true;
    }
    do {
        char tagByte[8];  // src: GUESS (medium) decoded tag, byte 0 used
        tagByte[0] = 0;
        int bytesRead = ((int (*)(void* reader, void* out, unsigned int n))BSIOStreamTraits_Read)(stream + 8, tagByte, 1);  // src: GUESS (medium) read result
        if (bytesRead == 0) {
            return false;
        }
        u64 written;  // src: GUESS (medium) bytes written this step
        if (tagByte[0] == 0) {
            unsigned short runLength[8];  // src: GUESS (medium) 2-byte length, element 0 used
            runLength[0] = 0;
            ((int (*)(void* reader, void* out, unsigned int n))BSIOStreamTraits_Read)(stream + 8, runLength, 2);
            memset(out, 0, runLength[0]);
            written = runLength[0];
            remaining = remaining - 3;
        } else {
            *out = tagByte[0];
            remaining = remaining - 1;
            written = 1;
        }
        out += written;
    } while (remaining != 0);
    return true;
}

namespace {
struct LoadNotifyTarget {
    virtual void Destroy();
    virtual void Notify();
};
// one spin-locked queue of finished jobs
struct LoadQueueSlot {
    volatile long lock;
    Struct_1402447f0_job* head;
    Struct_1402447f0_job** tail;

    __forceinline bool PopAll(Struct_1402447f0_job*& a_head, Struct_1402447f0_job**& a_tail) {
        bool popped = false;
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        Struct_1402447f0_job* first = head;
        if (first) {
            a_tail = tail;
            tail = &head;
            a_head = first;
            head = nullptr;
            popped = true;
        }
        lock = 0;
        _mm_mfence();
        return popped;
    }
};
struct LoadQueuePool {
    LoadQueueSlot slots[8];
    unsigned index;  // C0
};
}  // namespace

// sub_1402447f0  name: LipSynchAnim::Compress  // src: FO4_PDB (?Compress@LipSynchAnim@@AEBA_NPEADAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.6 above the next one)
// Drains a lock-protected job list from a ring of 0x18-byte slots at a1+0xC0 (sub_1402447f0).
// body: MUDCRAB (unmapped/support/FreeFunction_2447f0.cpp)
void LipSynchAnim::Compress(void* ctx__p, long long extra /* src: GUESS (low) */) {
    SKD_FN(1402447f0);
    Struct_1402447f0_jobCtx* ctx /* src: GUESS (low) */ = (Struct_1402447f0_jobCtx*)ctx__p;
    LoadQueuePool* pool = (LoadQueuePool*)this;
    unsigned slotIdx;  // src: GUESS (medium)
    unsigned next;
    // several threads claim queue slots atomically
    do {
        slotIdx = pool->index;
        next = (slotIdx + 1) & 7;
    } while ((unsigned)_InterlockedCompareExchange((volatile long*)&pool->index, (long)next, (long)slotIdx) != slotIdx);

    Struct_1402447f0_job* list = nullptr;
    Struct_1402447f0_job** tail = nullptr;
    LoadQueueSlot* queue = &pool->slots[slotIdx];
    if (queue->PopAll(list, tail)) {
        Struct_1402447f0_job* moreHead = nullptr;
        Struct_1402447f0_job** moreTail = nullptr;
        while (queue->PopAll(moreHead, moreTail)) {
            *tail = moreHead;
            tail = moreTail;
        }
        BSResource_MergeSortList((char*)queue, (long long*)&list, extra);
        Struct_1402447f0_job* job = list;  // src: GUESS (medium)
        while (job) {
            Struct_1402447f0_job* nextJob = (Struct_1402447f0_job*)job->nextJob;
            job->nextJob = 0;
            BSTaskPool_ReleaseJob(ctx->taskPool, (BSResourceEntry*)job);
            LoadNotifyTarget* handler = (LoadNotifyTarget*)ctx->handler;  // src: GUESS (low)
            if (handler)
                handler->Notify();
            ++*(long*)&ctx->completedCount;
            job = nextJob;
        }
    }
}
