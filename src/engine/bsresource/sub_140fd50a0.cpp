// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (collects live pointer entries, clears table, reinserts by hash with 5i+1 probing, frees queue blocks)
// sub_140fd50a0 -- rebuild a pointer hash table in place (open addressing, probe i = (5*i+1)&mask): collect the live
// entries (non-null, non-sentinel) into a block queue (0x408-byte chunks of 128 slots + next link), clear the table,
// re-insert each by hash key *(uint*)entry, then drain/free the queue blocks.
#include "types/Struct_140fd4430.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fd50a0_lastBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd50a0_lastBlock {
    long long unk00;  // 00
    unsigned char _pad_8[0x3F8];
    long long nextBlock;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd50a0_lastBlock) == 0x408, "Struct_140fd50a0_lastBlock layout");
}

extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* alloc);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* alloc);  // 140ce3f60
extern "C" void* AllocateFromScrapHeap(void* alloc, unsigned size);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void* alloc, void* block);  // 140ce3f90
extern "C" char DAT_1420b6390[];  // empty/tombstone sentinel

namespace {
struct __declspec(align(16)) P128 {
    long long* volatile lo;
    long long* volatile wr;
};
struct Alloc {
    long long state;
    Alloc() { MemoryManager_GetThreadScrapHeap_e3f00(this); }
    ~Alloc() { ScrapHeapAllocator_Dtor(this); }
};
}

extern "C" void sub_140fd50a0(Struct_140fd4430* self /* src: GUESS (medium) */) {
    Alloc alloc;
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {firstBlock +0x0, tailLink +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v25[0x8 + 0x10];
    using slf_v25_t0 = long long*;
    slf_v25_t0& firstBlock = *reinterpret_cast<slf_v25_t0*>(slf_v25 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v25_t0) <= 0x8, "splitlocal_fix: firstBlock overruns its retail slot");
    using slf_v25_t1 = long long**;
    slf_v25_t1& tailLink = *reinterpret_cast<slf_v25_t1*>(slf_v25 + 0x8 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v25_t1) <= 0x8, "splitlocal_fix: tailLink overruns its retail slot");
    firstBlock = 0;
    tailLink = &firstBlock;
    Struct_140fd50a0_lastBlock* lastBlock = 0;  // src: GUESS (medium)
    P128 writePos;  // src: GUESS (low)
    writePos.lo = 0;
    writePos.wr = 0;
    volatile unsigned long long cursorVol = 0;  // src: GUESS (low)
    volatile int liveCount = 0;  // src: GUESS (medium)
    long long* queueHead = 0;  // src: GUESS (medium)
    Struct_140fd50a0_lastBlock* tailBlock = 0;  // src: GUESS (medium)
    unsigned long long queueCursor = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    if (self->capacity) {
        do {
            s64* slot = (s64*)(*(char**)self + 8LL * index);  // src: GUESS (medium)
            if (*slot && (char*)(*slot) != BSResource_QTombstone_deadbeef) {
                long long* block;  // src: GUESS (medium)
                if (!tailBlock || (block = writePos.wr, writePos.wr == (long long*)&tailBlock->nextBlock)) {
                    block = writePos.lo;
                    if (writePos.lo)
                        writePos.lo = (long long*)writePos.lo[0x80];
                    else
                        block = (long long*)AllocateFromScrapHeap(&alloc, 0x408);
                    block[0x80] = 0;
                    *tailLink = block;
                    tailLink = (long long**)(block + 0x80);
                    lastBlock = (Struct_140fd50a0_lastBlock*)block;
                    long long* blockHead = (long long*)cursorVol;  // src: GUESS (low)
                    if (!cursorVol)
                        blockHead = block;
                    cursorVol = (unsigned long long)blockHead;
                }
                writePos.wr = block + 1;
                ++liveCount;
                *block = *slot;
                queueCursor = cursorVol;
                tailBlock = lastBlock;
            }
            ++index;
        } while (index < self->capacity);
        if (liveCount) {
            long long* writeEnd = writePos.wr;  // src: GUESS (medium)
            long long* reinsertCur;  // src: GUESS (medium)
            long long* reinsertBlock;  // src: GUESS (medium)
            if (queueCursor == (unsigned long long)writePos.wr) {
                reinsertCur = writePos.wr;
                if (tailBlock && writePos.wr >= (long long*)&tailBlock->nextBlock && tailBlock->nextBlock)
                    reinsertCur = (long long*)tailBlock->nextBlock;
                reinsertBlock = 0;
            } else {
                reinsertCur = 0;
                reinsertBlock = firstBlock;
                if (firstBlock)
                    reinsertCur = (long long*)queueCursor;
            }
            if (tailBlock && writePos.wr >= (long long*)&tailBlock->nextBlock && tailBlock->nextBlock)
                writeEnd = (long long*)tailBlock->nextBlock;
            memset(*(void**)self, 0, 8ULL * self->capacity);
            while (reinsertCur != writeEnd) {
                unsigned* entry = (unsigned*)*reinsertCur;  // src: GUESS (medium)
                int probeLeft = self->capacity;  // src: GUESS (medium)
                long long* buckets = *(long long**)self;  // src: GUESS (medium)
                unsigned mask = probeLeft - 1;  // src: GUESS (medium)
                unsigned slotIdx = mask & *entry;  // src: GUESS (medium)
                do {
                    if (buckets[slotIdx]) {
                        slotIdx = mask & (5 * slotIdx + 1);
                    } else {
                        buckets[slotIdx] = (long long)entry;
                        probeLeft = 1;
                    }
                    --probeLeft;
                } while (probeLeft);
                ++reinsertCur;
                long long* nextLink = reinsertBlock + 0x80;  // src: GUESS (medium)
                if (reinsertCur >= nextLink) {
                    reinsertBlock = (long long*)*nextLink;
                    if (*nextLink)
                        reinsertCur = (long long*)*nextLink;
                }
            }
            tailBlock = lastBlock;
            queueCursor = cursorVol;
        }
        queueHead = firstBlock;
    }
    for (self->tombstoneCount = 0; liveCount; --liveCount) {
        queueCursor += 8;
        cursorVol = queueCursor;
        if (queueCursor >= (unsigned long long)(queueHead + 0x80)) {
            long long* nextBlk = (long long*)queueHead[0x80];  // src: GUESS (medium)
            if (queueHead == (long long*)tailBlock) {
                writePos.wr = 0;
                cursorVol = 0;
                tailLink = &firstBlock;
                lastBlock = 0;
            } else {
                cursorVol = queueHead[0x80];
            }
            DeallocateFromScrapHeap(&alloc, queueHead);
            queueHead = nextBlk;
            firstBlock = nextBlk;
            queueCursor = cursorVol;
            tailBlock = lastBlock;
        }
    }
    if (queueHead) {
        for (;;) {
            long long* nextBlk = (long long*)queueHead[0x80];  // src: GUESS (medium)
            if (queueHead == (long long*)tailBlock) {
                writePos.wr = 0;
                cursorVol = 0;
                tailLink = &firstBlock;
                lastBlock = 0;
            } else {
                cursorVol = queueHead[0x80];
            }
            DeallocateFromScrapHeap(&alloc, queueHead);
            queueHead = nextBlk;
            firstBlock = nextBlk;
            if (!nextBlk)
                break;
            tailBlock = lastBlock;
        }
    }
    tailLink = &firstBlock;
    lastBlock = 0;
    writePos.wr = 0;
    cursorVol = 0;
    long long* freeCur = writePos.lo;  // src: GUESS (medium)
    if (writePos.lo) {
        long long* freeNext;  // src: GUESS (medium)
        do {
            freeNext = (long long*)freeCur[0x80];
            DeallocateFromScrapHeap(&alloc, freeCur);
            freeCur = freeNext;
            writePos.lo = freeNext;
        } while (freeNext);
    }
}
