// name: EffectItem::Compare  // src: FO4_PDB (order: between 1401483b0 and 140148960; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 176, here 176)
// sub_140148680 -- structural equality of two records sharing the same definition object (+0x10): per-axis values (x as float, y/z as raw
// dwords) are treated as 0 when the definition's skip-flag bits (10/11/9 of +0x68) are set; then compares the sub-records at +0x20 with
// sub_1404a6ba0. Returns false only when everything matched except that final comparison; true otherwise.
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140148680_db: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140148680_db {
    unsigned char _pad_0[0x68];
    unsigned int flags;                 // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140148680_db) == 0x6C, "Struct_140148680_db layout");
}

extern "C" char TESCondition_Compare(void*, void*);  // 1404a6ba0
extern "C" bool sub_140148680(Effect* self, Effect* b) {
  EffectSetting* da = (EffectSetting*)((char*)self->baseEffect);
  Struct_140148680_db* db = (Struct_140148680_db*)(*(char**)&b->baseEffect);
  if ((char*)db == (char*)da) {
    unsigned f1 = db->flags;
    float xb = 0.0f;
    if (!((f1 >> 10) & 1)) xb = b->effectItem.magnitude;
    unsigned f2 = da->data.flags;
    float xa = 0.0f;
    if (!((f2 >> 10) & 1)) xa = self->effectItem.magnitude;
    if (xb == xa) {
      int yb = 0;
      if (!((f1 >> 11) & 1)) yb = (*(int*)&b->effectItem.area);
      int ya = 0;
      if (!((f2 >> 11) & 1)) ya = (*(int*)&self->effectItem.area);
      if (yb == ya) {
        int zb = 0;
        if (!((f1 >> 9) & 1)) zb = (*(int*)&b->effectItem.duration);
        int za = 0;
        if (!((f2 >> 9) & 1)) za = (*(int*)&self->effectItem.duration);
        if (zb == za) {
          if (!TESCondition_Compare((char*)&self->conditions, (char*)&b->conditions)) return false;
        }
      }
    }
  }
  return true;
}
