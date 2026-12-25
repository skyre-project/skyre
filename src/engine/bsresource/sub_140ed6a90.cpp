// name: LooseFile::SeekToBlockAligned  // src: GUESS (confidence: medium) (computes off+pos&~0xFFF in raw mode; otherwise calls BSResource::Stream::Seek and maps status codes)
// sub_140ed6a90 -- LooseFile block cache: seek to a block-aligned offset. If the I/O state word has bit 31 (raw/async
// mode) the position is just (off + *pos) & ~0xFFF stored into *pos and *posField, returns 0. Otherwise it seeks the
// state with sub_140ec0670(state, off, 1, posField), merges the status ((*state & 0xA0000000)|st) and maps it
// 0->0, 1->3, 2->1, 4->2, other->3.
#include <stddef.h>
#include "types/LooseFileBlockCache.h"
extern "C" int BSSystemFile_DoSeek(unsigned* state, long long off, unsigned how, long long* out);  // 140ec0670

extern "C" unsigned sub_140ed6a90(LooseFileBlockCache* pos /* src: GUESS (medium) */, unsigned* state /* src: GUESS (high) */, ptrdiff_t off /* src: GUESS (medium) */, int64_t* posField /* src: GUESS (medium) */) {
    if ((unsigned char)(*state >> 0x1f)) {
        unsigned long long aligned = (off + pos->filePosition) & 0xFFFFFFFFFFFFF000ull;  // src: GUESS (medium)
        pos->filePosition = aligned;
        *posField = aligned;
        return 0;
    }
    unsigned result = 1;  // src: GUESS (medium)
    int status = BSSystemFile_DoSeek(state, off, 1, posField);  // src: GUESS (medium)
    *state &= 0xA0000000u;
    *state |= status;
    if (!status) return 0;
    int code = status - 1;  // src: GUESS (low)
    if (!code) return 3;
    code = code - 1;
    if (!code) return result;
    if (code == 2) return code;
    return 3;
}
