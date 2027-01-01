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
    LoadOrderEntry* row /* src: GUESS (high) */ = (LoadOrderEntry*)this;
    Struct_141620170_texture* const texture = (Struct_141620170_texture*)ui::FindPicture(kPicture_Highlight)->texture;
    AddRef(texture);  // the copy
    AddRef(texture);  // the member's reference
    Release((*(Struct_141620170_texture**)&row->highlightTexture));
    (*(Struct_141620170_texture**)&row->highlightTexture) = texture;
    Release(texture);  // the copy goes

    row->titleText = ui::NewText((UI_element*)row, "");
    row->sizeText = ui::NewText((UI_element*)row, "");
    row->versionText = ui::NewText((UI_element*)row, "");
    row->descriptionText = ui::NewText((UI_element*)row, "");
    LoadOrderEntry_SetupText(nullptr, row->titleText, nullptr, 0x4B);
    LoadOrderEntry_SetupText(nullptr, row->sizeText, nullptr, 0x3B);
    LoadOrderEntry_SetupText(nullptr, row->versionText, nullptr, 0x30);
    LoadOrderEntry_SetupText(nullptr, row->descriptionText, nullptr, 0x35);
    (*(int*)&row->hitKind) = kKind_3;
    SetAlpha(row->titleText, kHalfAlpha);
    SetAlpha(row->sizeText, kHalfAlpha);
}
