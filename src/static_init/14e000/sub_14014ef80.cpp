// name: IngredientItem::LearnNextIngredientEffect  // src: FO4_PDB (order: between 14014ee70 and 14014f3b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 101, here 73)
// Finds the first clear bit (0..3) in the word at +0x138, sets it, calls vfunc +0x50 with 0x80000000, returns index or -1.
#include "types/IngredientItem.h"

extern "C" int sub_14014ef80(IngredientItem* self) {
    int v = (*(unsigned short*)&self->gamedata);
    unsigned int i = 0;
    while ((v >> i) & 1) {
        if (++i >= 4)
            return -1;
    }
    (*(unsigned short*)&self->gamedata) = (unsigned short)(v | (1u << i));
    self->AddChange(0x80000000u);
    return (int)i;
}
