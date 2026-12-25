// name: GArrayDataBase<GASValue>::Resize_140d36f90  // src: GUESS (confidence: medium) (destroys values over the new size or makes the block larger)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d36f90: vector resize (shrink destroys tail elements via sub_140d0be30; grow/realloc via sub_140d36de0); stores new size at [+8]
#include "types/Struct_140d36de0.h"
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GArrayDataBase_Reserve_36de0(Struct_140d36de0* self, long long a2, unsigned long long newcap);

extern "C" void sub_140d36f90(Struct_140d36de0* self /* src: GUESS (medium) */, long long a2, unsigned long long a3) {
    unsigned long long cap = self->unk08;
    if (a3 < cap) {
        char* cursor = (char*)(0x20 * cap + (unsigned long long)self->unk00 - 0x20);
        unsigned long long remaining = cap - a3;
        if (remaining != 0) {
            do {
                GASValue_dtor(cursor);
                cursor -= 0x20;
                --remaining;
            } while (remaining != 0);
        }
        if (a3 < ((unsigned long long)self->unk10 >> 1)) {
            GArrayDataBase_Reserve_36de0(self, a2, a3);
        }
    } else {
        if (a3 >= (unsigned long long)self->unk10) {
            GArrayDataBase_Reserve_36de0(self, a2, a3 + (a3 >> 2));
        }
    }
    self->unk08 = a3;
}
