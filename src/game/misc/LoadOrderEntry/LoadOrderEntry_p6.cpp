// LoadOrderEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with LoadOrderEntry.cpp.
#include "types/LoadOrderEntry.h"
#include "types/UI_Text3.h"
#include "ui_image.h"
#include "ui_text_style.h"
#include <intrin.h>
#include <stddef.h>
namespace {

// A texture with a reference count; src: SHAPE (the count at +8, the deleting destructor in the first slot)
struct Struct_141620170_texture {
    void (**vtbl)(Struct_141620170_texture* self, int flags);  // 00
    volatile long refCount;                                    // 08
};

// Struct_141620170_row: the row as this function uses it; src: SHAPE (unk<offset>, as in sub_141620590)
struct Struct_141620170_row {
    unsigned char _pad_0[0x50];
    int kind;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    UI_Text3* titleText;                    // 58  the title  src: GUESS (medium)
    UI_Text3* sizeText;                    // 60  the size  src: GUESS (medium)
    UI_Text3* extraText;                    // 68  src: GUESS (low)
    UI_Text3* descriptionText;                    // 70  the description  src: GUESS (medium)
    unsigned char _pad_78[0x38];
    Struct_141620170_texture* texture;  // B0  the texture of the highlight picture  src: GUESS (low)
};
static_assert(offsetof(Struct_141620170_row, titleText) == 0x58 && offsetof(Struct_141620170_row, texture) == 0xB0, "Struct_141620170_row layout");
static_assert(sizeof(Struct_141620170_row) == 0xB8, "Struct_141620170_row layout");

enum { kPicture_Highlight = 0xC };  // src: GUESS (confidence: medium) (as in sub_141620590)
const int kKind_3 = 3;  // src: GUESS (confidence: low) (as in sub_141620590)
const unsigned char kHalfAlpha = 0x7F;

__forceinline void AddRef(Struct_141620170_texture* texture) {
    if (texture)
        _InterlockedExchangeAdd(&texture->refCount, 1);
}

__forceinline void Release(Struct_141620170_texture* texture) {
    if (texture && _InterlockedExchangeAdd(&texture->refCount, -1) == 1)
        texture->vtbl[0](texture, 1);
}

// The colour keeps its red, green and blue.
__forceinline void SetAlpha(UI_Text* text, unsigned char alpha) {
    if ((unsigned char)(text->textColor >> 24) != alpha) {
        ui::DropLayout(text);
        text->textColor = (text->textColor & 0x00FFFFFFu) | ((unsigned)alpha << 24);
    }
}

}
extern "C" void LoadOrderEntry_SetupText(void* unused1, UI_Text3* text, void* unused2, int size);  // 141600640

// sub_141620170  name: LoadOrderEntry::MakeTexts  // src: GUESS (confidence: medium) (the constructors of the load order rows call it first, sub_141620590 among them)
// sub_141620170: makes the parts of a row of the load order box: keeps a reference to the texture of the highlight picture, makes the
// four texts (title, size, the third one, description) with their font sizes, and draws the first two half transparent.
void LoadOrderEntry::MakeTexts() {
    SKD_FN(141620170);
    Struct_141620170_row* row /* src: GUESS (high) */ = (Struct_141620170_row*)this;
    Struct_141620170_texture* const texture = (Struct_141620170_texture*)ui::FindPicture(kPicture_Highlight)->texture;
    AddRef(texture);  // the copy
    AddRef(texture);  // the member's reference
    Release(row->texture);
    row->texture = texture;
    Release(texture);  // the copy goes

    row->titleText = ui::NewText((UI_element*)row, "");
    row->sizeText = ui::NewText((UI_element*)row, "");
    row->extraText = ui::NewText((UI_element*)row, "");
    row->descriptionText = ui::NewText((UI_element*)row, "");
    LoadOrderEntry_SetupText(nullptr, row->titleText, nullptr, 0x4B);
    LoadOrderEntry_SetupText(nullptr, row->sizeText, nullptr, 0x3B);
    LoadOrderEntry_SetupText(nullptr, row->extraText, nullptr, 0x30);
    LoadOrderEntry_SetupText(nullptr, row->descriptionText, nullptr, 0x35);
    row->kind = kKind_3;
    SetAlpha(row->titleText, kHalfAlpha);
    SetAlpha(row->sizeText, kHalfAlpha);
}
