// ImageScroller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageScroller.h
#include "types/UI_element.h"
#include "types/Struct_1415c4db0.h"
#include "types/UIImageTextureSlot.h"
#include "types/Struct_1416264e0.h"
#include "types/UIMenuListNode.h"
#include "types/ImageScroller.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c4db0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c4db0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c4db0_unk00) == 0x28, "Struct_1415c4db0_unk00 layout");
}

namespace {
// Struct_1415c4db0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c4db0_child {
    Struct_1415c4db0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1415c4db0_child) == 0x60, "Struct_1415c4db0_child layout");
}
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" void sub_1415f5af0(char* self);
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" char vtbl_141b58190[];
extern "C" char vtbl_141b59b80[];
extern "C" char vtbl_141b5a000[];
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5c084;
extern "C" void* DAT_14369aea8;
namespace {

struct Rect4 {
    uint64_t xy;
    float w;
    float h;
};

struct UIImageLocal {
    void* vftable;
    char pad[0xB0];  // ctor sub_1415f5e30 writes +0xb0 (retail object 0xb8, room 0xc0)

    __forceinline UIImageLocal() {
        UI_image_ctor((char*)this, nullptr);
    }

    __forceinline ~UIImageLocal() {
        this->vftable = vtbl_141b5a000;
        UI_element_dtor((long long*)this);
    }
};

__forceinline void DrawISEntry(char* entry /* src: GUESS (high) */) {
    void (**vt)(void*) = *(void (***)(void*))entry;  // src: GUESS (medium) vtable of entry
    void (*fn)(void*) = vt[2];  // src: GUESS (medium) slot 2 handler
    if ((char*)vt == vtbl_141b58190) {
        void* sub = *(void**)(entry + 0x58);  // src: GUESS (medium) child object
        if (*(uint8_t*)(entry + 0x84)) {
            (*(void (**)(void*))(*(uintptr_t*)sub + 0x10))(sub);
            sub = *(void**)(entry + 0x60);
        }
        (*(void (**)(void*))(*(uintptr_t*)sub + 0x10))(sub);
    } else {
        fn(entry);
    }
}

__forceinline void SetArrowScrollerFlag(char* scroller /* src: GUESS (high) */, bool val /* src: GUESS (high) */) {
    void* vt = *(void**)scroller;  // src: GUESS (medium) vtable of scroller
    if ((char*)vt == vtbl_141b59b80) {
        *(bool*)(scroller + 8) = val;
    } else {
        (*(void (**)(void*, bool))((uintptr_t)vt + 0x28))(scroller, val);
    }
}

__forceinline void DrawArrowScroller(char* scroller /* src: GUESS (high) */) {
    void (**vt)(void*) = *(void (***)(void*))scroller;  // src: GUESS (medium) vtable of scroller
    void (*fn)(void*) = vt[2];  // src: GUESS (medium) slot 2 handler
    if ((char*)vt == vtbl_141b59b80) {
        if (*(uint8_t*)(scroller + 0x8C)) {
            void* p = *(void**)(scroller + 0x68);  // src: GUESS (low) child object
            (*(void (**)(void*))(*(uintptr_t*)p + 0x10))(p);
        }
        if (*(uint8_t*)(scroller + 0x8)) {
            void* p = *(void**)(scroller + 0x60);  // src: GUESS (low) child object
            (*(void (**)(void*))(*(uintptr_t*)p + 0x10))(p);
        }
    } else {
        fn(scroller);
    }
}

}

// sub_1415c4a80  name: ImageScroller::Draw  // src: GUESS (confidence: medium) (operates on ImageScroller self, draws item entries and arrow scrollers, sets arrow visibility flags)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415c4a80: UI list/scroller render method
void ImageScroller::Draw() {
    SKD_FN(1415c4a80);
    int count = this->images.size;  // src: GUESS (medium) item count
    if (!count)
        return;

    if (this->showsSingleImage) {
        UIImageLocal img;

        UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (medium) list head
        UIImageTextureSlot* found = nullptr;  // src: GUESS (medium) matching node payload
        if (node) {
            while (node->id != 0x1B) {
                node = node->next;
                if (!node)
                    goto no_node;
            }
            found = node->data;
        }
    no_node:
        char* volatile vFound = (char*)found;  // src: GUESS (low) kept live across calls
        float w = kFloat_50;  // src: GUESS (medium) default width
        float h = w;  // src: GUESS (medium) default height
        if (found) {
            h = found->height;
            w = found->width;
        }

        Rect4 r;  // src: GUESS (medium) rect passed to img vfunc
        r.xy = 0;
        r.w = w;
        r.h = h;
        (*(void (**)(void*, Rect4*))(*(uintptr_t*)&img + 0x40))(&img, &r);

        Struct_1416264e0* scrollMetrics = (Struct_1416264e0*)this->viewport;  // src: GUESS (medium) child of unk20
        float val = scrollMetrics->viewportHeight * 2;  // src: GUESS (low) layout value
        *(uint64_t*)((char*)&img + 0xC) = 0;
        *(float*)((char*)&img + 0x14) = kFloat_3840;
        *(float*)((char*)&img + 0x18) = val;
        sub_1415f5af0((char*)&img);

        int sel = this->selectedIndex;  // src: GUESS (medium) selected index
        if (sel < (int32_t)this->images.size) {
            void* item = *(void**)((char*)(*(void**)&this->images) + (int64_t)sel * 8);  // src: GUESS (medium) selected item
            (*(void (**)(void*))(*(uintptr_t*)item + 0x10))(item);
            sel = this->selectedIndex;
        }

        SetArrowScrollerFlag((char*)this->leftArrow, sel != 0);
        SetArrowScrollerFlag((char*)this->rightArrow, (int)this->selectedIndex != (int32_t)this->images.size - 1);
    } else {
        for (int i = 0; i < count; ++i, count = this->images.size) {  // src: GUESS (high) loop index
            char* entry = *(char**)((char*)(*(void**)&this->images) + (int64_t)i * 8);  // src: GUESS (medium) list entry
            DrawISEntry(entry);
        }
        if (this->unk9C) {
            int sel = this->selectedIndex;  // src: GUESS (medium) selected index
            if (sel < count) {
                char* entry = *(char**)((char*)(*(void**)&this->images) + (int64_t)sel * 8);  // src: GUESS (medium) selected entry
                DrawISEntry(entry);
            }
        }
        bool flagA = ((uint32_t)((int32_t)this->images.size) > 5u) ? this->unkA8 : false;  // src: GUESS (medium) arrow A visibility
        SetArrowScrollerFlag((char*)this->leftArrow, flagA);
        bool flagB = ((uint32_t)((int32_t)this->images.size) > 5u) ? this->unkB8 : false;  // src: GUESS (medium) arrow B visibility
        SetArrowScrollerFlag((char*)this->rightArrow, flagB);
    }

    DrawArrowScroller((char*)this->leftArrow);
    DrawArrowScroller((char*)this->rightArrow);
}

// sub_1415c4db0  name: ImageScroller::GetItemAtPoint  // src: GUESS (confidence: medium) (bounds-checks point against self rect, scans child array at +0x58, writes hit child and index to out)
// sub_1415c4db0: bounds-check a2 against a1 rect, query sub-objects via vfunc +0x20, scan array at +0x58 (record idx to a3+0xc).
// body: MUDCRAB (skyrim/interface/ImageScroller.cpp)
char ImageScroller::GetItemAtPoint(float* point /* src: GUESS (medium) */, Struct_1415c4db0* out /* src: GUESS (low) */) {
    SKD_FN(1415c4db0);
    unsigned count = (unsigned)((int32_t)this->images.size);  // src: GUESS (medium)
    if (!count)
        return 0;
    if (point[0] > this->right)
        return 0;
    if (point[0] < this->left)
        return 0;
    float pointY = point[1];  // src: GUESS (medium)
    if (pointY > this->bottom || pointY < this->top)
        return 0;
    if ((count > 5 || this->showsSingleImage) && ((*(unsigned char (**)(void*))(*(char**)this->leftArrow + 0x20))(this->leftArrow) || this->rightArrow->vf4(point, out))) {
        return 1;
    }
    Struct_1415c4db0_child* child = (Struct_1415c4db0_child*)*(char**)((char*)(*(void**)&this->images) + 8ull * this->selectedIndex);  // src: GUESS (medium)
    if (this->showsSingleImage) {
        out->unk00 = child->unk58;
        out->itemIndex = this->selectedIndex;
        return 1;
    }
    if ((*(unsigned char (**)(void*, float*, void*))(child->vtbl)->unk20)(child, point, out)) {
        out->itemIndex = this->selectedIndex;
        return 1;
    }
    for (unsigned index = 0; index < (unsigned)this->images.size; ++index) {
        if ((unsigned)this->selectedIndex != index) {
            char* entry = *(char**)((char*)(*(void**)&this->images) + 8ull * index);  // src: GUESS (medium)
            if ((*(unsigned char (**)(void*, float*, void*))(*(char**)entry + 0x20))(entry, point, out)) {
                out->itemIndex = index;
                return 1;
            }
        }
    }
    return 0;
}
