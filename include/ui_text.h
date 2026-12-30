// ui_text.h -- the setters of the Creations menu's text element that retail inlined into its users.
// src: GUESS (confidence: high) (the same steps at every use)
#pragma once
#include "types/UI_Text.h"
#include "ui_callback.h"
#include "msvc_std.h"

extern "C" void GRefCountNTSImpl_Release(void* layout);  // 140cf3270: releases a laid out text

namespace ui {

// The text has to be laid out anew.
__forceinline void DropLayout(UI_Text* text) {
    if (text->debugText)
        GRefCountNTSImpl_Release(text->debugText);
    text->debugText = nullptr;
}

__forceinline void SetFontSize(UI_Text* text, float size) {
    if (text->fontSize != size) {
        DropLayout(text);
        text->fontSize = size;
    }
}

// unkE0: the text is first converted to the second string (unk78), which is then the one that is shown.
__forceinline const char* ShownText(const UI_Text* text) {
    return ((const msvc::String*)(text->isUpperCase ? &text->upperText : &text->plainText))->Data();
}

}  // namespace ui
