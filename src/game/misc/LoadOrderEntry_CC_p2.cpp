// LoadOrderEntry_CC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry_CC.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LoadOrderEntry_CC.cpp.
#include "types/LoadOrderEntry_CC.h"
#include "ui_element_rect.h"
#include "game_memory.h"
#include "msvc_string_make.h"
#include "types/UI_Text3.h"
#include "ui_image.h"
#include "ui_text_style.h"

struct UI_Text;
struct UI_element;
namespace {

// Struct_141620590_content: the MarketplaceContent the row shows; src: SHAPE (unk<offset>)
struct Struct_141620590_content {
    unsigned char _pad_0[0xB0];
    unsigned long long byteSize;  // B0  its size in bytes (read as 32 bits)  src: GUESS (medium)
    unsigned char _pad_B8[0x2D];
    bool isInstalled;  // E5  installed  src: GUESS (medium)
    unsigned char _pad_E6[0x8A];
};
static_assert(sizeof(Struct_141620590_content) == 0x170, "Struct_141620590_content layout");

// Struct_141620590_row: LoadOrderEntry with the members this function sets; src: SHAPE (unk<offset>)
// field names: those of LoadOrderEntry at the same offsets
struct Struct_141620590_row {
    const void* vtbl;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  left  src: GUESS (low) (field of LoadOrderEntry_CC)
    float top;                        // 10  top  src: GUESS (low) (field of LoadOrderEntry_CC)
    float right;                        // 14  right  src: GUESS (low) (field of LoadOrderEntry_CC)
    float bottom;                        // 18  bottom  src: GUESS (low) (field of LoadOrderEntry_CC)
    unsigned char _pad_1C[0x34];
    int kind;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    UI_Text3* title;                    // 58  the title  src: GUESS (medium)
    UI_Text3* sizeText;                    // 60  the size  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    UI_Text3* descriptionText;                    // 70  the description  src: GUESS (medium)
    UI_image* icon;                    // 78  the icon  src: GUESS (low)
    unsigned char _pad_80[0x8];
    void* statusIcon;                        // 88  src: GUESS (medium)
    UI_image* highlight;                    // 90  the highlight frame  src: GUESS (low)
    bool isHighlighted;                         // 98  src: GUESS (low)
    unsigned char _pad_99[0x7];
    Struct_141620590_content* content;    // A0  src: GUESS (medium)
    bool hasBuiltinIcon;                         // A8  src: GUESS (low)
    unsigned char _pad_A9[0x7];
    void* highlightTexture;                        // B0  src: GUESS (medium)
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    bool unkD8;                         // D8
    unsigned char _pad_D9[0x7];
};
static_assert(sizeof(Struct_141620590_row) == 0xE0, "Struct_141620590_row layout");

// The menu's pictures; src: GUESS (confidence: medium)
enum { kPicture_Icon = 1,
       kPicture_Highlight = 0xC };

const int kKind_3 = 3;  // src: GUESS (confidence: low)

}
extern "C" char vtbl_141b5b908[];
extern "C" void* UI_element_ctor_e7a50(UI_element* self, UI_element* parent, unsigned int unused, const void* rect);
extern "C" void LoadOrderEntry_MakeTexts(void* self);
extern "C" Struct_141620590_content* MarketplaceContent_ctor_bdf90(void* room);
extern "C" void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned int bytes);
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* key);
extern "C" void UIComponent_SetLabelText(UI_Text* text, const char* value);
extern "C" void UI_Text_SetText(UI_Text* text, void* value);
extern "C" unsigned long long* std_string_append_14530(void* self, const char* text, unsigned long long size);
// 140114530: std::string::append
namespace {

__forceinline void InitEmpty(msvc::String* text) {
    text->size = 0;
    text->capacity = 15;
    text->inlineChars[0] = 0;
}

}

// sub_141620080  name: LoadOrderEntry_CC::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI class LoadOrderEntry_CC; moves the rectangle so that its centre is the given point)
// sub_141620080: moves a load order row of a Creation so that its centre is at (x, y); its size stays.
void LoadOrderEntry_CC::MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(141620080);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::MoveCenterTo(element, x, y);
}

// sub_141620590  name: LoadOrderEntry_CC::LoadOrderEntry_CC  // src: GUESS (confidence: high) (stores the RTTI vtable LoadOrderEntry_CC, vtbl_141b5b908, into a new row)
// sub_141620590: makes the first row of the load order box, the one for the Creation Club content of the base game: an empty
// creation of size 0, the title, the size text and the description, a highlight frame and the icon.
void* LoadOrderEntry_CC::Construct_141620590(void* box /* src: GUESS (high) */) {
    SKD_FN(141620590);
    Struct_141620590_row* row /* src: GUESS (high) */ = (Struct_141620590_row*)this;
    const float rect[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    UI_element_ctor_e7a50((UI_element*)row, (UI_element*)box, 0, rect);
    row->highlightTexture = nullptr;
    row->unkB8 = nullptr;
    row->unkC0 = nullptr;
    row->unkC8 = nullptr;
    row->unkD0 = nullptr;
    row->kind = kKind_3;
    row->statusIcon = nullptr;
    row->isHighlighted = false;
    row->unkD8 = false;
    row->content = nullptr;
    row->hasBuiltinIcon = false;
    row->vtbl = vtbl_141b5b908;
    LoadOrderEntry_MakeTexts(row);

    void* room = game::Allocate(sizeof(Struct_141620590_content));
    row->content = room ? MarketplaceContent_ctor_bdf90(room) : nullptr;
    row->content->byteSize = 0;
    row->content->isInstalled = true;
    row->isHighlighted = false;

    msvc::String sizeText;
    InitEmpty(&sizeText);
    const unsigned int bytes = (unsigned int)row->content->byteSize;
    const float size = (float)bytes;
    MemoryStats_FormatSize(&sizeText, size * (1.0f / 1024.0f), size * (1.0f / 1048576.0f), size * (1.0f / 1073741824.0f),
                           (double)bytes * (1.0 / 1099511627776.0), bytes);
    row->left = 0.0f;
    row->top = 0.0f;
    row->right = 1855.0f;
    row->bottom = 260.0f;
    UIComponent_SetLabelText(row->title, (const char*)StringInternMap_GetOrInsert("CREATION CLUB CONTENT"));
    UI_Text_SetText(row->sizeText, &sizeText);

    msvc::String description;
    InitEmpty(&description);
    const char* first = (const char*)StringInternMap_GetOrInsert("Creations_CC_Content_LoadOrder_Description_PC_XB");
    std_string_assign_0d1b0(&description, first, strlen(first));
    std_string_append_14530(&description, "\n\n", 2);
    const char* second = (const char*)StringInternMap_GetOrInsert("Creations_CC_Content_LoadOrder_Desc");
    std_string_append_14530(&description, second, strlen(second));
    UI_Text_SetText(row->descriptionText, &description);
    ui::ShowPlain(row->descriptionText);

    UI_image* highlight = ui::NewImage((UI_element*)row);
    row->highlight = highlight;
    ui::SetPicture(highlight, ui::FindPicture(kPicture_Highlight));
    row->highlight->isFrame = 1;  // drawn in nine parts
    row->highlight->leftBorderInPicture = 0.3f;
    row->highlight->topBorderInPicture = 0.3f;
    row->highlight->rightBorderInPicture = 0.3f;
    row->highlight->bottomBorderInPicture = 0.3f;
    row->highlight->leftBorder = 20.0f;
    row->highlight->topBorder = 20.0f;
    row->highlight->rightBorder = 20.0f;
    row->highlight->bottomBorder = 20.0f;
    ui::SetRect(row->highlight, 0.0f, 0.0f, 1855.0f, 260.0f);

    UI_image* icon = ui::NewImage((UI_element*)row);
    row->icon = icon;
    ui::SetPicture(icon, ui::FindPicture(kPicture_Icon));
    ui::SetRect(row->icon, 5.0f, 0.0f, 629.0f, 260.0f);
    row->icon->alpha = 0.5f;

    description.Tidy();
    sizeText.Tidy();
    return row;
}
