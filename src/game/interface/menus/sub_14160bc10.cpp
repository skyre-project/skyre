// name: ListLayout_UpdateChildRects  // src: GUESS (confidence: low) (copies 4-dword header into self, loops over children list, sends computed rect span via child vfunc+)
// sub_14160bc10: copy 4-dword header into this, then per-child vfunc+0x40 dispatch with computed float span.
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14160bc10_child;
}

namespace {
// Struct_14160bc10_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160bc10_child {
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
static_assert(sizeof(Struct_14160bc10_child) == 0xE8, "Struct_14160bc10_child layout");
}

namespace {
// Struct_14160bc10_childList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160bc10_childList {
    Struct_14160bc10_child* firstChild;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160bc10_childList) == 0x8, "Struct_14160bc10_childList layout");
}

namespace {
// Struct_14160bc10_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160bc10_src {
    int headerX;                          // 00  src: GUESS (medium)
    float headerY;                        // 04  src: GUESS (medium)
    float headerZ;                        // 08  src: GUESS (medium)
    float headerW;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14160bc10_src) == 0x10, "Struct_14160bc10_src layout");
}

namespace {
// Struct_14160bc10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160bc10_self {
    unsigned char _pad_0[0x4];
    int headerX;                          // 04  src: GUESS (low)
    float headerY;                        // 08  src: GUESS (low)
    float headerZ;                        // 0C  src: GUESS (low)
    float headerW;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x14];
    void* childrenStart;                        // 28  src: GUESS (medium)
    unsigned long long childrenEnd;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160bc10_self) == 0x38, "Struct_14160bc10_self layout");
}
struct TC;
// Known name: BSScaleformMovieLoadTask::MeasureTextExtent
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" char* DAT_14369ade0;

extern "C" unsigned long long sub_14160bc10(Struct_14160bc10_self* self /* src: GUESS (medium) */, Struct_14160bc10_src* src /* src: GUESS (medium) */) {
    unsigned long long count;  // src: GUESS (medium) child count from list span
    u64 index = 0;  // src: GUESS (high) loop index over children
    float headerW = src->headerW;  // src: GUESS (medium) fourth header float
    int srcField8 = *(int*)&src->headerZ;  // src: GUESS (low) unused copy
    (void)srcField8;
    self->headerX = src->headerX;
    self->headerY = src->headerY;
    self->headerZ = src->headerZ;
    self->headerW = headerW;
    Struct_14160bc10_childList* childList = (Struct_14160bc10_childList*)self->childrenStart;  // src: GUESS (medium) children begin
    count = (self->childrenEnd - (unsigned long long)childList) >> 3;
    if (count) {
        do {
            Struct_14160bc10_child* child = childList->firstChild;  // src: GUESS (medium) child object
            int headerX = self->headerX;  // src: GUESS (medium) copied header dword
            float headerY = self->headerY;  // src: GUESS (medium) copied header float
            float headerZ = self->headerZ;  // src: GUESS (medium) copied header float
            float span = child->right - child->left;  // src: GUESS (medium) child extent
            float childSpan;  // src: GUESS (medium) span returned by helper
            if (child->isUppercase) {
                float out1[2];
                char* nameBuf = (char*)&child->upperText;  // src: GUESS (low) inline or heap string
                if (child->upperTextCapacity >= 0x10)
                    nameBuf = *(char**)nameBuf;
                MeasureTextExtent(g_pGFxDrawTextManager, out1, nameBuf, span, &child->textStyle);
                childSpan = out1[1];
            } else {
                float out2[2];
                char* nameBuf = (char*)&child->text;  // src: GUESS (low) inline or heap string
                if (child->textCapacity >= 0x10)
                    nameBuf = *(char**)nameBuf;
                MeasureTextExtent(g_pGFxDrawTextManager, out2, nameBuf, span, &child->textStyle);
                childSpan = out2[1];
            }
            char* listNow = (char*)self->childrenStart;  // src: GUESS (medium) reload children begin
            int msg[4];  // src: GUESS (medium) message payload passed to child vfunc
            *(float*)&msg[1] = headerY;
            msg[0] = headerX;
            msg[2] = *(int*)&headerZ;
            char* target = *(char**)(listNow + 8 * index);  // src: GUESS (medium) child being notified
            *(float*)&msg[3] = headerY + childSpan;
            (*(void (**)(void*, void*))(*(char**)target + 0x40))(target, msg);
            childList = (Struct_14160bc10_childList*)self->childrenStart;
            ++index;
            count = (self->childrenEnd - (unsigned long long)childList) >> 3;
        } while (index < count);
    }
    return count;  // src: GUESS (low)
}
