// name: RaceTintingTemplateEntry::GetDefaultTintingValue  // src: LE_MAP (matched by hand, confidence: medium: body, callers; RaceTintingTemplateEntry::GetDefaultTintingValue: looks for the default colour of a tint entry among its presets and gives the value that belongs to it; the race menu fills its sliders with it)
// sub_1403cc660 -- find index of the first entry in the pointer array (+0x20, count u32 @+0x30) equal to the value at +0x18; return float table (+0x38)[idx], else 0.0.

namespace {
// Struct_1403cc660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cc660_self {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_1403cc660_self) == 0x40, "Struct_1403cc660_self layout");
}
extern "C" float sub_1403cc660(Struct_1403cc660_self* self /* src: GUESS (medium) */) {
    unsigned matchIndex = 0xffffffffu;  // src: GUESS (medium)
    unsigned scanIndex = 0;  // src: GUESS (medium)
    if (self->unk30 != 0) {
        do {
            if (matchIndex != 0xffffffffu) break;
            unsigned entryIndex = scanIndex;  // src: GUESS (medium)
            scanIndex++;
            matchIndex = entryIndex;
            // Compare the stored key against the target value; reset the match on mismatch.
            if (((long long*)self->unk20)[entryIndex] != self->unk18) matchIndex = 0xffffffffu;
        } while (scanIndex < self->unk30);
        if (matchIndex != 0xffffffffu) return ((float*)self->unk38)[matchIndex];
    }
    return 0.0f;
}
