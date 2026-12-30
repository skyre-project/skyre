// name: GFxStream::PopulateBuffer  // src: SCALEFORM_SDK (called from a matched function 0.735; declared bool GFxStream::PopulateBuffer(int))
// sub_140d78540 -- buffered reader refill (`need` bytes): compact the unread tail to the front of
// the buffer (+0x60), then read more from the underlying stream (+0x20, vtbl+0x50) up to the
// buffer capacity (+0x68). No stream: fall back to the inline 0x200-byte zero buffer (+0x6c).
// Returns whether at least `need` bytes are now buffered.
#include "types/Struct_140d271d0.h"
#include <string.h>

namespace {
// Struct_140d78540_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d78540_self {
    unsigned char _pad_0[0x6C];
    unsigned char builtinBuffer[0x4];  // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d78540_self) == 0x70, "Struct_140d78540_self layout");
}
extern "C" bool sub_140d78540(Struct_140d271d0* self, int need) {
    unsigned have = self->bufferedSize;
    if (have == 0) {
        have = 0;
        void** src = (void**)self->unk20;
        if (src) {
            typedef int (*Fn)(void*);
            self->filePosition = ((Fn)((*(void***)src)[4]))(src);
            have = self->bufferedSize;
            self->unk58 = 0;
        }
    }
    unsigned pos = self->bufferPosition;
    unsigned cur;
    if (pos < have) {
        memmove(self->buffer, (char*)(unsigned long long)pos + (unsigned long long)self->buffer, have - pos);
        self->bufferedSize -= (int)self->bufferPosition;
        cur = self->bufferedSize;
    } else {
        self->bufferedSize = 0;
        cur = 0;
    }
    self->bufferPosition = 0;
    void** src = (void**)self->unk20;
    bool ok;
    if (src != 0) {
        int want = self->bufferSize - (int)cur;
        typedef int (*Rd)(void*, void*, int);
        int n = ((Rd)((*(void***)src)[10]))(src, (void*)((unsigned long long)cur + (unsigned long long)self->buffer), want);
        unsigned have2 = self->bufferedSize;
        if (n < want) {
            if (n > 0) {
                have2 += n;
                self->filePosition += n;
                self->bufferedSize = have2;
            }
            memset((void*)((unsigned long long)have2 + (unsigned long long)self->buffer), 0, self->bufferSize - have2);
            int avail = self->bufferedSize - (int)self->bufferPosition;
            ok = need <= avail;
            if (avail < need) {
                self->bufferedSize = (int)self->bufferPosition + need;
                return ok;
            }
        } else {
            self->filePosition += n;
            self->bufferedSize = n + have2;
            return true;
        }
    } else {
        self->bufferSize = 0x200;
        self->buffer = ((Struct_140d78540_self*)self)->builtinBuffer;
        memset(((Struct_140d78540_self*)self)->builtinBuffer, 0, 0x200);
        self->filePosition += self->bufferSize;
        self->bufferedSize = self->bufferSize;
        ok = false;
        self->bufferPosition = 0;
    }
    return ok;
}
