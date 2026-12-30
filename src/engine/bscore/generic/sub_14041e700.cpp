// name: `anonymous namespace'::WarmthCalcFunc::Visit  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of InventoryChanges::IItemChangeVisitor; 10 of 10 other sourced functions in this slot have the name)
// sub_14041e700: reads a1[+8] float += scaled sum of child floats (or constant) from *a2 record; returns 1
#include "types/_A0x2dbbcb74__armthCalcFunc.h"
#include "global_names.h"  // global names
struct BGSKeywordForm;

namespace {
// Struct_14041e700_form_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041e700_form_2 {
    unsigned char _pad_0[0x1D8];
    unsigned char keywordForm[0x8];  // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14041e700_form_2) == 0x1E0, "Struct_14041e700_form_2 layout");
}

namespace {
// Struct_14041e700_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041e700_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041e700_form) == 0x1B, "Struct_14041e700_form layout");
}

namespace {
// Struct_14041e700_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041e700_rec {
    void* form;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14041e700_rec) == 0x8, "Struct_14041e700_rec layout");
}

namespace {
// Struct_14041e700_ptrs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041e700_ptrs {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14041e700_ptrs) == 0x20, "Struct_14041e700_ptrs layout");
}
extern "C" long long sub_14041e180(BGSKeywordForm* self, void* out);  // ClassifyEntryFlagsAndDispatch; fills child mask and pointers
extern "C" char DAT_14209e9d0[];
extern "C" float DAT_1420a1570;
extern "C" float DAT_1420a1588;

extern "C" __int64 sub_14041e700(_A0x2dbbcb74__armthCalcFunc* self /* src: GUESS (medium) */, Struct_14041e700_rec* rec /* src: GUESS (medium) */) {
    Struct_14041e700_form* form = (Struct_14041e700_form*)rec->form;  // src: GUESS (medium) record pointed to by *rec
    if (form) {
        unsigned char kind = form->formType;  // src: GUESS (medium) type byte at +0x1a
        float sum = 0.0f;  // src: GUESS (medium) accumulated value
        if (kind == 0x1a) {
            int mask = 0;  // src: GUESS (medium) bitmask of present children
            Struct_14041e700_ptrs* ptrs = (Struct_14041e700_ptrs*)g_Actor_GetAccumulatedFloatScaled_data;  // src: GUESS (low) child pointer array
            char scratch;  // src: GUESS (low) out-param slot
            void* outArgs[4];  // src: GUESS (low) out-param block for callee
            outArgs[0] = &scratch;
            outArgs[1] = &mask;
            outArgs[2] = &ptrs;
            sub_14041e180((BGSKeywordForm*)((Struct_14041e700_form_2*)form)->keywordForm, outArgs);
            if (mask) {
                if ((mask & 1) != 0)
                    sum = *((float*)ptrs->unk00 + 2);
                if ((mask & 2) != 0)
                    sum = sum + *((float*)ptrs->unk08 + 2);
                if ((mask & 4) != 0)
                    sum = sum + *((float*)ptrs->unk10 + 2);
                if ((mask & 8) != 0)
                    sum = sum + *((float*)ptrs->unk18 + 2);
                sum = sum * fSurvArmorScalar;
            }
        } else if (kind == 0x1f) {
            sum = fSurvTorchBonus;  // constant used for the other record kind
        }
        self->unk08 = sum + self->unk08;
    }
    return 1;
}
