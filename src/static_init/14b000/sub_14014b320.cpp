// name: EffectSetting::CreateFilter  // src: FO4_PDB (order: between 14014b150 and 14014b510; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 91, here 102)
// Lazy-inits the MM singleton, allocates 0x198 bytes, runs sub_140149d30 on it, and zeroes +0x68 and sets +0x78 to -1.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14014b320_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b320_r {
    unsigned char _pad_0[0x68];
    int unk68;                          // 68
    unsigned char _pad_6C[0xC];
    int unk78;                          // 78
};
static_assert(sizeof(Struct_14014b320_r) == 0x7C, "Struct_14014b320_r layout");
}

struct EffectSettingT;


extern "C" EffectSettingT* EffectSetting_ctor(EffectSettingT* self);  // 140149d30

extern "C" void* sub_14014b320() {
  try {
    Struct_14014b320_r* r = (Struct_14014b320_r*)MemoryManager::Instance().Allocate(0x198, 0, 0);
    if (r)
      r = (Struct_14014b320_r*)EffectSetting_ctor((EffectSettingT*)r);
    r->unk68 = 0;
    r->unk78 = -1;
    return r;
  } catch (...) {
    throw;
  }
}
