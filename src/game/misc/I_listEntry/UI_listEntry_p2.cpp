// UI_listEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_listEntry.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_listEntry.cpp.
#include "types/UI_listEntry.h"
#include "ui_element_rect.h"
#include "ui_tile.h"
#include "types/UI_listEntry__OnSale.h"
#include "global_names.h"  // global names
extern "C" void UI_Text_SetColor(UI_Text* text, unsigned int color);  // 1415f51f0
extern "C" void UI_listEntry_OnSale_PlaceOver(UI_listEntry__OnSale* sale, const UI_Text* price);  // 141622750
extern "C" void UI_listEntry_LayoutChildren(UI_listEntry* entry, const ui::Rect* text, ui::Rect* priceIcon, ui::Rect* icon);  // 141623cc0
extern "C" int DAT_1420db898;
extern "C" int DAT_1420db89c;
extern "C" float DAT_1420db8b8;
// pixels for each unit of the menu
namespace {

const unsigned int kColor_White = 0xFFFFFFFF;
const unsigned int kColor_DarkGray = 0xFF303030;

__forceinline float MiddleX(const UI_listEntry* entry) { return (entry->right + entry->left) * 0.5f; }

// Tiles at the edges of the screen move inwards as they grow.
__forceinline void PlaceCenter(UI_listEntry* entry, float highlight) {
    entry->centerX = MiddleX(entry);
    entry->centerY = (entry->bottom + entry->top) * 0.5f - highlight * 50.0f;
    if (MiddleX(entry) < 700.0f)
        entry->centerX += highlight * 150.0f;
    if (MiddleX(entry) > 3140.0f)
        entry->centerX -= highlight * 150.0f;
}

__forceinline bool IsInWindow(UI_listEntry* entry) {
    const ui::Rect& visible = ui::VisibleRect(entry);
    if ((float)g_MenuManager_UpdateViewportLayout_int_2 > visible.bottom)
        return false;
    if ((g_MenuManager_UpdateViewportLayout_float + 1.0f) * 2160.0f < visible.top)
        return false;
    if (visible.left > 3840.0f)
        return false;
    return !((float)(g_MenuManager_UpdateViewportLayout_index - 300) > visible.right);
}

__forceinline void UpdateShadow(UI_listEntry* entry, float highlight) {
    const ui::Rect& tile = ui::TileRect(entry);
    const float margin = highlight * 80.0f + 35.0f;
    ui::SetRect(entry->shadowImage, tile.left - margin, tile.top - margin + 50.0f, margin + tile.right, margin + tile.bottom + 50.0f);
}

// Returns the lower edge of the picture.
__forceinline float UpdatePicture(UI_listEntry* entry) {
    const float width = (float&)entry->pictureWidth;
    const float left = width * -0.5f;
    const float top = ui::TileRect(entry).top;
    const float right = width + ui::TileRect(entry).left;
    const float bottom = top + (float&)entry->pictureHeight;

    UIImageTextureSlot* picture = RecordCache_GetTexture(ui::Content(entry)->unk100);
    if (sub_1415e3a50(ui::Content(entry)->unk100)) {
        ui::ShowImage(entry->pictureImage, picture, left, top, right, bottom);
        ui::Slots(entry->loadingImage)->Show(false);
        return bottom;
    }
    const float height = (float&)entry->pictureHeight;
    const float middleX = (right + left) * 0.5f;
    const float innerTop = (top + bottom) * 0.5f - height * 0.5f;
    ui::ShowImage(entry->pictureImage, ui::FindPicture(ui::kPicture_Loading), left, top, right, bottom);
    ui::ShowImage(entry->loadingImage, RecordCache_GetTexture(ui::Content(entry)->unk100), middleX - 450.0f, innerTop, middleX + 450.0f, innerTop + height);
    return bottom;
}

// Below the picture is a plain panel; tiles of some creations have a frame around everything instead. Returns where the panel or frame starts.
__forceinline float UpdateFrame(UI_listEntry* entry, float pictureBottom) {
    const ui::Rect tile = ui::TileRect(entry);
    const float bottom = pictureBottom + 240.0f;
    const ui::TileContent* content = ui::Content(entry);
    UI_Text* title = (UI_Text*)entry->titleText;

    UIImageTextureSlot* picture;
    if (!content->unkE3) {
        UI_Text_SetColor(title, kColor_DarkGray);
        picture = ui::FindPicture(ui::kPicture_Frame17);
    } else {
        const bool framed = content->unkDE;
        UI_Text_SetColor(title, kColor_White);
        if (!framed) {
            ui::SetRect(entry->textPanel, tile.left, pictureBottom, tile.right, bottom);
            ui::Slots(entry->textPanel)->Show(true);
            ui::Slots(entry->ownedFrame)->Show(false);
            return pictureBottom;
        }
        picture = ui::FindPicture(ui::kPicture_OwnedFrame);
    }
    UI_image_SetTexture(entry->ownedFrame, picture);
    UI_image* frame = entry->ownedFrame;
    frame->leftBorder = 100.0f;
    frame->topBorder = 240.0f;
    frame->rightBorder = 100.0f;
    frame->bottomBorder = 400.0f;
    ui::SetRect(entry->ownedFrame, tile.left, tile.top, tile.right, bottom);
    ui::Slots(entry->ownedFrame)->Show(true);
    ui::Slots(entry->textPanel)->Show(false);
    return tile.top;
}

// The rectangle of the whole tile grows around its center.
__forceinline void Grow(UI_listEntry* entry, const ui::Rect& rect, float scale) {
    const float bottom = (rect.bottom - rect.top) * scale + rect.top;
    const float right = (rect.right - rect.left) * scale + rect.left;
    const float y = entry->centerY - (rect.top + bottom) * 0.5f;
    const float x = entry->centerX - (rect.left + right) * 0.5f;
    entry->top = rect.top + y;
    entry->bottom = y + bottom;
    entry->left = rect.left + x;
    entry->right = x + right;
}

// An old price stands left of the new one: the icons make room for it.
__forceinline void MakeRoom(const UI_listEntry* entry, ui::Rect* rect) {
    if (!entry->isOnSale)
        return;
    const float shift = -UIText_MeasureSelectedString_f50e0(entry->salePriceText) - 5.0f;
    rect->left += shift;
    rect->right += shift;
}

__forceinline void UpdatePriceIcon(UI_listEntry* entry, ui::Rect priceIcon, ui::Rect* icon) {
    const ui::TileContent* content = ui::Content(entry);
    if (content->unkCC <= 0 || content->unkDB) {
        ui::Slots(entry->priceIcon)->Show(false);
        return;
    }
    MakeRoom(entry, &priceIcon);
    const ui::Rect rect = priceIcon;
    ui::Slots(entry->priceIcon)->SetRect(&rect.left);
    const float width = rect.right - rect.left;
    icon->left -= width;
    icon->right -= width;
    ui::Slots(entry->priceIcon)->Show(true);
}

__forceinline void ShowIcon(UI_listEntry* entry, UI_image*& image, const ui::Rect& icon) {
    ui::Rect rect = {icon.left - 20.0f, icon.top - 5.0f, icon.right, icon.bottom + 15.0f};
    MakeRoom(entry, &rect);
    ui::Slots(image)->SetRect(&rect.left);
    ui::Slots(image)->Show(true);
}

__forceinline void UpdateIcons(UI_listEntry* entry, const ui::Rect& icon) {
    const ui::TileContent* content = ui::Content(entry);
    if (content->unkD5 || content->unkE5) {
        ShowIcon(entry, entry->officialIcon, icon);
        ui::Slots(entry->unkF0)->Show(false);
    } else if (content->unkD4) {
        ShowIcon(entry, entry->unkF0, icon);
        ui::Slots(entry->officialIcon)->Show(false);
    } else {
        ui::Slots(entry->officialIcon)->Show(false);
        ui::Slots(entry->unkF0)->Show(false);
    }
}

__forceinline void UpdateOldPrice(UI_listEntry* entry, float seconds) {
    if (!entry->isOnSale || ui::Content(entry)->unkDB) {
        ui::Slots(entry->salePriceText)->Show(false);
        return;
    }
    UI_listEntry_OnSale_PlaceOver((UI_listEntry__OnSale*)entry->saleBadge, (const UI_Text*)entry->priceText);
    ui::Slots(entry->saleBadge)->Update(seconds);
    ui::Slots(entry->saleBadge)->Show(true);
    ui::Slots(entry->salePriceText)->Show(true);
}

}
struct UI_Text;
struct UI_listEntry;
extern "C" void* vtbl_141b5bb88[];
extern "C" UI_Text* UI_Text_ctor_f4e80(void* room, UI_element* parent, msvc::String* text, void* unused, const float* rect);  // 1415f4e80
extern "C" UI_listEntry__OnSale* UI_listEntry_OnSale_ctor(void* room, UI_element* parent);  // 1401450b0
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* key);  // 1415c0f90
extern "C" long long UI_listEntry_SetupText(UI_listEntry* entry, UI_Text* label, const char* text, int fontSize, const void* rect, int alignment);  // 141624330
namespace {

enum { kKind_Tile = 3 };  // src: GUESS (confidence: medium)

__forceinline UI_Text* NewText(UI_listEntry* entry) {
    void* room = game::Allocate(sizeof(UI_Text));
    if (!room)
        return nullptr;
    msvc::String text;
    msvc::ConstructString(&text, " ");
    const float rect[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    return UI_Text_ctor_f4e80(room, entry, &text, nullptr, rect);
}

__forceinline UI_image* NewImage(UI_listEntry* entry) {
    void* room = game::Allocate(sizeof(UI_image));
    return room ? UI_image_ctor(room, entry) : nullptr;
}

__forceinline void AddImage(UI_listEntry* entry, UI_image*& member, int picture) {
    UI_image* image = NewImage(entry);
    member = image;
    ui::SetPicture(image, ui::FindPicture(picture));
}

__forceinline void AddIcon(UI_listEntry* entry, UI_image*& member, int icon) {
    UI_image* image = NewImage(entry);
    member = image;
    ui::SetPicture(image, ui::FindIcon(icon));
}

// UI_listEntry::SetSelected, then the end of both movements at once.
__forceinline void ResetHighlight(UI_listEntry* entry) {
    ui::Tween& size = ui::TweenAt(&entry->highlight);
    ui::Tween& glow = ui::TweenAt(&entry->glow);
    entry->unk108 = false;
    if (size.to != 0.0f)
        size.MoveTo(0.0f, 1, 0.15f);
    glow.MoveTo(0.0f, 2, 0.15f);
    size.Set(0.0f, 3);
    glow.Set(0.0f, 3);
}

__forceinline void AddSale(UI_listEntry* entry) {
    void* room = game::Allocate(sizeof(UI_listEntry__OnSale));
    UI_listEntry__OnSale* sale = room ? UI_listEntry_OnSale_ctor(room, entry) : nullptr;
    entry->saleBadge = sale;
    ui::Slots(sale)->Show(false);
}

// Draws the image as a frame: the borders end at these fractions of the picture.
__forceinline void SetFrame(UI_image*& image, float left, float top, float right, float bottom) {
    image->isFrame = 1;
    image->leftBorderInPicture = left;
    image->topBorderInPicture = top;
    image->rightBorderInPicture = right;
    image->bottomBorderInPicture = bottom;
}

__forceinline void AddBundleLabel(UI_listEntry* entry) {
    AddIcon(entry, entry->bundleIcon, ui::kIcon_Bundle);
    ui::SetRect(entry->bundleIcon, -430.0f, 290.0f, -357.0f, 363.0f);

    UI_Text* label = NewText(entry);
    entry->bundleLabel = label;
    ui::SetColor(label, 0xFFFFFFFF);
    const ui::Rect rect = {-357.0f, 300.0f, 507.0f, 397.0f};
    const char* text = (const char*)StringInternMap_GetOrInsert("Bundle");
    UI_listEntry_SetupText(entry, entry->bundleLabel, text, 53, &rect, 0);
}

}

// sub_141622d50  name: UI_listEntry::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI classes UI_listEntry and UI_bannerEntry; moves the rectangle so that its centre is the given point)
// sub_141622d50: moves a list entry so that its centre is at (x, y); its size stays.
void UI_listEntry::MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(141622d50);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::MoveCenterTo(element, x, y);
}

// sub_141622e20  name: UI_listEntry::Update  // src: GUESS (confidence: high) (slot 3 of the RTTI class; moves the tile's tweens and lays its children out)
// sub_141622e20: the per-frame update of a tile in a list of the Creations menu. The chosen tile rises and grows; the picture of the creation, or a sign
// that it is still loading, the frame, the price with its icons and the "Bundle" label follow it. Outside the window it is not laid out.
void UI_listEntry::Update(float seconds /* src: GUESS (high) */) {
    SKD_FN(141622e20);
    ui::UpdateTweens(this, seconds);
    const float highlight = this->highlight;  // src: GUESS (high)
    PlaceCenter(this, highlight);
    ui::PlaceTile(this, (float&)this->pictureWidth, (float&)this->pictureHeight + 240.0f);
    const ui::Rect whole = {this->left, this->top, this->right, this->bottom};  // src: GUESS (high)
    if (!this->visible || !IsInWindow(this))
        return;

    UpdateShadow(this, highlight);
    const float pictureBottom = UpdatePicture(this);  // src: GUESS (high)
    const float panelTop = UpdateFrame(this, pictureBottom);  // src: GUESS (medium)
    const ui::Rect& tile = ui::TileRect(this);  // src: GUESS (high)
    const ui::Rect text = {tile.left + 10.0f, pictureBottom, tile.right - 10.0f, panelTop + 240.0f};  // src: GUESS (high)
    Grow(this, whole, highlight * 0.3f + 0.8f);

    ui::Rect priceIcon = {0.0f, 0.0f, 60.0f, 60.0f};  // src: GUESS (medium)
    ui::Rect icon = {0.0f, 0.0f, 50.0f, 50.0f};  // src: GUESS (medium)
    UI_listEntry_LayoutChildren(this, &text, &priceIcon, &icon);
    UpdatePriceIcon(this, priceIcon, &icon);
    UpdateIcons(this, icon);

    ui::Slots(this->bundleIcon)->Show(ui::Content(this)->unkE8);
    ui::Slots(this->bundleLabel)->Show(ui::Content(this)->unkE8);
    ui::UpdateGlow(this, highlight);

    const ui::TileContent* content = ui::Content(this);  // src: GUESS (high)
    ui::Slots(this->priceText)->Show(content->unkCC > 0 || (content->unkE5 && content->unkDB));
    UpdateOldPrice(this, seconds);
}

// sub_141624e90  name: UI_listEntry::UI_listEntry  // src: GUESS (confidence: high) (writes the class's vtable first, makes its children)
// sub_141624e90: the constructor of a tile in the lists of the Creations menu: the texts, the pictures, the frame, the glow and the small icons of it.
// The content may be null, for the "View All" tile.
UI_listEntry* UI_listEntry::Construct_141624e90(UI_element* parent /* src: GUESS (high) */, void* content /* src: GUESS (high) */) {
    SKD_FN(141624e90);
    const float unit[4] = {0.0f, 0.0f, 1.0f, 1.0f};  // src: GUESS (high)
    this->Construct(parent, 0, unit);
    *(void**)this = vtbl_141b5bb88;
    ui::TileRect(this) = ui::Rect();
    ui::VisibleRect(this) = ui::Rect();
    ui::TweenAt(&this->highlight) = ui::Tween();
    ui::TweenAt(&this->glow) = ui::Tween();
    (void*&)this->itemInfo = content;
    this->visible = true;
    this->kind = kKind_Tile;
    ResetHighlight(this);

    (UI_Text*&)this->titleText = NewText(this);
    (UI_Text*&)this->priceText = NewText(this);
    this->salePriceText = NewText(this);
    AddImage(this, this->textPanel, ui::kPicture_Panel);
    AddImage(this, this->shadowImage, ui::kPicture_Shadow);
    AddSale(this);
    AddImage(this, this->pictureImage, ui::kPicture_Loading);
    AddImage(this, this->loadingImage, ui::kPicture_Loading);

    AddImage(this, this->ownedFrame, ui::kPicture_OwnedFrame);
    SetFrame(this->ownedFrame, 0.1f, 0.32f, 0.1f, 0.01f);
    AddImage(this, this->glowImage, ui::kPicture_Glow);
    SetFrame(this->glowImage, 0.3f, 0.3f, 0.3f, 0.3f);
    UI_image* glow = this->glowImage;  // src: GUESS (high)
    glow->leftBorder = 10.0f;
    glow->topBorder = 10.0f;
    glow->rightBorder = 10.0f;
    glow->bottomBorder = 10.0f;

    AddBundleLabel(this);
    AddIcon(this, this->unkF0, ui::kIcon_13);
    AddIcon(this, this->priceIcon, ui::kIcon_0);
    AddIcon(this, this->officialIcon, ui::kIcon_1);
    (float&)this->pictureWidth = 900.0f;
    (float&)this->pictureHeight = 506.0f;
    return this;
}
