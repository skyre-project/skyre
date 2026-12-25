// name: TESObjectREFR::GetStartingPosition  // src: GUESS (confidence: low) (looks up an extra-data record by type 0x13, copies its xyz floats into out, falls back to a global z)
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names

namespace {
// Struct_140165500_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140165500_out_2 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_140165500_out_2) == 0x8, "Struct_140165500_out_2 layout");
}

namespace {
// Struct_140165500_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140165500_out {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140165500_out) == 0x10, "Struct_140165500_out layout");
}

namespace {
// Struct_140165500_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140165500_src {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140165500_src) == 0x20, "Struct_140165500_src layout");
}
extern "C" float DAT_1417eab70;

extern "C" void* sub_140165500(BaseExtraList* ref /* src: GUESS (low) */, Struct_140165500_out* out /* src: GUESS (medium) */) {
    // clear the 12-byte output (x, y, z) before filling it
    out->unk00 = 0;
    out->unk08 = 0;
    Struct_140165500_src* src = (Struct_140165500_src*)ref->GetExtraByType(0x13);  // src: GUESS (medium)
    float x;  // src: GUESS (medium)
    float y;  // src: GUESS (medium)
    float z;  // src: GUESS (medium)
    if (src) {
        x = src->unk10;
        y = src->unk14;
        z = src->unk18;
    } else {
        // no source record: fall back to the global default for z
        z = kFloat_0p97;
        y = 0.0f;
        x = 0.0f;
    }
    *(float*)out = x;
    ((Struct_140165500_out_2*)out)->unk04 = y;
    *(float*)&out->unk08 = z;
    return out;  // src: GUESS (low)
}
