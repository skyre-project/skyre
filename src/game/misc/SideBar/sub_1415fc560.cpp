// name: SideBar::InitializeLayout  // src: GUESS (confidence: low) (self typed SideBar, folder SideBar, sets panel/child layout and counts visible items)
// sub_1415fc560: UI layout and item state initialization
#include "types/ArrowScroller.h"
#include <stdint.h>
#include <stddef.h>
#include "types/SideBar.h"
#include "types/UI_image.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415fc560_name: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fc560_name {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc560_name) == 0x20, "Struct_1415fc560_name layout");
}

namespace {
struct Struct_1415fc560_key;
}

namespace {
// Struct_1415fc560_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fc560_item {
    unsigned long long node;           // 00  src: GUESS (medium)
    unsigned char isUsed;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fc560_item) == 0x10, "Struct_1415fc560_item layout");
}

namespace {
// Struct_1415fc560_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fc560_key {
    Struct_1415fc560_key* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc560_key) == 0x20, "Struct_1415fc560_key layout");
}

namespace {
// Struct_1415fc560_childA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fc560_childA {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    float itemHeight;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415fc560_childA) == 0x20, "Struct_1415fc560_childA layout");
}

namespace {
// Struct_1415fc560_childB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fc560_childB {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x50];
    unsigned int unk6C;  // 6C
    unsigned char _pad_70[0x4];
    unsigned int unk74;  // 74
    unsigned char _pad_78[0x4];
    unsigned int unk7C;  // 7C
    unsigned char _pad_80[0x4];
    float unk84;  // 84
};
static_assert(sizeof(Struct_1415fc560_childB) == 0x88, "Struct_1415fc560_childB layout");
}

extern "C" char vtbl_141b59880[];
extern "C" int DAT_1420db8a4;
extern "C" float DAT_1420db8b8;

namespace {
struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};
}

extern "C" void sub_1415fc560(SideBar* self /* src: GUESS (high) */) {
    float scale = g_MenuManager_UpdateViewportLayout_float + 1.0f;  // src: GUESS (medium)
    *(uint64_t*)&self->left = 0;
    self->right = 1140.0f;
    self->bottom = scale * 2160.0f;

    Vec4 pos;
    *(uint64_t*)&pos.x = 0;
    pos.z = 3880.0f;

    ArrowScroller* panel = (ArrowScroller*)self->downArrow;  // src: GUESS (medium)
    float rectMax = panel->bottom;  // src: GUESS (low)
    float rectMin = panel->top;  // src: GUESS (low)
    float itemHeight = (float)g_MenuManager_UpdateViewportLayout_int_3 / g_MenuManager_UpdateViewportLayout_float;  // src: GUESS (medium)
    pos.w = itemHeight;

    float shift = (itemHeight - ((rectMax - rectMin) * (g_MenuManager_UpdateViewportLayout_float + 1.0f) * 0.5f)) - ((rectMax + rectMin) * 0.5f);  // src: GUESS (low)
    panel->top = rectMin + shift;
    panel->bottom = rectMax + shift;

    Struct_1415fc560_childA* childA = (Struct_1415fc560_childA*)self->backgroundImage;  // src: GUESS (medium)
    if (childA->unk00 == (void*)vtbl_141b59880) {
        childA->itemHeight = itemHeight;
        (*(uint64_t*)&childA->topLeft) = 0;
        childA->right = 0x45728000;
    } else {
        (*(void(__fastcall**)(void*, Vec4*))((uint64_t)childA->unk00 + 0x40))(childA, &pos);
    }

    UI_image* childB = self->panelImage;  // src: GUESS (medium)
    pos.z = 1050.0f;
    pos.w = itemHeight;
    *(uint64_t*)&pos.x = 0;
    if ((*(void**)childB) == (void*)vtbl_141b59880) {
        childB->bottom = itemHeight;
        (*(uint64_t*)&(*(unsigned char(*)[8])(&childB->left))) = 0;
        *(unsigned int*)&childB->right = 0x44834000;
    } else {
        (*(void(__fastcall**)(void*, Vec4*))((uint64_t)(*(void**)childB) + 0x40))(childB, &pos);
    }

    u64 outer = 0;  // src: GUESS (medium)
    self->panelImage->isFrame = 1;
    self->panelImage->hasEqualBorders = 0;
    UI_image* childBWords = self->panelImage;  // src: GUESS (medium)
    *(uint32_t*)&childBWords->leftBorderInPicture = 0x3DCCCCCD;
    *(uint32_t*)&childBWords->topBorderInPicture = 0x3DCCCCCD;
    *(uint32_t*)&childBWords->rightBorderInPicture = 0x3DCCCCCD;
    *(uint32_t*)&childBWords->bottomBorderInPicture = 0x3DCCCCCD;

    UI_image* childBData = self->panelImage;  // src: GUESS (medium)
    childBData->bottomBorder = itemHeight - 1950.0f;
    *(unsigned int*)&childBData->leftBorder = 0x42D20000;
    *(unsigned int*)&childBData->topBorder = 0x43520000;
    *(unsigned int*)&childBData->rightBorder = 0x42D20000;

    if (((int64_t)(self->hiddenNamesEnd - self->hiddenNamesBegin) >> 5) != 0) {
        uint64_t byteOff = 0;  // src: GUESS (medium)
        do {
            uint64_t items = (uint64_t)self->itemsBegin;  // src: GUESS (medium)
            for (uint64_t i = 0; i < (uint64_t)((int64_t)((uint64_t)self->itemsEnd - items) >> 3); ++i) {
                Struct_1415fc560_key* key = (Struct_1415fc560_key*)(self->hiddenNamesBegin + byteOff);  // src: GUESS (low)
                if (key->capacity >= 0x10)
                    key = key->next;
                Struct_1415fc560_item* item = (Struct_1415fc560_item*)*(uint8_t**)(items + 8 * i);  // src: GUESS (medium)
                char* name = (char*)(item->node + 0x58);  // src: GUESS (low)
                if (((Struct_1415fc560_name*)name)->capacity >= 0x10)
                    name = *(char**)name;
                ptrdiff_t delta = (char*)key - name;  // src: GUESS (low)
                int c, cmp;  // src: GUESS (low)
                do {
                    c = (uint8_t)name[delta];
                    cmp = (uint8_t)*name - c;
                    if (cmp != 0)
                        break;
                    ++name;
                } while (c != 0);
                if (cmp == 0)
                    item->isUsed = 0;
                items = (uint64_t)self->itemsBegin;
            }
            ++outer;
            byteOff += 0x20;
        } while (outer < (uint64_t)((int64_t)(self->hiddenNamesEnd - self->hiddenNamesBegin) >> 5));
    }

    int idx = 9;  // src: GUESS (medium)
    self->selectedIndex = 9;
    int lastValid = 9;  // src: GUESS (medium)
    do {
        uint64_t arr = (uint64_t)self->itemsBegin;
        uint8_t* elem = *(uint8_t**)(arr + 8LL * idx);
        if (elem[8] != 0)
            break;
        --idx;
        lastValid = idx;
        self->selectedIndex = idx;
    } while (idx >= 0);

    int lastIdx = lastValid;  // src: GUESS (medium)
    if (lastValid == -1) {
        lastValid = 10;
        self->selectedIndex = 10;
        lastIdx = 10;
    }

    self->hiddenBeforeSelected = 0;
    self->hiddenCount = 0;
    if (lastValid >= 0) {
        uint64_t cursor = 0;  // src: GUESS (low)
        size_t remaining = (uint32_t)(lastIdx + 1);  // src: GUESS (low)
        do {
            uint8_t* elem = *(uint8_t**)((uint64_t)self->itemsBegin + cursor);
            if (elem[8] == 0)
                ++self->hiddenBeforeSelected;
            cursor += 8;
            --remaining;
        } while (remaining != 0);
    }

    uint64_t vec = (uint64_t)self->itemsBegin;  // src: GUESS (medium)
    int k = 0;  // src: GUESS (medium)
    if (((int64_t)((uint64_t)self->itemsEnd - vec) >> 3) != 0) {
        uint64_t byteIdx = 0;  // src: GUESS (low)
        do {
            uint8_t* elem = *(uint8_t**)(vec + byteIdx);
            if (elem[8] == 0)
                ++self->hiddenCount;
            vec = (uint64_t)self->itemsBegin;
            ++k;
            byteIdx += 8;
        } while ((uint64_t)(int64_t)k < (uint64_t)((int64_t)((uint64_t)self->itemsEnd - vec) >> 3));
    }

    int diff = self->selectedIndex - self->hiddenBeforeSelected;  // src: GUESS (medium)
    float savedA80 = self->scrollOffset;  // src: GUESS (low)
    float spacing = (float)diff * self->itemSpacing;  // src: GUESS (low)
    *(uint64_t*)&self->scrollElapsed = 0;
    self->scrollFrom = savedA80;
    float negSpacing = -spacing;  // src: GUESS (low)
    self->scrollOffset = negSpacing;
    self->scrollTo = negSpacing;
    *(uint64_t*)&self->scrollCurve = 1;
}
