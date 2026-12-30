// ui_tile.h -- the tiles of the Creations menu's lists (UI_listEntry) and its banners (UI_bannerEntry, derived from it): what their constructor
// and their per-frame updates share. src: GUESS (confidence: high) (the same steps in each of them)
#pragma once
#include "types/UI_listEntry.h"
#include "ui_image.h"
#include "ui_text_style.h"
#include "ui_tween.h"

extern "C" void AnimatedFloat_Update(ui::Tween* tween, float seconds);  // 1415ed0f0: Tween::Update
extern "C" void UI_image_SetTexture(UI_image* image, UIImageTextureSlot* picture);  // 1415f5aa0: SetPicture, not inlined
extern "C" float UIText_MeasureSelectedString_f50e0(UI_Text* text);  // 1415f50e0: the width of the text
extern "C" bool sub_1415e3a50(unsigned long long key);                             // whether a downloaded picture is there
extern "C" UIImageTextureSlot* RecordCache_GetTexture(unsigned long long key);  // 1415e3c30: the picture, or one that stands in for it
extern "C" ui::PictureRecord* DAT_14369aff8;                                       // a second list of the menu's own pictures: the icons

namespace ui {

// Numbers of the menu's own pictures; src: GUESS (confidence: medium) (where they are shown)
enum { kPicture_Glow = 0xC, kPicture_OwnedFrame = 0xD, kPicture_Panel = 0x10, kPicture_Shadow = 0x11, kPicture_Frame17 = 0x17, kPicture_Loading = 0x1B, kPicture_Underline = 0x25 };
enum { kIcon_0 = 0, kIcon_1 = 1, kIcon_Bundle = 4, kIcon_13 = 0x13 };

struct Rect {
    float left;     // 00
    float top;      // 04
    float right;    // 08
    float bottom;   // 0C
};
static_assert(sizeof(Rect) == 0x10, "ui::Rect layout");

// The creation that a tile shows, with the members that the tiles use; MarketplaceItem in marketplace_category.h. src: SHAPE (unk<offset>)
struct TileContent {
    unsigned char _pad_0[0xCC];
    int unkCC;                     // CC
    unsigned char _pad_D0[0x4];
    bool unkD4;                    // D4
    bool unkD5;                    // D5
    unsigned char _pad_D6[0x5];
    bool unkDB;                    // DB
    unsigned char _pad_DC[0x2];
    bool unkDE;                    // DE
    unsigned char _pad_DF[0x4];
    bool unkE3;                    // E3
    unsigned char _pad_E4;
    bool unkE5;                    // E5
    unsigned char _pad_E6[0x2];
    bool unkE8;                    // E8
    unsigned char _pad_E9[0x17];
    unsigned long long unk100;     // 100  the key of its picture
    unsigned long long unk108;     // 108  the key of its wide picture; -1: it has none
    unsigned char _pad_110[0x60];
};
static_assert(sizeof(TileContent) == 0x170, "ui::TileContent layout");

__forceinline const TileContent* Content(const UI_listEntry* entry) { return (const TileContent*)entry->itemInfo; }

// The tile around its own center, and the same on the screen with a margin of 20.
__forceinline Rect& TileRect(UI_listEntry* entry) { return (Rect&)entry->unk60; }
__forceinline Rect& VisibleRect(UI_listEntry* entry) { return (Rect&)entry->unk70; }

__forceinline UIImageTextureSlot* FindIcon(int id) {
    for (const PictureRecord* record = DAT_14369aff8; record; record = record->next) {
        if (record->id == id)
            return record->picture;
    }
    return nullptr;
}

__forceinline void UpdateTweens(UI_listEntry* entry, float seconds) {
    AnimatedFloat_Update(&TweenAt(&entry->highlight), seconds);
    AnimatedFloat_Update(&TweenAt(&entry->glow), seconds);
}

// Lays out the tile around its center (unk80, unk84).
__forceinline void PlaceTile(UI_listEntry* entry, float width, float height) {
    Rect& tile = TileRect(entry);
    tile.right = width * 0.5f;
    tile.left = width * -0.5f;
    tile.bottom = height * 0.5f;
    tile.top = height * -0.5f;

    entry->top = entry->centerY + tile.top;
    entry->right = entry->centerX + tile.right;
    entry->left = entry->centerX + tile.left;
    entry->bottom = entry->centerY + tile.bottom;

    Rect& visible = VisibleRect(entry);
    visible.left = tile.left + entry->centerX - 20.0f;
    visible.right = entry->centerX + tile.right + 20.0f;
    visible.top = entry->centerY + tile.top - 20.0f;
    visible.bottom = entry->centerY + tile.bottom + 20.0f;
}

__forceinline void ShowImage(UI_image* image, UIImageTextureSlot* picture, float left, float top, float right, float bottom) {
    UI_image_SetTexture(image, picture);
    SetRect(image, left, top, right, bottom);
    Slots(image)->Show(true);
}

// The glow behind the chosen tile shows once the tile has nearly its full size.
__forceinline void UpdateGlow(UI_listEntry* entry, float highlight) {
    const bool shown = highlight > 0.8f;
    if (shown) {
        const float alpha = entry->glow > 0.0f ? entry->glow : 0.0f;
        entry->glowImage->alpha = alpha < 1.0f ? alpha : 1.0f;
        const Rect tile = TileRect(entry);
        Slots(entry->glowImage)->SetRect(&tile.left);
    }
    Slots(entry->glowImage)->Show(shown);
}

}  // namespace ui
