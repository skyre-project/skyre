// name: GFxStream::PopulateBuffer  // src: SCALEFORM_SDK (called from a matched function 0.735; declared bool GFxStream::PopulateBuffer(int))
// sub_140d78540 -- buffered reader refill (`need` bytes): compact the unread tail to the front of
// the buffer (+0x60), then read more from the underlying stream (+0x20, vtbl+0x50) up to the
// buffer capacity (+0x68). No stream: fall back to the inline 0x200-byte zero buffer (+0x6c).
// Returns whether at least `need` bytes are now buffered.
#include "types/GFxStream.h"
#include <string.h>

namespace {
// Struct_140d78540_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d78540_self {
    unsigned char _pad_0[0x6C];
    unsigned char builtinBuffer[0x4];  // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d78540_self) == 0x70, "Struct_140d78540_self layout");
}
extern "C" bool sub_140d78540(GFxStream* self, int need) {
    unsigned have = self->DataSize;
    if (have == 0) {
        have = 0;
        void** src = (void**)self->pInput;
        if (src) {
            typedef int (*Fn)(void*);
            self->FilePos = ((Fn)((*(void***)src)[4]))(src);
            have = self->DataSize;
            self->ResyncFile = 0;
        }
    }
    unsigned pos = self->Pos;
    unsigned cur;
    if (pos < have) {
        memmove(self->pBuffer, (char*)(unsigned long long)pos + (unsigned long long)self->pBuffer, have - pos);
        self->DataSize -= (int)self->Pos;
        cur = self->DataSize;
    } else {
        self->DataSize = 0;
        cur = 0;
    }
    self->Pos = 0;
    void** src = (void**)self->pInput;
    bool ok;
    if (src != 0) {
        int want = self->BufferSize - (int)cur;
        typedef int (*Rd)(void*, void*, int);
        int n = ((Rd)((*(void***)src)[10]))(src, (void*)((unsigned long long)cur + (unsigned long long)self->pBuffer), want);
        unsigned have2 = self->DataSize;
        if (n < want) {
            if (n > 0) {
                have2 += n;
                self->FilePos += n;
                self->DataSize = have2;
            }
            memset((void*)((unsigned long long)have2 + (unsigned long long)self->pBuffer), 0, self->BufferSize - have2);
            int avail = self->DataSize - (int)self->Pos;
            ok = need <= avail;
            if (avail < need) {
                self->DataSize = (int)self->Pos + need;
                return ok;
            }
        } else {
            self->FilePos += n;
            self->DataSize = n + have2;
            return true;
        }
    } else {
        self->BufferSize = 0x200;
        self->pBuffer = ((Struct_140d78540_self*)self)->builtinBuffer;
        memset(((Struct_140d78540_self*)self)->builtinBuffer, 0, 0x200);
        self->FilePos += self->BufferSize;
        self->DataSize = self->BufferSize;
        ok = false;
        self->Pos = 0;
    }
    return ok;
}
