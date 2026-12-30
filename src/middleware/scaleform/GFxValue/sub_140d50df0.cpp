// name: GArrayDataBase<GFxMovieRoot::LevelInfo>::Resize  // src: GUESS (confidence: medium) (sets the size, drops the sprites over it and clears the new entries)
// sub_140d50df0: array resize (shrink destructs tail and maybe reallocs; grow reallocs to n+n/4 and zero-fills the new tail).
#include "types/Struct_140d502e0.h"

namespace {
// Struct_140d50df0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d50df0_unk00_el {
    unsigned char _pad_0[0x8];
    unsigned char sprite[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d50df0_unk00_el) == 0x10, "Struct_140d50df0_unk00_el layout");
}
extern "C" void GArrayDataBase_GFxMovieRoot_LevelInfo_Reserve(Struct_140d502e0* self, void* self2, unsigned long long n);
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_140d50df0(Struct_140d502e0* self, unsigned long long n) {
    unsigned long long oldSize = self->unk08;
    if (n < oldSize) {
        unsigned long long cnt = oldSize - n;
        if (oldSize != n) {
            char** e = (char**)((char*)self->items + 0x10 * oldSize - 8);
            do {
                if (*e) GRefCountNTSImpl_Release(*e);
                e -= 2;
                --cnt;
            } while (cnt);
        }
        if (n < ((unsigned long long)self->capacity >> 1)) {
            GArrayDataBase_GFxMovieRoot_LevelInfo_Reserve(self, self, n);
        }
    } else if (n >= (unsigned long long)self->capacity) {
        GArrayDataBase_GFxMovieRoot_LevelInfo_Reserve(self, self, n + (n >> 2));
    }
    self->unk08 = n;
    if (n > oldSize) {
        unsigned long long c = n - oldSize;
        if (c) {
            unsigned long long* z = (unsigned long long*)((Struct_140d50df0_unk00_el*)self->items)[oldSize].sprite;
            do {
                *z = 0;
                z += 2;
                --c;
            } while (c);
        }
    }
}
