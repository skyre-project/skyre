// name: I_detailsPage::StartDownload  // src: GUESS (confidence: medium) (shows the progress bar with the content's size, sends event 10 and marks the content as downloading)
// sub_1415c6540: configures download UI colors, sizer flags, and progress bar bounds
#include "types/Struct_1415c6540.h"
#include <stdint.h>

namespace {
struct Struct_1415c6540_node;
}
namespace {
// Struct_1415c6540_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c6540_unk70 {
    unsigned char _pad_0[0x8];
    Struct_1415c6540_node* unk08;  // 08
};
static_assert(sizeof(Struct_1415c6540_unk70) == 0x10, "Struct_1415c6540_unk70 layout");
}

namespace {
// Struct_1415c6540_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c6540_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c6540_unk00) == 0x48, "Struct_1415c6540_unk00 layout");
}

namespace {
// Struct_1415c6540_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c6540_unk68 {
    unsigned char _pad_0[0xDF];
    unsigned char isEventSent;  // DF  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6540_unk68) == 0xE0, "Struct_1415c6540_unk68 layout");
}

namespace {
// Struct_1415c6540_ev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c6540_ev {
    unsigned char _pad_0[0xB0];
    unsigned long long totalSize;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6540_ev) == 0xB8, "Struct_1415c6540_ev layout");
}

namespace {
// Struct_1415c6540_item1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c6540_item1 {
    unsigned char _pad_0[0x8];
    unsigned int boolFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415c6540_item1) == 0x10, "Struct_1415c6540_item1 layout");
}

namespace {
// Struct_1415c6540_p70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c6540_p70 {
    unsigned char _pad_0[0x8];
    Struct_1415c6540_node* secondNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6540_p70) == 0x10, "Struct_1415c6540_p70 layout");
}

namespace {
// Struct_1415c6540_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6540_child {
    unsigned char _pad_0[0x98];
    unsigned int color;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* gradient;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6540_child) == 0xE0, "Struct_1415c6540_child layout");
}

namespace {
// Struct_1415c6540_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6540_p {
    unsigned char _pad_0[0xC];
    float x;                        // 0C  src: GUESS (medium)
    float y;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6540_p) == 0x38, "Struct_1415c6540_p layout");
}

namespace {
// Struct_1415c6540_p180: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6540_p180 {
    unsigned char _pad_0[0xA0];
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1415c6540_p180) == 0xB0, "Struct_1415c6540_p180 layout");
}

namespace {
// Struct_1415c6540_bar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6540_bar {
    Struct_1415c6540_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4C];
    float totalSize;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    unsigned char isDirty;  // 70  src: GUESS (low)
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_1415c6540_bar) == 0x78, "Struct_1415c6540_bar layout");
}

namespace {
// Struct_1415c6540_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6540_node {
    unsigned char _pad_0[0xC];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    Struct_1415c6540_p* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x30];
    Struct_1415c6540_child* childNode;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x24];
    unsigned int textColor;                 // 94  src: GUESS (low)
    unsigned int fillColor;                 // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1415c6540_node) == 0xA0, "Struct_1415c6540_node layout");
}

struct RefCountObj;

extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void SendMarketplaceItemEvent(unsigned id, char* ev);  // 1415c1930

extern "C" char vtbl_141b582f0[];
extern "C" char vtbl_141b5a398[];

namespace {

struct Rect4f {
    float x1;
    float y1;
    float x2;
    float y2;
};

__forceinline char* FindSizerItem(char* sizer, void* target) {
    void* vtbl = *(void**)sizer;
    void* fn = *(void**)((char*)vtbl + 0xD8);
    if (vtbl == (void*)vtbl_141b5a398) {
        char** begin = *(char***)(sizer + 0x58);
        char** end = *(char***)(sizer + 0x60);
        size_t idx = 0;
        size_t count = end - begin;
        if (count) {
            do {
                char* item = begin[idx];
                if (*(void**)item == target)
                    return item;
                ++idx;
            } while (idx < count);
        }
        return nullptr;
    }
    return ((char* (*)(char*, void*))fn)(sizer, target);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415c6540(Struct_1415c6540* self) {
    Struct_1415c6540_p180* statusBlock = (Struct_1415c6540_p180*)self->unk180;
    statusBlock->unkA8 = 1;
    statusBlock->unkA0 = 0;

    Struct_1415c6540_p70* layoutHolder = (Struct_1415c6540_p70*)self->unk70;
    Struct_1415c6540_node* w = layoutHolder->secondNode;
    if (w->textColor != 0xFF000000u) {
        w->textColor = 0xFF000000u;
        layoutHolder = (Struct_1415c6540_p70*)self->unk70;
    }

    Struct_1415c6540_node* secondNode = layoutHolder->secondNode;
    if (secondNode->fillColor != 0xFF000000u) {
        secondNode->fillColor = 0xFF000000u;
        Struct_1415c6540_child* child = secondNode->childNode;
        if (child && child->color != 0xFF000000u) {
            RefCountObj* obj = (RefCountObj*)child->gradient;
            if (obj)
                GRefCountNTSImpl_Release(obj);
            child->gradient = 0;
            child->color = 0xFF000000u;
        }
    }

    Struct_1415c6540_item1* item1 = (Struct_1415c6540_item1*)FindSizerItem((char*)self->unk148, (void*)self->unkE8);
    item1->boolFlags |= 0x400u;

    Struct_1415c6540_item1* item2 = (Struct_1415c6540_item1*)FindSizerItem((char*)self->unk148, (void*)self->unkF8);
    item2->boolFlags |= 0x400u;

    Struct_1415c6540_ev* ev = (Struct_1415c6540_ev*)self->marketplaceItem;
    Struct_1415c6540_bar* bar = (Struct_1415c6540_bar*)self->unk188;
    uint64_t total = ev->totalSize;
    bar->totalSize = total;

    Struct_1415c6540_node* node = ((Struct_1415c6540_unk70*)self->unk70)->unk08;
    float bottom = node->bottom;
    float right = node->right;
    float top = node->top;
    float left = node->left;

    Rect4f rect;
    rect.x1 = left;
    rect.y1 = top;
    rect.x2 = right;
    rect.y2 = bottom;

    for (Struct_1415c6540_p* p = node->parent; p; p = (Struct_1415c6540_p*)p->parent) {
        float px = p->x;
        float py = p->y;
        float shiftedLeft = px + left;
        float shiftedRight = px + right;
        top = top + py;
        bottom = bottom + py;
        rect.x1 = shiftedLeft;
        left = shiftedLeft;
        rect.x2 = shiftedRight;
        right = shiftedRight;
        rect.y1 = top;
        rect.y2 = bottom;
    }

    if (bar->vtbl == (void*)vtbl_141b582f0) {
        bar->left = left;
        bar->top = top;
        bar->right = right;
        bar->bottom = bottom;
    } else {
        (*(void (**)(char*, Rect4f*))(bar->vtbl)->unk40)((char*)bar, &rect);
        bar = (Struct_1415c6540_bar*)self->unk188;
    }

    bar->isDirty = 1;
    SendMarketplaceItemEvent(0xAu, (char*)self->marketplaceItem);
    ((Struct_1415c6540_unk68*)self->marketplaceItem)->isEventSent = 1;
}
