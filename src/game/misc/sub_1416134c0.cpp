// name: GridContainer::UpdateItemLayout  // src: GUESS (confidence: low) (lays out items in 4-column grid around active item, dispatches per-item update vtable calls)
// Reconstruct sub_1416134c0: grid layout update and render dispatch for child items
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1416134c0_DAT_1420db8a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416134c0_DAT_1420db8a0 {
    unsigned char _pad_0[0x4];
    int screenHeight;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416134c0_DAT_1420db8a0) == 0x8, "Struct_1416134c0_DAT_1420db8a0 layout");
}

namespace {
// Struct_1416134c0_DAT_1420db8b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416134c0_DAT_1420db8b0 {
    unsigned char _pad_0[0x8];
    float scale;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416134c0_DAT_1420db8b0) == 0xC, "Struct_1416134c0_DAT_1420db8b0 layout");
}

extern "C" void UI_listEntry_MoveCenterTo(void* self, float x, float y);  // 141622d50
extern "C" char DAT_1420db8a0[];
extern "C" char DAT_1420db8b0[];

namespace {

struct GridItem {
    void** vtable;
    uint32_t pad08;
    float left;
    float top;
    float right;
    float bottom;
};

struct GridContainer {
    char pad00[0x58];
    GridItem** begin;                   // +0x58
    GridItem** end;                     // +0x60
    uint64_t cap;                       // +0x68
    int32_t activeIdx;                  // +0x70
    int32_t activeCol;                  // +0x74
    int32_t activeRow;                  // +0x78
    float rowHeight;                    // +0x7C
    float colWidth;                     // +0x80
};

typedef void (*SetCenterFn)(void*, float, float);
typedef void (*UpdateFn)(void*, float);

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1416134c0(GridContainer* self, float delta /* src: GUESS (medium) */, float* yOffset /* src: GUESS (medium) */) {
    GridItem** begin = self->begin;
    int64_t count = self->end - begin;  // src: GUESS (high)
    uint64_t maxRow = (uint64_t)(count - 1) >> 2;  // src: GUESS (medium)

    float baseY;  // src: GUESS (medium)
    if ((float)maxRow < 3.0f) {
        int32_t screenH = ((Struct_1416134c0_DAT_1420db8a0*)g_MenuManager_UpdateViewportLayout_vector_5)->screenHeight;  // src: GUESS (medium)
        float scale = ((Struct_1416134c0_DAT_1420db8b0*)g_MenuManager_UpdateViewportLayout_vector_6)->scale;  // src: GUESS (low)
        baseY = ((float)screenH / scale) * 0.5f - (self->rowHeight * 0.5f) * (float)maxRow;
    } else {
        baseY = 620.0f;
    }

    if ((int32_t)count > 0) {
        int32_t i = 0;  // src: GUESS (high)
        if (count != 0) {
            do {
                if (i != self->activeIdx) {
                    GridItem* item = begin[i];  // src: GUESS (high)
                    SetCenterFn fn = (SetCenterFn)item->vtable[7];  // src: GUESS (medium)
                    float targetX = (float)(i % 4) * self->colWidth + 800.0f;  // src: GUESS (high)
                    float targetY = (float)(i / 4) * self->rowHeight + *yOffset + baseY;  // src: GUESS (high)
                    if (fn == &UI_listEntry_MoveCenterTo) {
                        float itemLeft = item->left;  // src: GUESS (medium)
                        float itemTop = item->top;  // src: GUESS (medium)
                        float itemRight = item->right;  // src: GUESS (medium)
                        float itemBottom = item->bottom;  // src: GUESS (medium)
                        float dx = targetX - (itemLeft + itemRight) * 0.5f;  // src: GUESS (medium)
                        float dy = targetY - (itemTop + itemBottom) * 0.5f;  // src: GUESS (medium)
                        item->left = itemLeft + dx;
                        item->right = itemRight + dx;
                        item->top = itemTop + dy;
                        item->bottom = itemBottom + dy;
                    } else {
                        fn(item, targetX, targetY);
                        begin = self->begin;
                    }
                    GridItem* cur = begin[i];  // src: GUESS (medium)
                    ((UpdateFn)cur->vtable[3])(cur, delta);
                }
                begin = self->begin;
                ++i;
            } while ((uint64_t)(int64_t)i < (uint64_t)(self->end - begin));
        }

        int64_t active = self->activeIdx;  // src: GUESS (medium)
        if ((int32_t)active != -1) {
            GridItem* item = begin[active];  // src: GUESS (medium)
            SetCenterFn fn = (SetCenterFn)item->vtable[7];  // src: GUESS (medium)
            float targetY = (float)self->activeRow * self->rowHeight + *yOffset + baseY;  // src: GUESS (high)
            float targetX = (float)self->activeCol * self->colWidth + 800.0f;  // src: GUESS (high)
            if (fn == &UI_listEntry_MoveCenterTo) {
                float itemLeft = item->left;  // src: GUESS (medium)
                float itemTop = item->top;  // src: GUESS (medium)
                float itemRight = item->right;  // src: GUESS (medium)
                float itemBottom = item->bottom;  // src: GUESS (medium)
                float dx = targetX - (itemLeft + itemRight) * 0.5f;  // src: GUESS (medium)
                float dy = targetY - (itemTop + itemBottom) * 0.5f;  // src: GUESS (medium)
                item->left = itemLeft + dx;
                item->right = itemRight + dx;
                item->top = itemTop + dy;
                item->bottom = itemBottom + dy;
            } else {
                fn(item, targetX, targetY);
                begin = self->begin;
            }
            GridItem* cur = begin[self->activeIdx];  // src: GUESS (medium)
            ((UpdateFn)cur->vtable[3])(cur, delta);
        }
    }
}
