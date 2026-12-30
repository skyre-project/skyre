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
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x40];
    unsigned char unk58[0x18];          // 58  src: SHAPE (embedded object: address only)
    unsigned long long unk70;           // 70
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x48];          // 98  src: SHAPE (embedded object: address only)
    char unkE0;                         // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14160ba90_child) == 0xE8, "Struct_14160ba90_child layout");
}

namespace {
// Struct_14160ba90_children: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160ba90_children {
    Struct_14160ba90_child* unk00;  // 00
};
static_assert(sizeof(Struct_14160ba90_children) == 0x8, "Struct_14160ba90_children layout");
}

namespace {
// Struct_14160ba90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160ba90_self {
    unsigned char _pad_0[0x4];
    float posX;                        // 04  src: GUESS (low)
    float posY;                        // 08  src: GUESS (low)
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x14];
    void* children;                        // 28  src: GUESS (low)
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_14160ba90_self) == 0x38, "Struct_14160ba90_self layout");
}

struct TC;

extern "C" char* DAT_14369ade0;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970

extern "C" unsigned __int64 sub_14160ba90(Struct_14160ba90_self* self /* src: GUESS (high) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */) {
    u64 childIndex = 0;  // src: GUESS (high) loop counter
    float height = self->unk10 - self->posY;  // src: GUESS (medium) rect extent
    float width = self->unk0C - self->posX;  // src: GUESS (medium) rect extent
    self->posX = posX;
    self->posY = posY;
    self->unk10 = height + self->posY;
    self->unk0C = width + posX;
    Struct_14160ba90_children* children = (Struct_14160ba90_children*)self->children;  // src: GUESS (medium) child array begin
    unsigned __int64 childCount = ((__int64)((uintptr_t)self->unk30 - (uintptr_t)children)) >> 3;  // src: GUESS (medium) child count
    if (childCount) {
        do {
            Struct_14160ba90_child* child = children->unk00;  // src: GUESS (medium) current child
            float curX = self->posX;  // src: GUESS (medium) rect left
            float curY = self->posY;  // src: GUESS (medium) rect top
            float curRight = self->unk0C;  // src: GUESS (medium) rect right
            float childSpan = child->unk14 - child->unk0C;  // src: GUESS (low) child extent
            float childHeight;  // src: GUESS (low) height from layout call
            if (child->unkE0 != 0) {
                char* nameData = (char*)&child->unk78;  // src: GUESS (low) string data pointer
                if (child->unk90 >= 0x10)
                    nameData = *(char**)nameData;
                float measure1[2];  // src: GUESS (low) layout output
                // text measure, known as BSScaleformMovieLoadTask::MeasureTextExtent
                MeasureTextExtent(g_pGFxDrawTextManager, measure1, nameData, childSpan, &child->unk98);
                childHeight = measure1[1];
            } else {
                char* nameData = (char*)&child->unk58;  // src: GUESS (low) string data pointer
                if (child->unk70 >= 0x10)
                    nameData = *(char**)nameData;
                float measure2[2];  // src: GUESS (low) layout output
                // text measure, known as BSScaleformMovieLoadTask::MeasureTextExtent
                MeasureTextExtent(g_pGFxDrawTextManager, measure2, nameData, childSpan, &child->unk98);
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
            childCount = ((__int64)((uintptr_t)self->unk30 - (uintptr_t)children)) >> 3;
        } while (childIndex < childCount);
    }
    return childCount;  // src: GUESS (low)
}
