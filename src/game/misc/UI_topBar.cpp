// UI_topBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_topBar.h
#include "types/Struct_14161f150.h"
#include "types/UI_topBar.h"
#include "skd_ints.h"

namespace {
// Struct_14161f150_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161f150_child {
    unsigned char _pad_0[0x50];
    int elementType;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14161f150_child) == 0x54, "Struct_14161f150_child layout");
}

// sub_14161f150  name: QuadTreeNode::FindChildContainingPoint  // src: GUESS (confidence: medium) (checks 2D bounds at +0x0C..+0x18, scans child vector at +0x38, returns hit index)
// Point-in-bounds test over child list; on hit stores child index at out+0xC and returns true.
char UI_topBar::FindChildContainingPoint(float* point /* src: GUESS (medium) */, Struct_14161f150* out /* src: GUESS (medium) */) {
    SKD_FN(14161f150);
    if (point[0] > this->right) return 0;
    if (point[0] < this->left) return 0;
    float y = point[1];  // src: GUESS (high)
    if (y > this->bottom) return 0;
    if (y < this->top) return 0;
    char** children = (char**)this->childrenBegin;  // src: GUESS (high)
    u64 index = 0;  // src: GUESS (high)
    if ((((unsigned long long)this->childrenEnd - (unsigned long long)children) >> 3) == 0) return 0;
    for (;;) {
        Struct_14161f150_child* child = (Struct_14161f150_child*)children[index];  // src: GUESS (high)
        if (child->elementType != 5) {
            if ((*(unsigned char (**)(char*, float*, char*))(*(char**)child + 0x20))((char*)child, point, (char*)out))
                break;
        }
        children = (char**)this->childrenBegin;
        if (++index >= (((unsigned long long)this->childrenEnd - (unsigned long long)children) >> 3))
            return 0;
    }
    out->unk0C = index;
    return 1;
}

// sub_14161f200  name: ForEachElementInvokeSlot10  // src: GUESS (confidence: low) (iterates pointer vector at +0x38/+0x40, calls vtable slot +0x10 on each element)
// Calls virtual slot +0x10 on each element of the pointer vector at this+0x38; returns element count.
unsigned long long UI_topBar::sub_14161f200() {
    SKD_FN(14161f200);
    unsigned long long index = 0;  // src: GUESS (medium)
    long long count = ((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        do {
            // Element pointer is loaded from the vector's data block at index.
            char* element = ((char**)this->childrenBegin)[index];  // src: GUESS (medium)
            (*(void (**)(void*))(*(char**)element + 0x10))(element);
            ++index;
            // Re-read the size each pass, since a slot-0x10 call may change the vector.
            count = ((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;
        } while (index < (unsigned long long)count);
    }
    return count;
}
