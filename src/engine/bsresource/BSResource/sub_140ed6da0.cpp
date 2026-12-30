// name: BSResource::LooseFile::BlockCache_Read  // src: GUESS (confidence: medium) (copies bytes from cache blocks, refills via ReadBlockCached, sibling of BlockCache_Seek)
// sub_140ed6da0 -- LooseFile cached read: copy `count` bytes starting at file position `pos` into `dst`
// through the block cache (same object layout as sub_140ed6860: +8 state, +0x10/+0x18 block range, +0x20 file
// position of the buffer, +0x28 block size, +0x30 buffer, +0x38 flags). sub_140ed66d0 resolves the current
// block; whenever it is exhausted the next block (count rounded up to 4K, capped at the block size) is read via
// sub_140ed6c60. Copies with memcpy; a null dst / undersized remainder takes the CRT invalid-parameter path
// (EINVAL 0x16 / ERANGE 0x22). *out = bytes delivered, busy bit cleared on exit. Returns the status.
#include "types/Struct_140ed66d0.h"
#include <string.h>
#include <errno.h>
#include <stdlib.h>
#include "skd_ints.h"

// Opaque_140ed6da0_blockData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed6da0_blockData;

extern "C" unsigned int BSResource_LooseFile_GetBlockPointer(void* self, void* blockPtr /* src: GUESS (medium) */, void* blockLeft /* src: GUESS (medium) */, unsigned long long pos /* src: GUESS (medium) */);
extern "C" unsigned int BSResource_LooseFile_ReadBlockCached(void* self, void* state, void* buf, unsigned long long, void* out);  // 140ed6c60

extern "C" unsigned sub_140ed6da0(Struct_140ed66d0* self /* src: GUESS (high) */, char* dst /* src: GUESS (medium) */, size_t pos /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */,
                                  u64* out /* src: GUESS (medium) */) {
    if (!self->bufferSize) {
        *out = 0;
        return 0;
    }
    u64 remaining = count;  // src: GUESS (medium) bytes still to deliver
    u64 delivered = 0;  // src: GUESS (high) *out is set from this on exit
    Opaque_140ed6da0_blockData* blockData = nullptr;  // src: GUESS (medium) current block buffer returned by sub_140ed66d0
    unsigned long long blockLeft = 0;  // src: GUESS (medium) bytes left in the current block
    *(unsigned*)&blockLeft = count;
    unsigned status = BSResource_LooseFile_GetBlockPointer(self, &blockData, &blockLeft, pos);  // src: GUESS (high) returned status
    u64 blockAvail = (unsigned)blockLeft;  // src: GUESS (medium) bytes available in block
    unsigned long long chunk = remaining;  // src: GUESS (medium) bytes copied this pass
    if ((unsigned)blockLeft < remaining) chunk = (unsigned)blockLeft;
    if (!status) {
        void* buf = blockData;  // src: GUESS (medium) buffer pointer for the copy
        while (1) {
            if (!chunk || !remaining) goto L28;
            if ((unsigned)blockAvail) {
                if (!dst) goto L11;
                if (!buf || (unsigned)remaining < chunk) break;
                memcpy(dst, buf, chunk);
                dst += chunk;
                delivered += chunk;
                remaining -= chunk;
                blockAvail = 0;
            } else {
                unsigned readSize = self->bufferSize;  // src: GUESS (medium) block read size
                blockLeft = 0;
                if ((((unsigned)remaining + 0xFFF) & 0xFFFFF000u) != 0 && (((unsigned)remaining + 0xFFF) & 0xFFFFF000u) < readSize)
                    readSize = ((unsigned)remaining + 0xFFF) & 0xFFFFF000u;
                status = BSResource_LooseFile_ReadBlockCached(self, self->stream, (void*)self->buffer, readSize, &blockLeft);  // src: GUESS (low)
                blockAvail = blockLeft;
                buf = (void*)self->buffer;
                if (blockLeft) {
                    unsigned long long blockFilePos = self->filePosition;  // src: GUESS (medium) file position of loaded block
                    self->bufferStart = blockFilePos;
                    self->filePosition = blockFilePos + blockAvail;
                    self->bufferEnd = blockFilePos + blockAvail;
                }
                chunk = remaining;
                if ((unsigned)blockAvail < remaining) chunk = (unsigned)blockAvail;
            }
        L27:
            if (status) goto L28;
        }
        memset(dst, 0, (unsigned)remaining);
        if (buf) {
            if ((unsigned)remaining >= chunk) {
            L19:
                dst += chunk;
                delivered += chunk;
                remaining -= chunk;
                blockAvail = 0;
                goto L27;
            }
            *_errno() = 0x22;
        } else {
        L11:
            *_errno() = 0x16;
        }
        _invalid_parameter_noinfo();
        goto L19;
    }
L28:
    self->flags &= ~1u;
    *out = delivered;
    return status;  // src: GUESS (low)
}
