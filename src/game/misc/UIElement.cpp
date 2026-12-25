// UIElement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIElement.h
#include "types/UIElement.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14160ade0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160ade0_vftable {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160ade0_vftable) == 0x40, "Struct_14160ade0_vftable layout");
}
namespace {
// Struct_14160ade0_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160ade0_vftable_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160ade0_vftable_2) == 0x20, "Struct_14160ade0_vftable_2 layout");
}
extern "C" void* vtbl_141b5b998[];
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5bea4;
extern "C" float DAT_141b5bedc;
namespace {

struct UIRect {
    float left;
    float top;
    float right;
    float bottom;
};

struct UIElement_14160ade0 {
    void** vftable;
    uint32_t pad08;
    UIRect rect;
    char pad1C[0x38 - 0x1C];
    UIElement_14160ade0** childrenBegin;
    UIElement_14160ade0** childrenEnd;
    char pad48[0x58 - 0x48];
    UIElement_14160ade0** itemsBegin;
    // +0x60: self's items end; on a row item the same slot is read as the element whose rect sizes it
    // (retail: mov rcx,[rax+0x60] with rax = an item).  boundsSource used to be a separate member at +0x68.
    union {
        UIElement_14160ade0** itemsEnd;
        UIElement_14160ade0* boundsSource;
    };
};
static_assert(__builtin_offsetof(UIElement_14160ade0, itemsBegin) == 0x58 && __builtin_offsetof(UIElement_14160ade0, boundsSource) == 0x60, "UIElement layout");

}

// sub_14160ade0  name: UIElement::ArrangeRowLayout  // src: GUESS (confidence: medium) (wraps items into rows by width, repositions them, then sets self bottom from accumulated row height)
// sub_14160ade0: UI layout pass arranging child elements in rows and updating bounding box height
void UIElement::ArrangeRowLayout() {
    SKD_FN(14160ade0);
    UIElement_14160ade0* self = (UIElement_14160ade0*)this;
    UIElement_14160ade0** itemsEnd = self->itemsEnd;  // src: GUESS (medium)
    UIElement_14160ade0** itemsBegin = self->itemsBegin;  // src: GUESS (medium)
    float curY = 0.0f;  // src: GUESS (medium)
    float curX = 0.0f;  // src: GUESS (medium)
    intptr_t count = itemsEnd - itemsBegin;  // src: GUESS (medium)
    float pad = kFloat_10;  // src: GUESS (medium)
    float rowHeight = pad;  // src: GUESS (medium)

    // Row height starts from the first item's bounds.
    if (count != 0) {
        UIElement_14160ade0* firstBounds = (*itemsBegin)->boundsSource;  // src: GUESS (medium)
        rowHeight = (firstBounds->rect.bottom - firstBounds->rect.top) + pad;
    }

    size_t idx = 0;  // src: GUESS (high)
    if (count != 0) {
        float scale = kFloat_0p1;  // src: GUESS (medium)
        float half = kFloat_0p5_copy3;  // src: GUESS (medium)
        do {
            UIElement_14160ade0* item = itemsBegin[idx];  // src: GUESS (medium)
            float xPos = curX;  // src: GUESS (medium)
            float selfWidth = self->rect.right - self->rect.left;  // src: GUESS (medium)
            UIElement_14160ade0* itemBounds = item->boundsSource;  // src: GUESS (medium)
            float itemWidth = (itemBounds->rect.right - itemBounds->rect.left) + curX;  // src: GUESS (medium)
            // Wrap to a new row when the item would overflow the element width.
            if (itemWidth > selfWidth) {
                xPos = 0.0f;
                curY += rowHeight;
                curX = 0.0f;
            }

            if (item->vftable == vtbl_141b5b998) {
                float bottom = item->rect.bottom;  // src: GUESS (medium)
                float top = item->rect.top;  // src: GUESS (medium)
                float right = item->rect.right;  // src: GUESS (medium)
                float left = item->rect.left;  // src: GUESS (medium)
                float dy = (((bottom - top) * half) + curY) - ((top + bottom) * half);  // src: GUESS (medium)
                float dx = (((right - left) * half) + xPos) - ((left + right) * half);  // src: GUESS (medium)
                item->rect.top = dy + top;
                item->rect.bottom = dy + bottom;
                item->rect.left = left + dx;
                item->rect.right = right + dx;
            } else {
                (*(void (**)(UIElement_14160ade0*, float, float))((Struct_14160ade0_vftable*)item->vftable)->unk38)(item, xPos, curY);
                itemsBegin = self->itemsBegin;
            }

            UIElement_14160ade0* item2 = itemsBegin[idx];  // src: GUESS (medium)
            void (*vfunc18)(UIElement_14160ade0*, float) = *(void (**)(UIElement_14160ade0*, float))((Struct_14160ade0_vftable_2*)item2->vftable)->unk18;  // src: GUESS (medium)
            if (item2->vftable == vtbl_141b5b998) {
                size_t childIdx = 0;  // src: GUESS (medium)
                intptr_t childCount = item2->childrenEnd - item2->childrenBegin;  // src: GUESS (medium)
                if (childCount != 0) {
                    do {
                        UIElement_14160ade0* child = item2->childrenBegin[childIdx];  // src: GUESS (medium)
                        (*(void (**)(UIElement_14160ade0*, float))((Struct_14160ade0_vftable_2*)child->vftable)->unk18)(child, scale);
                        ++childIdx;
                    } while (childIdx < (size_t)(item2->childrenEnd - item2->childrenBegin));
                }
            } else {
                vfunc18(item2, scale);
            }

            itemsBegin = self->itemsBegin;
            itemsEnd = self->itemsEnd;
            UIElement_14160ade0* itemDone = itemsBegin[idx++];  // src: GUESS (medium)
            UIElement_14160ade0* doneBounds = itemDone->boundsSource;  // src: GUESS (medium)
            size_t newCount = itemsEnd - itemsBegin;  // src: GUESS (medium)
            curX += (doneBounds->rect.right - doneBounds->rect.left) + pad;
            if (idx >= newCount)
                break;
        } while (true);
    }

    if ((itemsEnd - itemsBegin) != 0) {
        float top = self->rect.top;  // src: GUESS (medium)
        float right = self->rect.right;  // src: GUESS (medium)
        float left = self->rect.left;  // src: GUESS (medium)
        self->rect.top = top;
        self->rect.right = right;
        self->rect.left = left;
        self->rect.bottom = ((rowHeight + curY) + top) + kFloat_75;
    } else {
        self->rect.bottom = self->rect.top + kFloat_40;
    }
}
