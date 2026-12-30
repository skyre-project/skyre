// ui_image.h -- making the Creations menu's image elements and giving them a picture, as retail inlined it into the constructors of
// the pages, boxes and buttons. src: GUESS (confidence: high) (the same steps at every use)
#pragma once
#include "game_memory.h"
#include "types/UI_image.h"
#include "types/UI_image3.h"
#include "types/UIImageTextureSlot.h"
#include "ui_slots.h"

namespace ui {

// The menu's own pictures, loaded once, in a linked list.
struct PictureRecord {
    int id;                        // 00
    unsigned char _pad_4[0x24];
    UIImageTextureSlot* picture;   // 28
    PictureRecord* next;           // 30
};
static_assert(sizeof(PictureRecord) == 0x38, "ui::PictureRecord layout");

}  // namespace ui

extern "C" ui::PictureRecord* DAT_14369aea8;
extern "C" void* vtbl_141b59880[];                                         // UI_image3
extern "C" UI_image* UI_image_ctor(void* room, UI_element* parent);  // 1415f5e30: UI_image's constructor

namespace ui {

__forceinline UIImageTextureSlot* FindPicture(int id) {
    for (const PictureRecord* record = DAT_14369aea8; record; record = record->next) {
        if (record->id == id)
            return record->picture;
    }
    return nullptr;
}

template <class Element> __forceinline void SetRect(Element* element, float left, float top, float right, float bottom) {
    const float rect[4] = {left, top, right, bottom};
    Slots(element)->SetRect(rect);
}

// The image takes the size of its picture.
__forceinline void SetPicture(UI_image* image, UIImageTextureSlot* picture) {
    image->picture = picture;
    float width = 50.0f;
    float height = 50.0f;
    if (picture) {
        height = picture->height;
        width = picture->width;
    }
    SetRect(image, 0.0f, 0.0f, width, height);
}

__forceinline UI_image* NewImage(UI_element* parent) {
    void* room = game::Allocate(sizeof(UI_image3));
    if (!room)
        return nullptr;
    UI_image_ctor(room, parent);
    *(void**)room = vtbl_141b59880;
    return (UI_image*)room;
}

}  // namespace ui
