// UI_ScrollingList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_ScrollingList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_ScrollingList.cpp.
#include "types/MemoryManager.h"
#include "types/UI_ScrollingList.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "ui_element_rect.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b59b80[];
extern "C" void* vtbl_141b5b570[];
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5beb8;
extern "C" float DAT_141b5bf44;
extern "C" float DAT_141b5bfb8;
extern "C" float DAT_141b5bfdc;
extern "C" float DAT_141b5c078;
extern "C" __m128 DAT_141b5c110;
extern "C" __m128 DAT_141b5c180;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void UI_element_SetVisible(char* a, unsigned char b);  // 1415e7770
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" void UIFrame_InitLayout(char* self, uint32_t mode);  // 1415ec240
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0
extern "C" void* CreateBoxSizer(void** out, void* a2);  // 141619c20
namespace {
struct Rect {
    __m128 v;
};

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t cap;
};
}
extern "C" void* UI_Text3_ctor(void* self, void* a2, Str* s, void* a4, const Rect* r);  // 1415e8bd0
namespace {
struct BaseWidget {
    char pad[0x50];
    __forceinline BaseWidget(void* parent, unsigned arg3, const float* rect) {
        UI_element_ctor_e7a50(this, parent, arg3, rect);
    }
    __forceinline ~BaseWidget() {
        UI_element_SetVisible((char*)this, 0);
    }
};

struct LabelAlloc {
    char data[0xf8];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline LabelAlloc(void* parent) {
        Str s;
        s.size = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        std_string_assign_0d1b0((long long*)&s, str_Empty_19, 0);
        Rect r;
        r.v = kVec4_0_0_1_1;
        UI_Text3_ctor(this, parent, &s, nullptr, &r);
    }
};

struct ArrowScrollerAlloc {
    void* vftable;
    uint8_t vis;
    uint8_t pad09[3];
    float rect[4];
    char pad1c[0x54];
    uint64_t f70;
    uint64_t f78;
    uint64_t f80;
    uint32_t f88;
    uint8_t f8c;
    uint8_t pad8d[3];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ArrowScrollerAlloc(void* parent) {
        __m128 r = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(this, parent, 0, (const float*)&r);
        vftable = vtbl_141b59b80;
        f70 = 0;
        f78 = 0;
        f80 = 0;
        f88 = 0;
        f8c = 1;
    }
};

struct UI_ScrollingList_14161c040 : BaseWidget {
    __forceinline UI_ScrollingList_14161c040(void* parent /* src: GUESS (medium) */, Str* labelText /* src: GUESS (medium) */)
        : BaseWidget(parent, 0, (const float*)&kVec4_0_0_1_1) {
        char* self = (char*)this;
        *(void***)self = vtbl_141b5b570;
        *(uint64_t*)(self + 0x5c) = 0;
        *(uint64_t*)(self + 0x64) = 0;
        *(uint64_t*)(self + 0x6c) = 0;
        *(uint32_t*)(self + 0x74) = 0;
        *(uint64_t*)(self + 0xa0) = 0;
        *(uint64_t*)(self + 0xa8) = 0;
        *(uint64_t*)(self + 0xb0) = 0;
        *(void**)(self + 0xc0) = labelText;
        CreateBoxSizer((void**)(self + 0xd0), self);

        char* lbl = (char*)new LabelAlloc(self);
        *(char**)(self + 0xb8) = lbl;

        const char* strPtr = (labelText->cap >= 0x10) ? labelText->ptr : labelText->buf;
        UIComponent_SetLabelText(lbl, strPtr);

        char* lbl2 = *(char**)(self + 0xb8);
        if (*(float*)(lbl2 + 0xa8) != kFloat_52) {
            void* p = *(void**)(lbl2 + 0xd8);
            if (p)
                GRefCountNTSImpl_Release(p);
            *(uint64_t*)(lbl2 + 0xd8) = 0;
            *(uint32_t*)(lbl2 + 0xa8) = 0x42500000;
        }

        __m128 color = kVec4_177_Neg180_1250_0;
        void* lbl3 = *(void**)(self + 0xb8);
        (*(void (**)(void*, __m128*))(*(char**)lbl3 + 0x40))(lbl3, &color);

        *(uint32_t*)(self + 0x88) = 0x43910000;
        *(uint32_t*)(self + 0x84) = 0xc3be0000;
        *(uint32_t*)(self + 0x58) = 0x443f4000;
        *(uint64_t*)(self + 0x8c) = 0x43480000;
        *(uint32_t*)(self + 0x94) = 0;
        *(uint64_t*)(self + 0x7c) = 0;
        *(uint32_t*)(self + 0x78) = 0;

        float v10 = kFloat_0p25;
        float v11 = *(float*)(self + 0x5c);
        float v12 = kFloat_765;
        if (v11 == v12) {
            v10 = 0.0f;
        } else {
            v12 = v11;
        }
        *(float*)(self + 0x5c) = v12;
        *(float*)(self + 0x60) = v11;
        *(uint32_t*)(self + 0x64) = 0x443f4000;
        *(uint32_t*)(self + 0x68) = 1;
        *(uint64_t*)(self + 0x70) = 0;
        *(float*)(self + 0x6c) = v10;
        *(uint32_t*)(self + 0x50) = 8;
        *(uint8_t*)(self + 0x8) = 1;
        *(uint16_t*)(self + 0x99) = 0;
        *(uint32_t*)(self + 0xe8) = 0;
        *(uint8_t*)(self + 0x98) = 1;

        float y = *(float*)(self + 0x88);
        float y2 = y + kFloat_560;
        *(uint32_t*)(self + 0xc) = 0;
        *(float*)(self + 0x10) = y;
        *(uint32_t*)(self + 0x14) = 0x45700000;
        *(float*)(self + 0x18) = y2;

        ArrowScrollerAlloc* sc1 = new ArrowScrollerAlloc(self);
        *(ArrowScrollerAlloc**)(self + 0xf0) = sc1;
        UIFrame_InitLayout((char*)sc1, 2);
        ArrowScrollerAlloc* sc1_reload = *(ArrowScrollerAlloc**)(self + 0xf0);
        if (sc1_reload->vftable == vtbl_141b59b80) {
            sc1_reload->vis = 0;
        } else {
            (*(void (**)(void*, uint8_t))(*(char**)sc1_reload + 0x28))(sc1_reload, 0);
        }
        (*(ArrowScrollerAlloc**)(self + 0xf0))->f8c = 0;

        ArrowScrollerAlloc* sc2 = new ArrowScrollerAlloc(self);
        *(ArrowScrollerAlloc**)(self + 0xf8) = sc2;
        UIFrame_InitLayout((char*)sc2, 3);
        ArrowScrollerAlloc* sc2_reload = *(ArrowScrollerAlloc**)(self + 0xf8);
        if (sc2_reload->vftable == vtbl_141b59b80) {
            sc2_reload->vis = 0;
        } else {
            (*(void (**)(void*, uint8_t))(*(char**)sc2_reload + 0x28))(sc2_reload, 0);
        }
        (*(ArrowScrollerAlloc**)(self + 0xf8))->f8c = 0;

        float* r1 = (float*)*(void**)(self + 0xf0);
        r1[3] = r1[3] + kFloat_10;
        r1[5] = r1[5] + kFloat_10;
        float subVal = kFloat_180;
        r1[4] = r1[4] - subVal;
        r1[6] = r1[6] - subVal;

        float* r2 = (float*)*(void**)(self + 0xf8);
        r2[3] = r2[3] + kFloat_3600;
        r2[5] = r2[5] + kFloat_3600;
        r2[4] = r2[4] - subVal;
        r2[6] = r2[6] - subVal;
    }
};
}
namespace {
using SetSelectedIndexFn = void (*)(UI_ScrollingList* self, int index);  // slot 23 = sub_14161a9d0 (fk05: BSUIScrollableList::SetSelectedIndex)
const int kLastVisibleRow = 4;  // rows 0..4 are on screen
}

// sub_14161c040  name: UI_ScrollingList::UI_ScrollingList  // src: GUESS (confidence: medium) (placement-new of UI_ScrollingList into caller storage; the body is the constructor, called by AddScr)
// sub_14161c040 — UI_ScrollingList constructor
void* UI_ScrollingList::Construct_14161c040(void* parent /* src: GUESS (medium) */, void* labelText /* src: GUESS (medium) */) {
    SKD_FN(14161c040);
    __assume(this != nullptr);
    return new ((void*)this) UI_ScrollingList_14161c040(parent, (Str*)labelText);
}

// sub_14161a850  name: UI_ScrollingList::SelectNext  // src: GUESS (confidence: medium) (mirror of sub_14161a890 = SelectPrevious: moves the selection one row down, scrolls at the last visible row, selects through slot 23)
// sub_14161a850: moves the selection one row down. With the list focused (+0x98) the highlighted row moves until the last visible
// row, then the list scrolls; without focus the list just scrolls. Marks the list dirty and selects top row + highlighted row.
// Virtual (slot 26 of UI_ScrollingList, vtable 141b5b570); the Creations (Bethesda.net) menu's scrolling lists, on "down" input.
void UI_ScrollingList::SelectNext() {
    SKD_FN(14161a850);
    if (this->isTileList) {
        int row = this->selectedColumn + 1;
        if (row > kLastVisibleRow) {
            ++this->firstVisibleIndex;
            row = kLastVisibleRow;
        }
        this->selectedColumn = row;
    } else {
        ++this->firstVisibleIndex;
    }
    this->isStepping = 1;
    const UI_ScrollingList_vtbl* vtbl = *reinterpret_cast<const UI_ScrollingList_vtbl* const*>(this);
    reinterpret_cast<SetSelectedIndexFn>(vtbl->vf17)(this, this->selectedColumn + (int)this->firstVisibleIndex);
}

// sub_14161b030  name: UI_ScrollingList::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI class UI_ScrollingList; moves the rectangle so that its centre is the given point)
// sub_14161b030: moves a scrolling list so that its centre is at (x, y); its size stays.
void UI_ScrollingList::MoveCenterTo_14161b030(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(14161b030);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::MoveCenterTo(element, x, y);
}
