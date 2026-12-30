// name: UI_textField::CursorX  // src: GUESS (confidence: medium) (the width of the text in front of the cursor, measured with a text element that is never drawn)
// sub_141610fb0: where the cursor of a text field stands, in units of the Creations menu from the start of the text: the width of the characters
// before it, as a text element of size 60 lays them out.
#include "types/UI_Text.h"
#include <string.h>
#include "msvc_string_grow.h"
#include "ui_text.h"
#include "global_names.h"  // global names

namespace {

// Struct_141610fb0_rect: left, top, right, bottom; src: SHAPE (no class identity)
struct Struct_141610fb0_rect {
    float unk00[4];
};

// Struct_141610fb0_field: the text field; src: SHAPE (unk<offset>, no class identity)
struct Struct_141610fb0_field {
    msvc::String unk00;                 // 00  its text
    Struct_141610fb0_rect rect;        // 20  where it is  src: GUESS (low)
    int unk30;                          // 30  the cursor: how many characters are in front of it
    unsigned int _pad_34;
};
static_assert(sizeof(Struct_141610fb0_field) == 0x38, "Struct_141610fb0_field layout");

}  // namespace

extern "C" UI_Text* UI_Text_ctor_f4e80(UI_Text* label, UI_element* parent, msvc::String* text, void* unused, const Struct_141610fb0_rect* rect);  // 1415f4e80: constructor; frees the text
extern "C" float* MeasureTextExtent(void* fonts, void* size, const void* text, float width, const void* style);  // 141182970: measures a text
extern "C" void* DAT_14369ade0;  // the menu's fonts

namespace {

__forceinline void PushBack(msvc::String* string, char character) {
    if (string->size < string->capacity) {
        const size_t size = string->size;
        string->size = size + 1;
        char* text = string->capacity >= 16 ? string->heapChars : string->inlineChars;
        text[size] = character;
        text[size + 1] = 0;
        return;
    }
    msvc::GrowString(string, 1, [character](char* newText, const char* oldText, size_t oldSize) {
        crt_memcpy(newText, oldText, oldSize);
        newText[oldSize] = character;
        newText[oldSize + 1] = 0;
    });
}

__forceinline void CopyConstruct(msvc::String* copy, const msvc::String& source) {
    const char* text = source.Data();
    const size_t size = source.size;
    if (size < 16) {
        memcpy(copy->inlineChars, text, 16);
        copy->capacity = 15;
    } else {
        const size_t rounded = size | 15;
        const size_t capacity = rounded > msvc::kMaxStringSize ? msvc::kMaxStringSize : rounded;
        copy->heapChars = (char*)MemoryManager_AllocAligned_0ec50(capacity + 1);
        crt_memcpy(copy->heapChars, text, size + 1);
        copy->capacity = capacity;
    }
    copy->size = size;
}

__forceinline msvc::String TextBeforeCursor(const Struct_141610fb0_field* field) {
    msvc::String text;
    text.size = 0;
    text.capacity = 15;
    text.inlineChars[0] = 0;
    for (size_t i = 0; i < (size_t)(long long)field->unk30; ++i)
        PushBack(&text, field->unk00.Data()[i]);
    return text;
}

// One line, as it is, in letters of size 60.
__forceinline void SetStyle(UI_Text* label) {
    if (label->isUpperCase) {
        ui::DropLayout(label);
        label->isUpperCase = 0;
    }
    if (label->unkBA) {
        ui::DropLayout(label);
        label->unkB9 = 0;
        label->unkBA = 0;
    }
    ui::SetFontSize(label, 60.0f);
}

}  // namespace

extern "C" int sub_141610fb0(const Struct_141610fb0_field* field /* src: GUESS (high) */) {
    msvc::String before = TextBeforeCursor(field);  // src: GUESS (high)
    msvc::String copy;  // src: GUESS (high)
    CopyConstruct(&copy, before);

    const Struct_141610fb0_rect rect = field->rect;  // src: GUESS (high)
    alignas(UI_Text) unsigned char room[sizeof(UI_Text)];  // src: GUESS (high)
    UI_Text* label = (UI_Text*)room;  // src: GUESS (high)
    UI_Text_ctor_f4e80(label, nullptr, &copy, nullptr, &rect);
    SetStyle(label);

    float size[2];  // src: GUESS (high)
    MeasureTextExtent(g_pGFxDrawTextManager, size, ui::ShownText(label), label->right - label->left, &label->textColor);
    const int x = (int)size[0];  // src: GUESS (high)
    label->Destruct_1415f4d50();
    if (before.capacity >= 16)
        msvc::Deallocate(before.heapChars, before.capacity + 1);
    return x;
}
