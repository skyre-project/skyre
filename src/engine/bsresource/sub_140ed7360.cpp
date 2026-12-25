// name: LooseFile::BlockCache_Write  // src: GUESS (confidence: medium) (copies into block cache resolved by BlockCache_Seek, flushes via sub_140ec0600, updates cursor and t)
// sub_140ed7360 -- LooseFile write-through copy: copy `count` bytes from `src` into the block cache of `self`
// (cursor +0x20, block base +0x10, block end +0x18, block size +0x28, backing buffer +0x30, I/O state +8).
// sub_140ed6860 (LooseFile::BlockCache_Seek) resolves the current block for `pos`; each pass either memcpy_s-es into the open block, or
// when the block is exhausted flushes/refills it via sub_140ec0600 (status word merged as (src: GUESS (low))
// (*state & 0xA0000000) | status, mapped 0->0,2->1,4->2,other->3) and, for whole-block spans, writes them
// straight through. *total_out = bytes copied; self+0x38 bit 0 is cleared on exit. Returns the mapped status.
#include "types/LooseFileBlockCache.h"
#include <string.h>
#include "skd_ints.h"
struct LooseFileBlockCache;

// Opaque_140ed7360_blockPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed7360_blockPtr;

extern "C" unsigned int LooseFile_BlockCache_Seek(LooseFileBlockCache* self, void* blockPtr /* src: GUESS (medium) */, void* blockLeft /* src: GUESS (medium) */, unsigned long long pos);  // 140ed6860
extern "C" int BSSystemFile_DoWrite(unsigned* state, const void* buf, unsigned long long size, unsigned long long* done);  // 140ec0600

namespace {
__forceinline unsigned MapStatus(int rawStatus /* src: GUESS (medium) */) {
    switch (rawStatus) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}
}

extern "C" unsigned sub_140ed7360(LooseFileBlockCache* self, const char* src, size_t pos, size_t count,
                                  u64* total_out) {
    u64 bytesCopied = 0;  // src: GUESS (medium)
    u64 chunkLen = 0;  // src: GUESS (low)
    u64 lastTotal = 0;  // src: GUESS (low)
    unsigned long long blockLeft = 0;  // src: GUESS (medium)
    Opaque_140ed7360_blockPtr* blockPtr = nullptr;  // src: GUESS (medium)
    unsigned status = LooseFile_BlockCache_Seek(self, &blockPtr, &blockLeft, pos);  // src: GUESS (low)
    if (!status) {
        void* writePtr = blockPtr;  // src: GUESS (medium)
        unsigned blockRemain = blockLeft;  // src: GUESS (medium)
        do {
            if (!count) break;
            if (blockRemain) {
                unsigned long long copyLen = count;  // src: GUESS (medium)
                if (blockRemain < count) copyLen = blockRemain;
                chunkLen = copyLen;
                memcpy_s(writePtr, blockRemain, src, copyLen);
                copyLen = chunkLen;
                u64 prevTotal = lastTotal;  // src: GUESS (low)
                src += copyLen;
                self->fileOffset += copyLen;
                bytesCopied = copyLen + prevTotal;
                count -= copyLen;
                lastTotal = bytesCopied;
                blockRemain -= (unsigned)copyLen;
                continue;
            }
            unsigned* ioState = (unsigned int*)self->buffer;  // src: GUESS (medium)
            blockLeft = 0;
            int rawStatus = BSSystemFile_DoWrite(ioState, self->owner, self->dirtyFlags, &blockLeft);  // src: GUESS (medium)
            *ioState &= 0xA0000000;
            *ioState |= rawStatus;
            status = MapStatus(rawStatus);
            long long cursor = self->fileOffset;
            unsigned long long blockSize = self->dirtyFlags;  // src: GUESS (medium)
            blockRemain = blockSize;
            self->blockOffset = cursor;
            self->blockSize = blockSize + cursor;
            if (!status && count >= blockSize) {
                u64 spanBytes = count - count % blockSize;  // src: GUESS (medium)
                if (count != count % blockSize) {
                    unsigned* ioState2 = (unsigned int*)self->buffer;  // src: GUESS (medium)
                    int rawStatus2 = BSSystemFile_DoWrite(ioState2, src, spanBytes, &chunkLen);  // src: GUESS (medium)
                    *ioState2 &= 0xA0000000;
                    *ioState2 |= rawStatus2;
                    status = MapStatus(rawStatus2);
                    if (!status) {
                        u64 done = chunkLen;  // src: GUESS (medium)
                        bytesCopied += done;
                        unsigned long long blockSizeNow = self->dirtyFlags;  // src: GUESS (medium)
                        unsigned long long newCursor = done + self->fileOffset;  // src: GUESS (medium)
                        src += done;
                        lastTotal = bytesCopied;
                        count -= done;
                        self->fileOffset = newCursor;
                        if (done == spanBytes) {
                            self->blockOffset = newCursor;
                            self->blockSize = newCursor + blockSizeNow;
                            blockRemain = blockSizeNow;
                        } else {
                            self->blockOffset = newCursor - newCursor % blockSizeNow;
                            self->blockSize = newCursor - newCursor % blockSizeNow + blockSizeNow;
                            blockRemain = blockSizeNow - newCursor % blockSizeNow;
                        }
                    }
                }
            }
            writePtr = (void*)(self->fileOffset + (unsigned long long)self->owner - self->blockOffset);
        } while (!status);
    }
    self->blockIndex &= ~1u;
    *total_out = bytesCopied;
    return status;  // src: GUESS (low)
}
