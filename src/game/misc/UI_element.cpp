// UI_element: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_element.h
#include "types/Struct_1415e7780.h"
#include "types/UIDisplayNode.h"
#include "types/UI_element.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e7780_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e7780_this {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
};
static_assert(sizeof(Struct_1415e7780_this) == 0x54, "Struct_1415e7780_this layout");
}

namespace {
// Struct_1415e7870_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e7870_element {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415e7870_element) == 0x8, "Struct_1415e7870_element layout");
}
extern "C" void* crt_memmove(void*, const void*, unsigned __int64);  // 1415a97f2
extern "C" void std_vector_void_Reallocate_insert_2cb60(void*, void*, void*);  // 14012cb60
extern "C" char DAT_1420db890[];

// sub_1415e7470  name: RemovePointerFromArray  // src: GUESS (confidence: medium) (linear search of a begin/end pointer array, memmove erase of the match, end decremented, then virtua)
__int64 UI_element::sub_1415e7470(void* item /* src: GUESS (medium) */) {
    SKD_FN(1415e7470);
    char* end = (char*)(*(void**)&this->childrenEnd);  // src: GUESS (medium) list end pointer
    char* it = (char*)this->childrenBegin;  // src: GUESS (medium) list begin pointer
    s64 result;  // src: GUESS (low) return value, left unset when no match
    if (it != end) {
        while (*(void**)it != item) {
            it += 8;
            if (it == end)
                return result;
        }
        if (it != end) {
            // erase the matched slot by shifting the tail down one pointer
            crt_memmove(it, it + 8, end - (it + 8));
            *(__int64*)&this->childrenEnd -= 8;
            return (*(__int64 (**)(void*, __int64))(*(char**)item + 0x48))(item, 0);
        }
    }
    return result;
}

// sub_1415e7590  name: SetValueAndNotifyElements  // src: GUESS (confidence: low) (stores value at self+0x20, then calls virtual +0x50 with it on each vector element)
// Stores a2 at a1+0x20 and calls vfunc +0x50 with a2 on each element in vector at a1+0x38.
void UI_element::sub_1415e7590(uint64_t value /* src: GUESS (medium) */) {
    SKD_FN(1415e7590);
    this->unk20 = value;
    int index = 0;  // src: GUESS (high)
    s64 count = (s64)(this->childrenEnd - (u64)this->childrenBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        u64 offset = 0;
        do {
            UI_element* element = *(UI_element**)(offset + (u64)this->childrenBegin);  // src: GUESS (medium)
            ((void (*)(UI_element*, u64))(*(const UI_element_vtbl**)element)->vfA)(element, value);  // slot 0x0A (offset 0x50)
            offset += 8;
            ++index;
        } while ((s64)index < ((s64)(this->childrenEnd - (u64)this->childrenBegin) >> 3));
    }
}

// sub_1415e7620  name: NiAVObject::SetParent  // src: GUESS (confidence: medium) (stores parent at self+0x30, appends self to parent's child vector, copies parent's +0x20 field)
// sub_1415e7620 -- attach a node to a parent: record the parent, append the node to the parent's child vector, inherit +0x20.
void UI_element::SetParent(char* parent__p /* src: GUESS (high) */) {
    UI_element* parent = (UI_element*)parent__p;
    SKD_FN(1415e7620);
    UI_element* self = this;
    if (parent == 0) {
        this->button3 = nullptr;
        *(void**)&this->unk20 = g_MenuManager_UpdateViewportLayout_vector_4;
        return;
    }
    *(char**)&this->button3 = (char*)parent;
    long long* cur = (long long*)parent->childrenEnd;  // src: GUESS (medium) child vector write cursor
    if ((long long*)parent->childrenCapacityEnd != cur) {
        *cur = (long long)self;
        parent->childrenEnd = (long long)parent->childrenEnd + 8;
        *(long long*)&this->unk20 = (*(long long*)&this->button3->unk20);
        return;
    }
    // Vector is full: grow path takes the node by address.
    UI_element* local = self;  // src: GUESS (low) temp holding node for the grow call
    std_vector_void_Reallocate_insert_2cb60(&parent->childrenBegin, cur, &local);
    *(long long*)&this->unk20 = (*(long long*)&this->button3->unk20);
}

// sub_1415e7780  name: HitTestRectChildren  // src: GUESS (confidence: low) (rect bounds check on point, then reverse child walk calling vtable+0x20 hit test, writes owner/index)
// Rectangle-bounds test over a reverse-iterated child list; writes hit (owner/index) into out-struct.
char UI_element::sub_1415e7780(float* point /* src: GUESS (medium) */, Struct_1415e7780* hitOut /* src: GUESS (medium) */) {
    SKD_FN(1415e7780);
    // Bail out early if the node is disabled (flag at +0xA).
    if (!this->unk0A)
        return 0;
    float px = point[0];  // src: GUESS (medium)
    if (px > this->right)
        return 0;
    float minX = this->left;  // src: GUESS (medium)
    if (px < minX)
        return 0;
    float py = point[1];  // src: GUESS (medium)
    if (py > this->bottom)
        return 0;
    float minY = this->top;  // src: GUESS (medium)
    if (py < minY)
        return 0;
    char* childBegin = (char*)this->childrenBegin;  // src: GUESS (medium)
    char* childEnd = (char*)(*(void**)&this->childrenEnd);  // src: GUESS (medium)
    // Point made relative to this node's top-left corner.
    float relPoint[2];  // src: GUESS (medium)
    relPoint[0] = px - minX;
    relPoint[1] = py - minY;
    int childIndex;  // src: GUESS (low)
    long long childIdx;  // src: GUESS (low)
    if (childBegin == childEnd) goto noChildHit;
    childIndex = (int)((childEnd - childBegin) >> 3) - 1;
    childIdx = childIndex;
    if (childIndex < 0) goto noChildHit;
    // Walk children from last to first; first child that reports a hit wins.
    for (;;) {
        char* child = ((char**)this->childrenBegin)[childIdx];  // src: GUESS (medium)
        if ((*(unsigned char (**)(void*, float*, void*))(*(char**)child + 0x20))(child, relPoint, hitOut))
            break;
        --childIndex;
        if (--childIdx < 0)
            goto noChildHit;  // src: GUESS (low)
    }
    hitOut->unk0C = childIndex;
    return 1;
noChildHit:
    // No child hit: report this node as the owner with its stored id.
    hitOut->unk00 = this;
    hitOut->unk14 = ((Struct_1415e7780_this*)this)->unk50;
    return 1;
}

// sub_1415e7870  name: BroadcastFloatToElements  // src: GUESS (confidence: low) (loops over pointer array at +0x38..+0x40, virtual slot 0x18 with float, returns count)
// Iterates vector at +0x38..+0x40 calling vslot 0x18 on each element with xmm1; returns count.
unsigned __int64 UI_element::sub_1415e7870(float value /* src: GUESS (low) */) {
    SKD_FN(1415e7870);
    unsigned __int64 index = 0;  // src: GUESS (high)
    unsigned __int64 count = (this->childrenEnd - (unsigned long long)this->childrenBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        do {
            Struct_1415e7870_element* element = (Struct_1415e7870_element*)*(void**)((char*)this->childrenBegin + 8 * index);  // src: GUESS (medium)
            ((void (*)(void*, float))((UI_element_vtbl*)element->unk00)->vf3)(element, value);
            ++index;
            count = (this->childrenEnd - (unsigned long long)this->childrenBegin) >> 3;
        } while (index < count);
    }
    return count;  // src: GUESS (low)
}
