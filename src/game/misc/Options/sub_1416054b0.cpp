// name: Options::Build  // src: GUESS (confidence: medium) (fills the Options page of the Creations menu; its caller sub_1415f02b0 passes the page and the menu's mode)
// sub_1416054b0: lays out the Options page: the frame and its highlight, the title, and the rows of buttons: music on/off, the check for missing
// creations, update all, enable all, disable all, download all creations club content, download all and delete all. In mode 2 the rows that
// are about one's own creations (the check, update all and the two downloads) are left out.
#include "game_memory.h"
#include "msvc_string_make.h"
#include "types/UI_image.h"
#include "types/UI_Text3.h"
#include "ui_callback.h"
#include "ui_image.h"
#include "ui_text_style.h"
#include "global_names.h"  // global names

namespace {

// Struct_1416054b0_button: UI_Button3 with the members this function uses; src: SHAPE (unk<offset>; UI_Button3's header has a 64-bit unk58)
struct Struct_1416054b0_button {
    unsigned char _pad_0[0x58];
    float sideMargin;                        // 58  the margin at the sides of its text  src: GUESS (medium)
    float verticalMargin;                        // 5C  the margin above and below  src: GUESS (medium)
    unsigned char _pad_60[0x4];
    int state;                          // 64  its state  src: GUESS (medium)
    UI_Text3* label;                    // 68  its text  src: GUESS (low)
    unsigned char _pad_70[0x38];
};
static_assert(sizeof(Struct_1416054b0_button) == 0xA8, "Struct_1416054b0_button layout");

// Struct_1416054b0_page: the Options page; src: SHAPE (unk<offset>; Options' header has untyped members here)
struct Struct_1416054b0_page {
    unsigned char _pad_0[0x80];
    UI_image* frame;                               // 80  the frame  src: GUESS (medium)
    UI_image* highlight;                               // 88  the highlight behind the last row of the upper group  src: GUESS (low)
    UI_Text3* title;                               // 90  the title  src: GUESS (medium)
    Struct_1416054b0_button* musicButton;                // 98  music on / off  src: GUESS (medium)
    Struct_1416054b0_button* creationCheckButton;                // A0  the check for missing creations  src: GUESS (medium)
    msvc::Vector<Struct_1416054b0_button*> list;  // A8  all buttons, in the order the player goes through them  src: GUESS (low)
};
static_assert(sizeof(Struct_1416054b0_page) == 0xC0, "Struct_1416054b0_page layout");

// The menu's pictures; src: GUESS (confidence: medium)
enum { kPicture_Highlight = 0xC,
       kPicture_Frame = 0x10 };

// The mode in which the page leaves the rows about one's own creations out; src: GUESS (confidence: low)
const int kMode_2 = 2;

const unsigned int kColor_Faded = 0x89FFFFFF;  // src: GUESS (confidence: medium)
const float kRowFontSize = 75.0f;  // src: GUESS (confidence: high)
const float kRowStep = 140.0f;  // src: GUESS (confidence: high)

}  // namespace

extern "C" char vtbl_141b5a7d0[];  // std::_Func_impl_no_alloc<std::_Binder<std::_Unforced, void (Options::*)(), Options*>>
extern "C" char DAT_1420da571;  // the music of the menu is on
extern "C" char DAT_1420da572;  // the game checks for missing creations

extern "C" const char* StringInternMap_GetOrInsert(const char* key);  // 1415c0f90: the text of the player's language
extern "C" msvc::String* std_string_ctor_0cb60(msvc::String* self, const char* text);  // 14010cb60: std::string::string
extern "C" void std_vector_T_Emplace_reallocate_37f30(msvc::Vector<Struct_1416054b0_button*>* list, Struct_1416054b0_button** where,
                                                      Struct_1416054b0_button* const* button);  // std::vector::_Emplace_reallocate
extern "C" Struct_1416054b0_button* UI_Button3_ctor(void* room, Struct_1416054b0_page* parent, void* unused, const float* rect);  // 1415f2370: UI_Button3's constructor
extern "C" void UI_Button3_SetTextElement(Struct_1416054b0_button* button, UI_Text3* label);  // 1415f1c60: UI_Button3::SetLabel
extern "C" void UI_Button3_AddCallback(Struct_1416054b0_button* button, ui::Callback onClick);  // 1415f1e80: UI_Button3::AddCallback
extern "C" void UI_Button3_SetState_f1f60(Struct_1416054b0_button* button, int state);  // 1415f1f60: UI_Button3::SetState
extern "C" void sub_1415f5170(UI_Text3* text, char converted);  // ShowPlain, not inlined
extern "C" void UI_Text_SetFontSize(UI_Text3* text, int size);  // 1415f53a0: SetFontSize, not inlined
extern "C" void UIComponent_SetLabelText(UI_Text3* text, const char* value);  // 1415f54c0: SetText

// What the buttons run.
extern "C" void sub_141604b90(Struct_1416054b0_page* page);  // switches the check for missing creations
extern "C" void Options_UpdateCreationsMusicText(Struct_1416054b0_page* page);  // 141604c00: switches the music
extern "C" void Options_AskUpdateAll(Struct_1416054b0_page* page);  // 141604c70: update all
extern "C" void Options_AskEnableAll(Struct_1416054b0_page* page);  // 141604d90: enable all
extern "C" void Options_RegisterCreationsSurePrompt(Struct_1416054b0_page* page);  // 141604e20: download all creations club content
extern "C" void Options_AskDownloadAll(Struct_1416054b0_page* page);  // 141604eb0: download all
extern "C" void Options_AskDisableAll(Struct_1416054b0_page* page);  // 141604f40: disable all
extern "C" void Options_AskDeleteAll(Struct_1416054b0_page* page);  // 141604fd0: delete all

namespace {

// Retail's compares of the font size take a NaN as equal (ui::SetFontSize's does not).
__forceinline void SetFontSize(UI_Text* text, float size) {
    if (text->fontSize < size || text->fontSize > size) {
        ui::DropLayout(text);
        text->fontSize = size;
    }
}

__forceinline Struct_1416054b0_button* NewButton(Struct_1416054b0_page* page) {
    void* room = game::Allocate(sizeof(Struct_1416054b0_button));
    if (!room)
        return nullptr;
    const float rect[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    return UI_Button3_ctor(room, page, nullptr, rect);
}

// A text without parent, in the player's language; the text is looked up once there is room for the element.
__forceinline UI_Text3* NewTextFor(const char* key) {
    void* room = game::Allocate(sizeof(UI_Text3));
    if (!room)
        return nullptr;
    msvc::String string;
    msvc::ConstructString(&string, StringInternMap_GetOrInsert(key));
    const float rect[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    return UI_Text3_ctor(room, nullptr, &string, nullptr, rect);
}

// The faded big text of the rows.
__forceinline void StyleRow(UI_Text3* text) {
    ui::SetColor(text, kColor_Faded);
    SetFontSize(text, kRowFontSize);
    ui::ShowPlain(text);
}

// UI_Button3::SetLabel as retail inlined it (without the test of the new text).
__forceinline void PutLabel(Struct_1416054b0_button* button, UI_Text3* label) {
    UI_Text3* old = button->label;
    if (old == label)
        return;
    if (old) {
        ui::Slots(button)->RemoveChild(old);
        if (button->label)
            ui::Slots(button->label)->Destroy(true);
    }
    button->label = label;
    ui::Slots(label)->SetParent((UI_element*)button);
    UI_Button3_SetState_f1f60(button, button->state);
}

__forceinline void PlaceRow(Struct_1416054b0_button* button, float top, float bottom) {
    button->verticalMargin = 20.0f;
    button->sideMargin = 10.0f;
    ui::SetRect(button, 740.0f, top, 3090.0f, bottom);
}

__forceinline void OnClick(Struct_1416054b0_button* button, Struct_1416054b0_page* page, void (*method)(Struct_1416054b0_page*)) {
    UI_Button3_AddCallback(button, ui::Callback(vtbl_141b5a7d0, method, page));
}

// std::vector::push_back.
__forceinline void AddButton(Struct_1416054b0_page* page, Struct_1416054b0_button* const& button) {
    msvc::Vector<Struct_1416054b0_button*>& list = page->list;
    if (list.last == list.endOfBlock) {
        std_vector_T_Emplace_reallocate_37f30(&list, list.last, &button);
    } else {
        *list.last = button;
        ++list.last;
    }
}

}  // namespace

extern "C" void sub_1416054b0(Struct_1416054b0_page* page /* src: GUESS (high) */, int mode /* src: GUESS (high) */) {
    ui::SetPicture(page->frame, ui::FindPicture(kPicture_Frame));
    ui::SetRect(page->frame, 720.0f, 330.0f, 3120.0f, 1830.0f);

    UI_image* highlight = page->highlight;
    ui::SetPicture(highlight, ui::FindPicture(kPicture_Highlight));
    page->highlight->isFrame = 1;  // drawn in nine parts
    page->highlight->leftBorderInPicture = 0.2f;
    page->highlight->topBorderInPicture = 0.2f;
    page->highlight->rightBorderInPicture = 0.2f;
    page->highlight->bottomBorderInPicture = 0.2f;
    page->highlight->leftBorder = 10.0f;
    page->highlight->topBorder = 10.0f;
    page->highlight->rightBorder = 10.0f;
    page->highlight->bottomBorder = 10.0f;

    UIComponent_SetLabelText(page->title, StringInternMap_GetOrInsert("Options"));
    SetFontSize(page->title, 85.0f);
    ui::ShowPlain(page->title);
    ui::Slots(page->title)->Show(true);
    ui::SetRect(page->title, 750.0f, 360.0f, 3100.0f, 510.0f);

    // Music on / off.
    page->musicButton = NewButton(page);
    UI_Text3* text = ui::NewText(nullptr, StringInternMap_GetOrInsert(g_MemoryManager_InitFunctorNodes_flag ? "CreationsTurnMusicOff" : "CreationsTurnMusicOn"));
    StyleRow(text);
    ui::Slots(text)->Show(true);
    PutLabel(page->musicButton, text);
    float top = 500.0f;
    float bottom = 610.0f;
    PlaceRow(page->musicButton, top, bottom);
    OnClick(page->musicButton, page, Options_UpdateCreationsMusicText);
    AddButton(page, page->musicButton);

    Struct_1416054b0_button* button = NewButton(page);  // made for update all also in mode 2, where it stays unused
    if (mode != kMode_2) {
        // The check for missing creations.
        page->creationCheckButton = NewButton(page);
        text = ui::NewText(nullptr, "");
        StyleRow(text);
        UIComponent_SetLabelText(text, StringInternMap_GetOrInsert(g_MemoryManager_InitFunctorNodes_flag_2 ? "CreationsDisableMissingCreationCheck" : "CreationsEnableMissingCreationCheck"));
        PutLabel(page->creationCheckButton, text);
        PlaceRow(page->creationCheckButton, 640.0f, 750.0f);
        OnClick(page->creationCheckButton, page, sub_141604b90);
        ui::SetRect(page->highlight, 740.0f, 640.0f, 3090.0f, 750.0f);
        AddButton(page, page->creationCheckButton);

        // Update all.
        text = NewTextFor("CreationsOptionUpdateAll");
        StyleRow(text);
        PutLabel(button, text);
        top = 780.0f;
        bottom = 890.0f;
        PlaceRow(button, top, bottom);
        OnClick(button, page, Options_AskUpdateAll);
        ui::SetRect(page->highlight, 740.0f, 780.0f, 3090.0f, 890.0f);
        AddButton(page, button);
    }

    // Enable all.
    button = NewButton(page);
    text = NewTextFor("CreationsOptionEnableAll");
    StyleRow(text);
    PutLabel(button, text);
    top += kRowStep;
    bottom += kRowStep;
    PlaceRow(button, top, bottom);
    OnClick(button, page, Options_AskEnableAll);
    AddButton(page, button);

    // Disable all.
    button = NewButton(page);
    text = NewTextFor("CreationsOptionDisableAll");
    StyleRow(text);
    PutLabel(button, text);
    top += kRowStep;
    bottom += kRowStep;
    PlaceRow(button, top, bottom);
    OnClick(button, page, Options_AskDisableAll);
    AddButton(page, button);

    if (mode != kMode_2) {
        // Download all creations club content.
        button = NewButton(page);
        text = NewTextFor("CreationsOptionDownloadAllCC");
        StyleRow(text);
        UI_Button3_SetTextElement(button, text);
        top += kRowStep;
        bottom += kRowStep;
        PlaceRow(button, top, bottom);
        OnClick(button, page, Options_RegisterCreationsSurePrompt);
        AddButton(page, button);

        // Download all.
        button = NewButton(page);
        void* room = game::Allocate(sizeof(UI_Text3));
        text = nullptr;
        if (room) {
            msvc::String string;
            const float rect[4] = {0.0f, 0.0f, 1.0f, 1.0f};
            text = UI_Text3_ctor(room, nullptr, std_string_ctor_0cb60(&string, StringInternMap_GetOrInsert("CreationsOptionDownloadAll")), nullptr, rect);
        }
        ui::SetColor(text, kColor_Faded);
        UI_Text_SetFontSize(text, 75);
        sub_1415f5170(text, 0);
        UI_Button3_SetTextElement(button, text);
        top += kRowStep;
        bottom += kRowStep;
        PlaceRow(button, top, bottom);
        OnClick(button, page, Options_AskDownloadAll);
        AddButton(page, button);
    }

    // Delete all.
    button = NewButton(page);
    text = NewTextFor("CreationsOptionDeleteAll");
    ui::SetColor(text, kColor_Faded);
    UI_Text_SetFontSize(text, 75);
    ui::ShowPlain(text);
    UI_Button3_SetTextElement(button, text);
    top += kRowStep;
    bottom += kRowStep;
    PlaceRow(button, top, bottom);
    OnClick(button, page, Options_AskDeleteAll);
    AddButton(page, button);
}
