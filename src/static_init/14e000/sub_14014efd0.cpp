// name: Setting_iIngredientUseEffectThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076678 is the setting "iIngredientUseEffectThreshold")
// sub_14014efd0 -- (self, delta): add `delta` to the 16-bit timer at +0x13a; once it reaches the threshold
// DAT_142076680 claim the first clear bit (of 4) in the mask at +0x138 (notifying vfunc[10](self, 0x80000000)) and subtract
// the threshold from the timer; always re-notify. Returns the claimed bit index or -1.
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/TESForm.h"

namespace {
// Struct_14014efd0_self: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14014efd0_self {
    unsigned char _pad_0[0x138];
    unsigned short levelFlags;              // 138  src: GUESS (low)
    short progress;                       // 13A  src: GUESS (low)
};
static_assert(sizeof(Struct_14014efd0_self) == 0x13C, "Struct_14014efd0_self layout");
}

struct Opaque_14014efd0_self;
extern "C" int DAT_142076680;
extern "C" unsigned sub_14014efd0(Opaque_14014efd0_self* self, short delta) {
  *(short*)&((Struct_14014efd0_self*)self)->progress = (short)(*(short*)&((Struct_14014efd0_self*)self)->progress + delta);
  unsigned r = 0xffffffffu;
  int diff = (int)*(unsigned short*)&((Struct_14014efd0_self*)self)->progress - DAT_142076680;
  if (diff >= 0) {
    unsigned i = 0;
    do {
      if (((*(unsigned short*)&((Struct_14014efd0_self*)self)->levelFlags >> (i & 31)) & 1) == 0) {
        if (i < 4) {
          *(unsigned short*)&((Struct_14014efd0_self*)self)->levelFlags |= (unsigned short)(1u << (i & 31));
          ((void (*)(void *, unsigned int))(*(const TESForm_vtbl**)self)->AddChange)(self, 0x80000000u);  // class: GUESS (confidence: medium) (read, not recorded)
          r = i;
        }
        break;
      }
      ++i;
    } while (i < 4);
    *(unsigned short*)&((Struct_14014efd0_self*)self)->progress = (unsigned short)diff;
  }
  ((void (*)(void *, unsigned int))(*(const TESForm_vtbl**)self)->AddChange)(self, 0x80000000u);  // class: GUESS (confidence: medium) (read, not recorded)
  return r;
}
