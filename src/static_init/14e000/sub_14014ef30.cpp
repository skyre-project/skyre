// name: IngredientItem::LearnAllIngredientEffects  // src: FO4_PDB (order: between 14014ee70 and 14014f3b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 65, here 65)
// sub_14014ef30: for i in 0..3, set bit i in word[+0x138] and call vfunc+0x50(this, 0x80000000); returns last result.
#include "types/IngredientItem.h"

namespace {
// Struct_14014ef30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014ef30_self {
    unsigned char _pad_0[0x138];
    unsigned short gamedata;              // 138  src: GUESS (low) (field of IngredientItem)
};
static_assert(sizeof(Struct_14014ef30_self) == 0x13A, "Struct_14014ef30_self layout");
}
extern "C" long long sub_14014ef30(Struct_14014ef30_self* self) {
  long long result;
  for (unsigned i = 0; i < 4; ++i) {
    self->gamedata |= (unsigned short)(1u << i);
    result = ((long long (*)(void *, unsigned int))(*(const IngredientItem_vtbl**)self)->AddChange)(self, 0x80000000u);
  }
  return result;
}
