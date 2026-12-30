// name: IngredientItem::LearnNextIngredientEffect  // src: FO4_PDB (order: between 14014ee70 and 14014f3b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 101, here 73)
// Finds the first clear bit (0..3) in the word at +0x138, sets it, calls vfunc +0x50 with 0x80000000, returns index or -1.
#include "types/IngredientItem.h"

namespace {
// Struct_14014ef80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014ef80_self {
    unsigned char _pad_0[0x138];
    unsigned short gamedata;              // 138  src: GUESS (low) (field of IngredientItem)
};
static_assert(sizeof(Struct_14014ef80_self) == 0x13A, "Struct_14014ef80_self layout");
}
extern "C" int sub_14014ef80(Struct_14014ef80_self* self) {
    int v = self->gamedata;
    unsigned int i = 0;
    while ((v >> i) & 1) {
        if (++i >= 4)
            return -1;
    }
    self->gamedata = (unsigned short)(v | (1u << i));
    ((IngredientItem*)self)->AddChange(0x80000000u);
    return (int)i;
}
