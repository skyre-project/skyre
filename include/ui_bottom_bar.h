// ui_bottom_bar.h -- how the pages of the Creations menu fill their bottom bar: buttons with a key or gamepad picture in three
// columns (left, middle, right), kept apart by spacers that take the free room.
// src: GUESS (confidence: high) (the same steps in slot 0x11 of every page class)
#pragma once
#include "types/UI_bottomBar.h"
#include "types/UI_page.h"
#include "ui_callback.h"

namespace ui {

// The slots of Sizing::mpSizer (vtbl_141b5a398) that the pages call; the others have no known signature.
struct SizerSlots {
    virtual void unk0();   virtual void unk1();   virtual void unk2();   virtual void unk3();
    virtual void unk4();   virtual void unk5();   virtual void unk6();   virtual void unk7();
    virtual void unk8();   virtual void unk9();   virtual void unkA();   virtual void unkB();
    virtual void unkC();   virtual void unkD();   virtual void unkE();   virtual void unkF();
    virtual void unk10();  virtual void unk11();  virtual void unk12();
    virtual void AddStretchSpacer(int proportion);  // 13; retail's copy also holds the body of sub_1415f9840 for the plain class
    virtual void unk14();  virtual void unk15();
    virtual void Layout();                          // 16
};

// A parameter of an empty class: the caller passes nothing for it. src: GUESS (confidence: medium)
struct Nothing {};

}  // namespace ui

extern "C" void Sizing_mpSizer_DeleteAllChildren(UI_bottomBar* bar);  // 1415e6ae0: removes all buttons
extern "C" const char* StringInternMap_GetOrInsert(const char* key);  // 1415c0f90: the text of the player's language
extern "C" void DebugMenu_AddImageButtonOffset(UI_bottomBar* bar, const char* text, int picture, ui::Callback onPressed, ui::Nothing, float margin, int sound);  // 1415e6640
extern "C" void DebugMenu_AddImageButton(UI_bottomBar* bar, const char* text, int picture, ui::Callback onPressed, ui::Nothing, ui::Nothing, int sound);  // 1415e6210
extern "C" void UIMenu_AddButtonRow(UI_bottomBar* bar, const char* text, int picture, ui::Callback onPressed, ui::Nothing, ui::Nothing, int sound);  // 1415e5de0
extern "C" char DAT_1420daa87;                                  // the player uses a gamepad
extern "C" const void* const vtbl_141b58e68;                    // std::bind of a UI_bottomBar member function

// These act as if the player had pressed the key that belongs to the button.
extern "C" void sub_1415e59d0(UI_bottomBar* bar);               // select
extern "C" void ui_GoBack(UI_bottomBar* bar);  // 1415e59a0: back

namespace ui {

enum Column { kLeft = 0, kMiddle = 1, kRight = 2 };             // src: GUESS (confidence: high)
enum ClickSound { kNoSound = 0, kSoundOK = 1 };                 // src: GUESS (confidence: high) (sub_1415f1da0 plays UIMenuOK for 1)

__forceinline int KeyPicture(int keyboard, int gamepad) { return DAT_1420daa87 ? gamepad : keyboard; }

__forceinline void AddSpacer(UI_bottomBar* bar, Column column) {
    ((SizerSlots**)bar->sizers.data)[column]->AddStretchSpacer(1);
}

__forceinline void LayoutBar(UI_bottomBar* bar) { ((SizerSlots*)bar->rootElement)->Layout(); }

// What a click on a button runs: a function of the bar or of the page.
template <class Object> struct Action {
    const void* vtbl;
    void (*method)(Object*);
    Object* object;

    __forceinline operator Callback() const { return Callback(vtbl, method, object); }
};
__forceinline Action<UI_bottomBar> PressKey(void (*press)(UI_bottomBar*), UI_bottomBar* bar) { return {&vtbl_141b58e68, press, bar}; }

template <class Object> __forceinline void AddLeft(UI_bottomBar* bar, const char* key, int picture, Action<Object> action, float margin = 0.0f, int sound = kSoundOK) {
    DebugMenu_AddImageButtonOffset(bar, StringInternMap_GetOrInsert(key), picture, action, Nothing(), margin, sound);
}
template <class Object> __forceinline void AddMiddle(UI_bottomBar* bar, const char* key, int picture, Action<Object> action, int sound = kSoundOK) {
    DebugMenu_AddImageButton(bar, StringInternMap_GetOrInsert(key), picture, action, Nothing(), Nothing(), sound);
}
template <class Object> __forceinline void AddRight(UI_bottomBar* bar, const char* key, int picture, Action<Object> action, int sound = kSoundOK) {
    UIMenu_AddButtonRow(bar, StringInternMap_GetOrInsert(key), picture, action, Nothing(), Nothing(), sound);
}

// Slot 0x11 of the pages that only choose or go back.
__forceinline void FillSelectAndBack(UI_page* page) {
    UI_bottomBar* bar = (UI_bottomBar*)page->bottomBar;  // src: GUESS (confidence: high)
    Sizing_mpSizer_DeleteAllChildren(bar);
    AddSpacer(bar, kLeft);
    AddSpacer(bar, kMiddle);
    AddSpacer(bar, kRight);
    AddRight(bar, "Select", KeyPicture(0x1D, 0x24), PressKey(sub_1415e59d0, bar));
    AddRight(bar, "Back", KeyPicture(0x14, 0x25), PressKey(ui_GoBack, bar));
    LayoutBar(bar);
}

}  // namespace ui
