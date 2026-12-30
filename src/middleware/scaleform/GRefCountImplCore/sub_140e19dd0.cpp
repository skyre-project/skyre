// name: GFxFontData::GetAdvance  // src: SCALEFORM_SDK (slot 8 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e19dd0 -- float at index idx of the 12-byte records at +0x50 (count at +0x58); 0 past the end.
// idx == -1 or an empty table returns the default DAT_1418121cc (an empty table also raises the one-shot
// flag DAT_14327681c).
#include "types/GFxFontData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e19dd0_unk50_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e19dd0_unk50_el {
    float advance;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140e19dd0_unk50_el) == 0xC, "Struct_140e19dd0_unk50_el layout");
}
extern "C" char DAT_14327681c[];
extern "C" char DAT_1418121cc[];
extern "C" float sub_140e19dd0(GFxFontData* self, int idx) {
    if (idx != -1) {
        unsigned long long n = (unsigned long long)self->AdvanceTable_Size;
        if (n) {
            unsigned long long i = (unsigned)idx;
            if (i < n) return ((Struct_140e19dd0_unk50_el*)self->AdvanceTable)[i].advance;
            return 0.0f;
        }
        unsigned char f = *(unsigned char*)DAT_14327681c;
        *(unsigned char*)DAT_14327681c = f ? f : 1;
    }
    return *(float*)kFloat_512;
}
