// name: png_read_image  // src: FO4_PDB (png_read_image, obj , grow rv6 G1)
// sub_141197e80 -- for each of the cnt entries reported by sub_1411a7700(self), apply sub_141198920 to every
// element of the list (count = self+0x1d8, mirrored into self+0x1dc).
#include "types/Struct_141196a30.h"
extern "C" int sub_1411a7700(void* self);
extern "C" void png_read_row(void* self, void* elem, char*);  // 141198920

extern "C" void sub_141197e80(Struct_141196a30* self, void** list /* src: GUESS (medium) list of element pointers */) {
    if (self == 0) return;
    int cnt = sub_1411a7700(self);  // src: GUESS (high) entry count reported by sub_1411a7700
    unsigned int count = self->unk1D8;  // src: GUESS (medium) element count stored at +0x1d8
    self->passRowCount = count;  // mirror of the count at +0x1dc
    if (cnt <= 0) return;
    for (int pass = 0; pass < cnt; ++pass) {  // src: GUESS (low) outer pass index
        void** cur = list;  // src: GUESS (medium) walking pointer over the list
        unsigned int remaining = count;  // src: GUESS (medium) elements left in this pass
        if (remaining != 0) {
            do {
                png_read_row(self, *cur, 0);
                ++cur;
                --remaining;
            } while (remaining != 0);
        }
    }
}
