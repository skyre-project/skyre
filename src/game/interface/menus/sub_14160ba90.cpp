// name: ListBox::UpdateLayout  // src: GUESS (confidence: low) (moves rect to posX/posY, measures child text, then dispatches vfunc+0x40 per child)
// Updates the rect fields of a1 and dispatches vfunc+0x40 on each child in the [begin,end) array at a1+0x28; returns the count.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14160ba90_child;
}

namespace {
// Struct_14160ba90_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160ba90_child {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long textCapacity;           // 70  src: GUESS (medium)
    unsigned char upperText[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long upperTextCapacity;           // 90  src: GUESS (medium)
    unsigned char textStyle[0x48];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isUppercase;                         // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14160ba90_child) == 0xE8, "Struct_14160ba90_child layout");
}

namespace {
// Struct_14160ba90_children: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160ba90_children {
    Struct_14160ba90_child* firstChild;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160ba90_children) == 0x8, "Struct_14160ba90_children layout");
}

namespace {
// Struct_14160ba90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160ba90_self {
    unsigned char _pad_0[0x4];
    float posX;                        // 04  src: GUESS (low)
    float posY;                        // 08  src: GUESS (low)
    float right;                        // 0C  src: GUESS (medium)
    float bottom;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    void* children;                        // 28  src: GUESS (low)
    unsigned long long childrenEnd;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160ba90_self) == 0x38, "Struct_14160ba90_self layout");
}

struct TC;

extern "C" char* DAT_14369ade0;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970

extern "C" unsigned __int64 sub_14160ba90(Struct_14160ba90_self* self /* src: GUESS (high) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */) {
    u64 childIndex = 0;  // src: GUESS (high) loop counter
    float height = self->bottom - self->posY;  // src: GUESS (medium) rect extent
    float width = self->right - self->posX;  // src: GUESS (medium) rect extent
    self->posX = posX;
    self->posY = posY;
    self->bottom = height + self->posY;
    self->right = width + posX;
    Struct_14160ba90_children* children = (Struct_14160ba90_children*)self->children;  // src: GUESS (medium) child array begin
    unsigned __int64 childCount = ((__int64)((uintptr_t)self->childrenEnd - (uintptr_t)children)) >> 3;  // src: GUESS (medium) child count
    if (childCount) {
        do {
            Struct_14160ba90_child* child = children->firstChild;  // src: GUESS (medium) current child
            float curX = self->posX;  // src: GUESS (medium) rect left
            float curY = self->posY;  // src: GUESS (medium) rect top
            float curRight = self->right;  // src: GUESS (medium) rect right
            float childSpan = child->right - child->left;  // src: GUESS (low) child extent
            float childHeight;  // src: GUESS (low) height from layout call
            if (child->isUppercase != 0) {
                char* nameData = (char*)&child->upperText;  // src: GUESS (low) string data pointer
                if (child->upperTextCapacity >= 0x10)
                    nameData = *(char**)nameData;
                float measure1[2];  // src: GUESS (low) layout output
                // text measure, known as BSScaleformMovieLoadTask::MeasureTextExtent
                MeasureTextExtent(g_pGFxDrawTextManager, measure1, nameData, childSpan, &child->textStyle);
                childHeight = measure1[1];
            } else {
                char* nameData = (char*)&child->text;  // src: GUESS (low) string data pointer
                if (child->textCapacity >= 0x10)
                    nameData = *(char**)nameData;
                float measure2[2];  // src: GUESS (low) layout output
                // text measure, known as BSScaleformMovieLoadTask::MeasureTextExtent
                MeasureTextExtent(g_pGFxDrawTextManager, measure2, nameData, childSpan, &child->textStyle);
                childHeight = measure2[1];
            }
            char* childObj = ((char**)self->children)[childIndex];  // src: GUESS (medium) child object
            float childRect[4];  // src: GUESS (medium) rect passed to vfunc
            childRect[1] = curY;
            childRect[0] = curX;
            childRect[2] = curRight;
            childRect[3] = curY + childHeight;
            // vfunc slot 0x40: per-child rect update
            (*(void (**)(char*, float*))(*(char**)childObj + 0x40))(childObj, childRect);
            children = (Struct_14160ba90_children*)self->children;
            ++childIndex;
            childCount = ((__int64)((uintptr_t)self->childrenEnd - (uintptr_t)children)) >> 3;
        } while (childIndex < childCount);
    }
    return childCount;  // src: GUESS (low)
}
