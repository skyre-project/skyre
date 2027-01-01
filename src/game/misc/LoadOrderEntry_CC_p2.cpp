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

// field names: those of LoadOrderEntry at the same offsets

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
    LoadOrderEntry_CC* row /* src: GUESS (high) */ = this;
    const float rect[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    UI_element_ctor_e7a50((UI_element*)row, (UI_element*)box, 0, rect);
    row->highlightTexture = nullptr;
    row->unkB8 = (uint64_t)nullptr;
    row->unkC0 = (uint64_t)nullptr;
    row->unkC8 = (uint64_t)nullptr;
    row->unkD0 = (uint64_t)nullptr;
    row->hitKind = kKind_3;
    row->statusIcon = nullptr;
    row->isHighlighted = false;
    row->unkD8 = false;
    row->content = nullptr;
    row->ownsContent = false;
    (*(const void **)row) = vtbl_141b5b908;
    LoadOrderEntry_MakeTexts(row);

    void* room = game::Allocate(sizeof(Struct_141620590_content));
    row->content = (Struct_1415fff20 *)(room ? MarketplaceContent_ctor_bdf90(room) : nullptr);
    ((Struct_141620590_content *)row->content)->byteSize = 0;
    ((Struct_141620590_content *)row->content)->isInstalled = true;
    row->isHighlighted = false;

    msvc::String sizeText;
    InitEmpty(&sizeText);
    const unsigned int bytes = (unsigned int)((Struct_141620590_content *)row->content)->byteSize;
    const float size = (float)bytes;
    MemoryStats_FormatSize(&sizeText, size * (1.0f / 1024.0f), size * (1.0f / 1048576.0f), size * (1.0f / 1073741824.0f),
                           (double)bytes * (1.0 / 1099511627776.0), bytes);
    row->left = 0.0f;
    row->top = 0.0f;
    row->right = 1855.0f;
    row->bottom = 260.0f;
    UIComponent_SetLabelText(row->titleText, (const char*)StringInternMap_GetOrInsert("CREATION CLUB CONTENT"));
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
    row->highlightImage = highlight;
    ui::SetPicture(highlight, ui::FindPicture(kPicture_Highlight));
    row->highlightImage->isFrame = 1;  // drawn in nine parts
    row->highlightImage->leftBorderInPicture = 0.3f;
    row->highlightImage->topBorderInPicture = 0.3f;
    row->highlightImage->rightBorderInPicture = 0.3f;
    row->highlightImage->bottomBorderInPicture = 0.3f;
    row->highlightImage->leftBorder = 20.0f;
    row->highlightImage->topBorder = 20.0f;
    row->highlightImage->rightBorder = 20.0f;
    row->highlightImage->bottomBorder = 20.0f;
    ui::SetRect(row->highlightImage, 0.0f, 0.0f, 1855.0f, 260.0f);

    UI_image* icon = ui::NewImage((UI_element*)row);
    row->previewImage = icon;
    ui::SetPicture(icon, ui::FindPicture(kPicture_Icon));
    ui::SetRect(row->previewImage, 5.0f, 0.0f, 629.0f, 260.0f);
    row->previewImage->alpha = 0.5f;

    description.Tidy();
    sizeText.Tidy();
    return row;
}
