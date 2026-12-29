// name: GFxStaticTextCharacter::SetFilters_140e0a460  // src: SCALEFORM_SDK (slot 49 of GFxStaticTextCharacter's vtable 141a3c9a0 in the GFx 3.3.94 library)
// sub_140e0a460: copies a block of load settings from the source record into the task at +0x1C0 to +0x1DC, field by field at their own widths, and returns the last dword it read.

namespace {
// Struct_140e0a460_task: the part of the load task this function writes (unk<offset>); src: SHAPE (a view, the class is GFxStaticTextCharacter, field names from there)
struct Struct_140e0a460_task {
    unsigned char _pad_0[0x1C0];
    unsigned char Filter_BlurX;               // 1C0  // src: SHAPE (byte copied from the source at 0x10)
    unsigned char Filter_BlurY;               // 1C1  // src: SHAPE (byte copied from the source at 0x11)
    unsigned char Filter_BlurStrength;               // 1C2  // src: SHAPE (byte copied from the source at 0x12)
    unsigned char Filter_ShadowFlags;               // 1C3  // src: SHAPE (byte copied from the source at 0x13)
    unsigned char Filter_ShadowBlurX;               // 1C4  // src: SHAPE (byte copied from the source at 0x14)
    unsigned char Filter_ShadowBlurY;               // 1C5  // src: SHAPE (byte copied from the source at 0x15)
    unsigned char Filter_ShadowStrength;               // 1C6  // src: SHAPE (byte copied from the source at 0x16)
    unsigned char unk1C7;               // 1C7  // src: SHAPE (byte copied from the source at 0x17)
    unsigned char Filter_GlowSize;               // 1C8  // src: SHAPE (byte copied from the source at 0x18)
    unsigned char _pad_1C9[0x1];
    unsigned short unk1CA;              // 1CA  // src: SHAPE (word copied from the source at 0x1A)
    unsigned short unk1CC;              // 1CC  // src: SHAPE (word copied from the source at 0x1C)
    unsigned short Filter_ShadowOffsetX;              // 1CE  // src: SHAPE (word copied from the source at 0x1E)
    unsigned short Filter_ShadowOffsetY;              // 1D0  // src: SHAPE (word copied from the source at 0x20)
    unsigned char _pad_1D2[0x2];
    unsigned int Filter_ShadowColor;                // 1D4  // src: SHAPE (dword copied from the source at 0x24)
    unsigned int Filter_GlowColor;                // 1D8  // src: SHAPE (dword copied from the source at 0x28)
};
static_assert(sizeof(Struct_140e0a460_task) == 0x1DC, "Struct_140e0a460_task layout");

// Struct_140e0a460_source: the load settings record this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140e0a460_source {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10  // src: SHAPE
    unsigned char unk11;                // 11  // src: SHAPE
    unsigned char unk12;                // 12  // src: SHAPE
    unsigned char unk13;                // 13  // src: SHAPE
    unsigned char unk14;                // 14  // src: SHAPE
    unsigned char unk15;                // 15  // src: SHAPE
    unsigned char unk16;                // 16  // src: SHAPE
    unsigned char unk17;                // 17  // src: SHAPE
    unsigned char unk18;                // 18  // src: SHAPE
    unsigned char _pad_19[0x1];
    unsigned short unk1A;               // 1A  // src: SHAPE
    unsigned short unk1C;               // 1C  // src: SHAPE
    unsigned short unk1E;               // 1E  // src: SHAPE
    unsigned short unk20;               // 20  // src: SHAPE
    unsigned char _pad_22[0x2];
    unsigned int unk24;                 // 24  // src: SHAPE
    unsigned int unk28;                 // 28  // src: SHAPE
};
static_assert(sizeof(Struct_140e0a460_source) == 0x2C, "Struct_140e0a460_source layout");
}

extern "C" unsigned long long sub_140e0a460(Struct_140e0a460_task* task /* src: GUESS (high) */, const Struct_140e0a460_source* source /* src: GUESS (high) */) {
    task->Filter_BlurX = source->unk10;
    task->Filter_BlurY = source->unk11;
    task->Filter_BlurStrength = source->unk12;
    task->Filter_ShadowFlags = source->unk13;
    task->Filter_ShadowBlurX = source->unk14;
    task->Filter_ShadowBlurY = source->unk15;
    task->Filter_ShadowStrength = source->unk16;
    task->unk1C7 = source->unk17;
    task->Filter_GlowSize = source->unk18;
    task->unk1CA = source->unk1A;
    task->unk1CC = source->unk1C;
    task->Filter_ShadowOffsetX = source->unk1E;
    task->Filter_ShadowOffsetY = source->unk20;
    task->Filter_ShadowColor = source->unk24;
    const unsigned int last = source->unk28;
    task->Filter_GlowColor = last;
    return last;
}
