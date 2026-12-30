// GFxTextFormat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextFormat.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GFxTextFormat.cpp.
#include "types/GFxTextFormat.h"
#include <stddef.h>
#include "types/Struct_140dff030.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct TextFormat {
    char unk00[0x3E];
    unsigned short size;                // 3E  twips
    unsigned short unk40;               // 40
    unsigned short givenFields;         // 42
};
static_assert(offsetof(TextFormat, size) == 0x3E && offsetof(TextFormat, givenFields) == 0x42, "TextFormat layout");
namespace {
// Struct_140e00240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e00240_self {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e00240_self) == 0x48, "Struct_140e00240_self layout");
}
extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
namespace {
__forceinline bool Bit16(unsigned short v, int n) { return (v >> n) & 1; }
}
namespace {
// Struct_140e00740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e00740_self {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e00740_self) == 0x48, "Struct_140e00740_self layout");
}

// sub_140dc9660  name: GFxTextFormat::SetFontSize  // src: LE_MAP (?SetFontSize@GFxTextFormat@@QAEXM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 6.5 above the next one)
// Sets one of a text format's sizes, stored in twips, and marks it as given. Larger sizes than 16 bits can hold are cut off.
void GFxTextFormat::SetFontSize(float points) {
    SKD_FN(140dc9660);
    TextFormat* self = (TextFormat*)this;
    const unsigned short kSizeGiven = 0x8;
    const double kLargestSize = 3276.8;  // 65536 twips

    self->givenFields |= kSizeGiven;
    self->size = points < kLargestSize ? (unsigned short)(int)(points * 20.0f) : 0xFFFF;
}

// sub_140e00240  name: GFxTextFormat::SetEnabled  // src: GUESS (confidence: medium) (sets bit0 of state byte +0x40 from argument, clears cached ptr +0x30 on change, marks dirty bit4)
// sub_140e00240 -- set/clear bit0 of byte +0x40 (dropping cached ptr +0x30 if bit11 of +0x42 set and value changes); mark dirty bit 4 of +0x42
void GFxTextFormat::SetEnabled(unsigned char enable /* src: GUESS (medium) */) {
    SKD_FN(140e00240);
    Struct_140dff030* self = (Struct_140dff030*)this;
    // +0x42 holds the flags word, +0x40 the state byte (bit0 = enabled), +0x30 a cached pointer
    unsigned short flags = self->presentFlags;  // src: GUESS (medium)
    if (Bit16(flags, 0xB) && (unsigned char)(self->styleFlags & 1) != enable) {
        if (self->fontHandle != 0) GFxFontHandle_Release(self->fontHandle);
        self->fontHandle = 0;
        flags = self->presentFlags & 0xF7FF;
    }
    unsigned char newStateByte = (enable != 0) ? (self->styleFlags | 1) : (self->styleFlags & 0xFE);  // src: GUESS (medium)
    self->presentFlags = flags | 0x10;
    self->styleFlags = newStateByte;
}

// sub_140e00740  name: GFxTextFormat::SetItalic  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextFormat::SetItalic: sets bit 1 of the format's flags and marks it as present; the member "italic" of the TextFormat objects is set by it)
// Offsets kept as raw casts: +0x30 is a pointer here but typed int32_t in the header, and +0x40/+0x42 are not declared members.
// sub_140e00740 -- as sub_140e00240 but for bit1 of byte +0x40 / dirty bit 5
void GFxTextFormat::SetItalic(unsigned char enable /* src: GUESS (medium) */) {
    SKD_FN(140e00740);
    Struct_140dff030* self = (Struct_140dff030*)this;
    unsigned short flags = self->presentFlags;  // src: GUESS (medium)
    if (Bit16(flags, 0xB) && (unsigned char)((self->styleFlags >> 1) & 1) != enable) {
        if (self->fontHandle != 0) GFxFontHandle_Release(self->fontHandle);
        self->fontHandle = 0;
        flags = self->presentFlags & 0xF7FF;
    }
    unsigned char newByte = (enable != 0) ? (self->styleFlags | 2) : (self->styleFlags & 0xFD);  // src: GUESS (medium)
    self->presentFlags = flags | 0x20;
    self->styleFlags = newByte;
}
