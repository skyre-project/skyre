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
    unsigned char unk6C[0x4];  // 6C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d78540_self) == 0x70, "Struct_140d78540_self layout");
}
extern "C" bool sub_140d78540(Struct_140d271d0* self, int need) {
    unsigned have = self->unk50;
    if (have == 0) {
        have = 0;
        void** src = (void**)self->unk20;
        if (src) {
            typedef int (*Fn)(void*);
            self->unk54 = ((Fn)((*(void***)src)[4]))(src);
            have = self->unk50;
            self->unk58 = 0;
        }
    }
    unsigned pos = self->unk4C;
    unsigned cur;
    if (pos < have) {
        memmove(self->unk60, (char*)(unsigned long long)pos + (unsigned long long)self->unk60, have - pos);
        self->unk50 -= (int)self->unk4C;
        cur = self->unk50;
    } else {
        self->unk50 = 0;
        cur = 0;
    }
    self->unk4C = 0;
    void** src = (void**)self->unk20;
    bool ok;
    if (src != 0) {
        int want = self->unk68 - (int)cur;
        typedef int (*Rd)(void*, void*, int);
        int n = ((Rd)((*(void***)src)[10]))(src, (void*)((unsigned long long)cur + (unsigned long long)self->unk60), want);
        unsigned have2 = self->unk50;
        if (n < want) {
            if (n > 0) {
                have2 += n;
                self->unk54 += n;
                self->unk50 = have2;
            }
            memset((void*)((unsigned long long)have2 + (unsigned long long)self->unk60), 0, self->unk68 - have2);
            int avail = self->unk50 - (int)self->unk4C;
            ok = need <= avail;
            if (avail < need) {
                self->unk50 = (int)self->unk4C + need;
                return ok;
            }
        } else {
            self->unk54 += n;
            self->unk50 = n + have2;
            return true;
        }
    } else {
        self->unk68 = 0x200;
        self->unk60 = ((Struct_140d78540_self*)self)->unk6C;
        memset(((Struct_140d78540_self*)self)->unk6C, 0, 0x200);
        self->unk54 += self->unk68;
        self->unk50 = self->unk68;
        ok = false;
        self->unk4C = 0;
    }
    return ok;
}
