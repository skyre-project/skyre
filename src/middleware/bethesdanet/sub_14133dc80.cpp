#include "global_names.h"
// name: bnet::Mods::BaseUpdatePreferenceInfo::BaseUpdatePreferenceInfo  // src: GUESS (confidence: high) (bnet::Mods::BaseUpdatePreferenceInfo ctor; sets vptr, zero fields, stores sub_1412e28b0() result at +0x10)
// sub_14133dc80: bnet::Mods::BaseUpdatePreferenceInfo ctor; sets vptr, zero fields, stores sub_1412e28b0() result at +0x10

namespace {
// Struct_14133dc80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133dc80_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14133dc80_self) == 0x20, "Struct_14133dc80_self layout");
}
extern "C" unsigned long long sub_1412e28b0();
extern "C" char DAT_141adfc00[];

extern "C" void* sub_14133dc80(Struct_14133dc80_self* self) {
    self->unk08 = 0;
    self->vtbl = bnet_Mods_BaseUpdatePreferenceInfo_vftable;
    self->unk10 = sub_1412e28b0();
    self->unk18 = 0;
    return self;
}
