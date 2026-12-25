// name: Actor::GetAccumulatedFloatScaled  // src: GUESS (confidence: low) (switches on formType, sums up to four float fields from a sub-object at +0x1d8, then scales by a glo)
// sub_14041dda0: reads a[0x1a] tag; if 0x1a, sums up to 4 float fields via sub_14041e180 result and scales; if 0x1f returns DAT_1420a1588; else 0.
#include "types/TESObjectARMO.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_14041dda0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041dda0_unk00 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14041dda0_unk00) == 0xC, "Struct_14041dda0_unk00 layout");
}

struct BGSKeywordForm;

namespace {
// Struct_14041dda0_entries_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14041dda0_entries::unk08; class not known)
struct Struct_14041dda0_entries_unk08 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14041dda0_entries_unk08) == 0xC, "Struct_14041dda0_entries_unk08 layout");
}

namespace {
// Struct_14041dda0_entries_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14041dda0_entries::unk10; class not known)
struct Struct_14041dda0_entries_unk10 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14041dda0_entries_unk10) == 0xC, "Struct_14041dda0_entries_unk10 layout");
}

namespace {
// Struct_14041dda0_entries_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14041dda0_entries::unk18; class not known)
struct Struct_14041dda0_entries_unk18 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14041dda0_entries_unk18) == 0xC, "Struct_14041dda0_entries_unk18 layout");
}

namespace {
// Struct_14041dda0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041dda0_entries {
    void* unk00;                            // 00
    Struct_14041dda0_entries_unk08* unk08;  // 08
    Struct_14041dda0_entries_unk10* unk10;  // 10
    Struct_14041dda0_entries_unk18* unk18;  // 18
};
static_assert(sizeof(Struct_14041dda0_entries) == 0x20, "Struct_14041dda0_entries layout");
}

extern "C" long long sub_14041e180(BGSKeywordForm* obj, void* out);
extern "C" float DAT_1420a1588;
extern "C" float DAT_1420a1570;
extern "C" char DAT_14209e9d0[];

extern "C" float sub_14041dda0(TESObjectARMO* self /* src: GUESS (medium) */) {
    unsigned char formType = (self->formType);
    if (formType != 0x1a) {
        if (formType == 0x1f)
            return fSurvTorchBonus;
        return 0.0f;
    }
    char outByte;  // src: GUESS (low)
    int bitMask = 0;  // src: GUESS (medium)
    Struct_14041dda0_entries* entries = (Struct_14041dda0_entries*)g_Actor_GetAccumulatedFloatScaled_data;  // src: GUESS (low)
    void* outPtrs[4];  // src: GUESS (low)
    outPtrs[0] = &outByte;
    outPtrs[1] = &bitMask;
    outPtrs[2] = &entries;
    // out-params are filled by sub_14041e180; bitMask records which entries are valid
    sub_14041e180((BGSKeywordForm*)&(*(MagicItem**)&static_cast<BGSKeywordForm&>(*self)), outPtrs);
    if (!bitMask)
        return 0.0f;
    float sum = 0.0f;  // src: GUESS (medium)
    if (bitMask & 1)
        sum = ((Struct_14041dda0_unk00*)entries->unk00)->unk08;
    if (bitMask & 2)
        sum = sum + entries->unk08->unk08;
    if (bitMask & 4)
        sum = sum + entries->unk10->unk08;
    if (bitMask & 8)
        sum = sum + entries->unk18->unk08;
    sum = sum * fSurvArmorScalar;
    return sum;  // src: GUESS (low)
}
