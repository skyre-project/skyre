// ui_text_style.h -- more setters of the Creations menu's text element, and making one; as ui_text.h.
// src: GUESS (confidence: high) (the same steps at every use)
#pragma once
#include "game_memory.h"
#include "msvc_string_make.h"
#include "types/UI_Text3.h"
#include "ui_text.h"

// UI_Text3's constructor; it frees the text.
extern "C" UI_Text3* UI_Text3_ctor(void* room, UI_element* parent, msvc::String* text, void* unused, const float* rect);  // 1415e8bd0

namespace ui {

// How the text stands in its rectangle; src: GUESS (confidence: low) (0 at the labels at the left, 2 at the centered ones)
enum { kAlign_0 = 0, kAlign_2 = 2 };

__forceinline void SetAlignment(UI_Text* text, unsigned int alignment) {
    if (text->alignment != alignment) {
        DropLayout(text);
        text->alignment = alignment;
    }
}

__forceinline void SetColor(UI_Text* text, unsigned int color) {
    if (text->textColor != color) {
        DropLayout(text);
        text->textColor = color;
    }
}

// Shows the text as it is, not converted (see ShownText).
__forceinline void ShowPlain(UI_Text* text) {
    if (text->isUpperCase) {
        DropLayout(text);
        text->isUpperCase = 0;
    }
}

__forceinline UI_Text3* NewText(UI_element* parent, const char* text) {
    void* room = game::Allocate(sizeof(UI_Text3));
    if (!room)
        return nullptr;
    msvc::String string;
    msvc::ConstructString(&string, text);
    const float rect[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    return UI_Text3_ctor(room, parent, &string, nullptr, rect);
}

}  // namespace ui
