// name: LooseFile::BlockCache_Seek  // src: GUESS (confidence: medium) (block cache with flush, seek and refill calls)
// sub_140ed6860 -- LooseFile block cache: make the block containing `pos` current and report where `pos` lives.
// Object: +8 I/O state, +0x10 block start, +0x18 block end, +0x20 file position of the buffer, +0x28 block size,
// +0x30 buffer, +0x38 flags (bit0 = busy). If pos is outside [start,end): flush the dirty range (sub_140ec0600),
// then either rewind to a fresh block (pos == end) or seek to the block-aligned offset (sub_140ed6a90),
// refill (sub_140ed6c60), and seek back over the bytes it read when the state is not in the raw mode
// (sub_140ec0670). Status words merge as (*state & 0xA0000000)|st and map 0->0, 2->1, 4->2, other->3.
// Out: *blockPtr = buffer address of pos, *blockLeft = bytes to the end of block (0 if pos is not covered).
#include "types/LooseFileBlockCache.h"
struct BSResourceStreamCursor;
struct LooseFileBlockCache;

namespace {
// Struct_140ed6860_blockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed6860_blockPtr {
    void* cursor;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed6860_blockPtr) == 0x8, "Struct_140ed6860_blockPtr layout");
}

extern "C" int BSSystemFile_DoWrite(unsigned* state, const void* buf, unsigned long long size, unsigned long long* done);  // 140ec0600
extern "C" int BSSystemFile_DoSeek(BSResourceStreamCursor* state, long long off, unsigned int how, void* out);  // 140ec0670
extern "C" unsigned int LooseFile_SeekToBlockAligned(LooseFileBlockCache* self, void* state, long long off, void* posField);  // 140ed6a90
extern "C" unsigned int BSResource_LooseFile_ReadBlockCached(void* self, void* state, void* buf, unsigned long long, void* out);  // 140ed6c60

namespace {
__forceinline unsigned MapStatus(int st) {
    if (!st) return 0;
    int t = st - 1;
    if (!t) return 3;
    t = t - 1;
    if (!t) return 1;
    if (t == 2) return 2;
    return 3;
}
}

extern "C" unsigned sub_140ed6860(LooseFileBlockCache* self, Struct_140ed6860_blockPtr* blockPtr, unsigned* blockLeft, unsigned long long pos) {
    unsigned long long* blockEndField;  // src: GUESS (high) (pointer to +0x18 block end)
    unsigned long long blockStart;  // src: GUESS (high) (value at +0x10)
    unsigned status;  // src: GUESS (medium) (result returned to the caller)
    unsigned long long blockEnd;  // src: GUESS (medium) (end of the current block)
    unsigned long long bufPos;  // src: GUESS (medium) (file position of the buffer, +0x20)
    unsigned long long blockSize;  // src: GUESS (medium) (value at +0x28)
    unsigned long long offsetInBlock;  // src: GUESS (medium) (pos modulo block size)
    unsigned* ioState;  // src: GUESS (high) (I/O state pointer at +8)
    unsigned long long bufStart;  // src: GUESS (low) (new buffer start)
    unsigned long long curBlockStart;  // src: GUESS (medium) (block start re-read after seeking)
    int rawStatus;  // src: GUESS (medium) (status word returned by a flush or seek)
    long long blockBase;  // src: GUESS (low) (block-aligned file offset, also out param)
    long long refilled;  // src: GUESS (medium) (bytes read by the refill)

    self->blockIndex |= 1u;
    blockEndField = &self->blockSize;
    blockStart = self->blockOffset;
    status = 0;
    if (pos >= blockStart) {
        blockEnd = *blockEndField;
        if (*blockEndField > pos) goto L34;
    }
    bufPos = self->fileOffset;
    if (blockStart < bufPos) {
        blockEndField = &self->blockSize;
        if (bufPos <= self->blockSize) {
            ioState = (unsigned int*)self->buffer;
            blockBase = 0;
            rawStatus = BSSystemFile_DoWrite(ioState, self->owner, bufPos - blockStart, (unsigned long long*)&blockBase);
            *ioState &= 0xA0000000;
            *ioState |= rawStatus;
            status = MapStatus(rawStatus);
            if (status) return status;
        }
    }
    blockEnd = *blockEndField;
    blockSize = self->dirtyFlags;
    if (pos == *blockEndField) {
        unsigned long long bufStartTmp = self->fileOffset;
        self->blockOffset = bufStartTmp;
        blockEnd = bufStartTmp + blockSize;
        *blockEndField = bufStartTmp + blockSize;
    } else {
        offsetInBlock = pos % blockSize;
        blockBase = pos - offsetInBlock;
        if ((unsigned long long)blockBase != self->fileOffset) {
            status = LooseFile_SeekToBlockAligned(self, self->buffer, (unsigned long long)blockBase - self->fileOffset,  // src: GUESS (low)
                                                  &self->fileOffset);
            if (status) goto L30;
            if (!offsetInBlock) goto L30;
            refilled = 0;
            status = BSResource_LooseFile_ReadBlockCached(self, self->buffer, self->owner, self->dirtyFlags, &refilled);  // src: GUESS (low)
            if (status || !refilled) goto L30;
            ioState = (unsigned int*)self->buffer;
            if ((int)*ioState < 0) {
                blockBase = (self->filePosition - refilled) & 0xFFFFFFFFFFFFF000ull;
                self->filePosition = blockBase;
                goto L31;
            }
            rawStatus = BSSystemFile_DoSeek((BSResourceStreamCursor*)ioState, -refilled, 1, &blockBase);
            *ioState &= 0xA0000000;
            *ioState |= rawStatus;
            status = MapStatus(rawStatus);
        L30:
        L31:
            self->blockOffset = blockBase;
            blockEnd = self->dirtyFlags + (unsigned long long)blockBase;
            self->fileOffset = pos;
            *blockEndField = blockEnd;
            if (status) return status;
        }
    }
L34:
    curBlockStart = self->blockOffset;
    if (curBlockStart >= blockEnd || curBlockStart > pos || pos >= blockEnd) {
        *blockLeft = 0;
    } else {
        blockPtr->cursor = (void*)(pos + (unsigned long long)self->owner - curBlockStart);
        *blockLeft = (unsigned)*blockEndField - (unsigned)pos;
    }
    return status;  // src: GUESS (low)
}
