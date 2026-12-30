// UI_bar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_bar.h
#include "types/Struct_141606cc0.h"
#include "types/UI_bar.h"
#include "skd_ints.h"
#include "ui_element_rect.h"

namespace {
// Struct_141606cc0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141606cc0_child {
    unsigned char _pad_0[0x50];
    int elementType;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_141606cc0_child) == 0x54, "Struct_141606cc0_child layout");
}

// sub_141606cc0  name: SpatialNode::Pick  // src: GUESS (confidence: low) (2D bounds reject, child vector scan via virtual slot 0x20, fills hitInfo with hit index or self)
char UI_bar::Pick(float* point /* src: GUESS (medium) */, Struct_141606cc0* hitInfo /* src: GUESS (medium) */) {
    SKD_FN(141606cc0);
    // Reject points outside this node's 2D bounds (x at 0xC/0x14, y at 0x10/0x18).
    if (point[0] > this->right) return 0;
    if (point[0] < this->left) return 0;
    float pointY = point[1];  // src: GUESS (high)
    if (pointY > this->bottom || pointY < this->top) return 0;
    long long index = 0;  // src: GUESS (high)
    bool found = false;  // src: GUESS (high)
    if (((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3) {
        for (;;) {
            Struct_141606cc0_child* child = (Struct_141606cc0_child*)((char**)this->childrenBegin)[index];  // src: GUESS (medium)
            // Children with type 5 at 0x50 are skipped.
            if (child->elementType != 5) {
                if ((*(unsigned char (**)(void*, float*, void*))(*(char**)child + 0x20))(child, point, hitInfo)) {
                    found = true;
                    break;
                }
            }
            ++index;
            if (index >= (((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3)) break;
        }
    }
    if (found) {
        hitInfo->unk0C = index;
    } else {
        hitInfo->unk00 = this;
        hitInfo->unk14 = this->hitId;
    }
    return 1;
}

// sub_141607160  name: MiscCollection::UpdateAll  // src: GUESS (confidence: low) (loops over pointer vector at +0x38, virtual call slot +0x18 with float, returns count)
// Calls vfunc[+0x18](x) on each element of the vector at this+0x38; returns element count.
unsigned long long UI_bar::UpdateAll(float deltaTime /* src: GUESS (low) */) {
    SKD_FN(141607160);
    u64 elementIndex = 0;  // src: GUESS (high)
    unsigned long long elementCount = (unsigned long long)((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;  // src: GUESS (high)
    if (elementCount) {
        do {
            // Element pointers are 8 bytes each, so the vector holds elementCount = bytes / 8 items.
            void* element = ((void**)this->childrenBegin)[elementIndex];  // src: GUESS (medium)
            (*(void (**)(void*, float))(*(char**)element + 0x18))(element, deltaTime);
            ++elementIndex;
            elementCount = (unsigned long long)((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;
        } while (elementIndex < elementCount);
    }
    return elementCount;  // src: GUESS (low)
}

// sub_141606d90  name: UI_bar::Draw  // src: GUESS (confidence: medium) (vtable slot 2 of the RTTI class UI_bar; its siblings draw in the same slot)
// sub_141606d90: draws the child elements of a bar of the Creations menu, unless it is hidden.
void UI_bar::Draw_141606d90() {
    SKD_FN(141606d90);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::DrawChildren(element);
}

// sub_1416070d0  name: UI_bar::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI classes UI_bar, UI_topBar and UI_bottomBar; moves the rectangle so that its centre is the given point)
// sub_1416070d0: moves a bar of the Creations menu so that its centre is at (x, y); its size stays.
void UI_bar::MoveCenterTo_1416070d0(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(1416070d0);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::MoveCenterTo(element, x, y);
}
