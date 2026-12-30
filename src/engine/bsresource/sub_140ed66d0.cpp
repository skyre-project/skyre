// name: BSResource::LooseFile::GetBlockPointer  // src: GUESS (confidence: medium) (refills block cache via ReadBlockCached if pos is uncovered; returns buffer address and bytes left)
// sub_140ed66d0 -- LooseFile block cache (read side): make the block holding `pos` current and report where it lives.
// Object: +0 base pos, +8 I/O state, +0x10 block start, +0x18 block end, +0x20 file position of the buffer, +0x28 block
// size, +0x30 buffer, +0x38 flags (bit0 = busy). If pos is outside [start,end): either rewind (raw mode) or seek to the
// block-aligned offset (sub_140ec0670), then refill via sub_140ed6c60 and move the window to the bytes read.
// Out: *outPtr = buffer address of pos, *outLeft = bytes to the end of the block (0 if not covered).
// Status words are merged as (*state & 0xA0000000)|st and mapped 0->0, 1->3, 2->1, 4->2, other->3.
#include "types/Struct_140ed66d0.h"
#include "skd_ints.h"
struct BSResourceStreamCursor;

extern "C" int BSSystemFile_DoSeek(BSResourceStreamCursor* state, long long off, unsigned int how, void* out);  // 140ec0670
extern "C" unsigned int BSResource_LooseFile_ReadBlockCached(void* self, void* state, void* buf, unsigned long long, void* out);  // 140ed6c60

extern "C" unsigned sub_140ed66d0(Struct_140ed66d0* self, u64* outPtr /* src: GUESS (high) */, unsigned* outLeft /* src: GUESS (high) */, size_t pos /* src: GUESS (high) */) {
    self->flags |= 1u;
    unsigned long long blockEnd = self->bufferEnd;  // src: GUESS (high)
    unsigned status = 0;  // src: GUESS (high)
    unsigned long long blockStart = self->bufferStart;  // src: GUESS (high)
    if (blockEnd == blockStart || pos < blockStart || pos >= blockEnd) {
        unsigned long long pageStart = pos & 0xFFFFFFFFFFFFF000ull;  // src: GUESS (high)
        if (pageStart < blockStart || pageStart >= blockEnd) {
            long long delta = pageStart - self->filePosition;  // src: GUESS (high)
            if (delta) {
                unsigned* state = (unsigned int*)self->stream;
                if ((unsigned char)(*state >> 0x1f)) {
                    // raw mode: slide the base window instead of seeking
                    unsigned long long rebased = (delta + self->unk00) & 0xFFFFFFFFFFFFF000ull;  // src: GUESS (medium)
                    self->unk00 = rebased;
                    self->filePosition = rebased;
                } else {
                    unsigned rc = 1;  // src: GUESS (medium)
                    int seekStatus = BSSystemFile_DoSeek((BSResourceStreamCursor*)state, delta, 1, &self->filePosition);  // src: GUESS (medium)
                    *state &= 0xA0000000u;
                    *state |= seekStatus;
                    if (seekStatus) {
                        switch (seekStatus) {
                        case 1: rc = 3; break;
                        case 2: break;
                        case 4: rc = 2; break;
                        default: rc = 3; break;  // src: GUESS (low)
                        }
                    } else {
                        rc = 0;
                    }
                    if (rc) return rc;
                }
            }
            unsigned chunkSize = self->bufferSize;  // src: GUESS (medium)
            u64 bytesRead = 0;  // src: GUESS (medium)
            unsigned wantBytes = (*outLeft + 0xFFF) & 0xFFFFF000u;  // src: GUESS (medium)
            if (wantBytes && wantBytes < chunkSize) chunkSize = wantBytes;
            status = BSResource_LooseFile_ReadBlockCached(self, self->stream, (void*)self->buffer, chunkSize, &bytesRead);  // src: GUESS (low)
            if (bytesRead) {
                unsigned long long filePos = self->filePosition;  // src: GUESS (medium)
                self->bufferStart = filePos;
                self->filePosition = filePos + bytesRead;
                self->bufferEnd = filePos + bytesRead;
            }
            if (status) return status;
        }
    }
    unsigned long long curStart = self->bufferStart;  // src: GUESS (medium)
    unsigned long long curEnd = self->bufferEnd;  // src: GUESS (medium)
    if (curStart >= curEnd || curStart > pos || pos >= curEnd) {
        *outLeft = 0;
    } else {
        *outPtr = self->buffer - curStart + pos;
        *outLeft = (unsigned)curEnd - (unsigned)pos;
    }
    return status;  // src: GUESS (low)
}
