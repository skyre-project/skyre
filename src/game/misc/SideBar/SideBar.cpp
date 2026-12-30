// SideBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SideBar.h
#include "types/Struct_1415faf70.h"
#include "types/Struct_1415fae50.h"
#include "types/Struct_1415fad30.h"
#include "types/UI_element.h"
#include "types/ArrowScroller.h"
#include "types/SideBar.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/UI_image.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/UI_Text3.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415fb300_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fb300_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x60];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fb300_unk00) == 0x78, "Struct_1415fb300_unk00 layout");
}

namespace {
// Struct_1415fb5a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fb5a0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fb5a0_unk00) == 0x48, "Struct_1415fb5a0_unk00 layout");
}

namespace {
// Struct_1415fad30_focused: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fad30_focused {
    unsigned char _pad_0[0x50];
    int elementType;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fad30_focused) == 0x54, "Struct_1415fad30_focused layout");
}

namespace {
// Struct_1415fb300_bar: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fb300_bar {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* childrenBegin;                        // 38  src: GUESS (medium)
    void* childrenEnd;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fb300_bar) == 0x48, "Struct_1415fb300_bar layout");
}

// Opaque_1415fb300_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fb300_child;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
struct Struct_1415fb300_text;
}
namespace {
// Struct_1415fae50_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fae50_e {
    Struct_1415fb300_text* text;       // 00  src: GUESS (low)
    char isEnabled;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fae50_e) == 0x10, "Struct_1415fae50_e layout");
}

namespace {
// Struct_1415fb300_text: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fb300_text {
    Struct_1415fb300_unk00* vtbl;      // 00  src: GUESS (medium)
    char isVisible;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x17];
    void* viewport;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned long long textLength;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x68];
    void* drawText;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fb300_text) == 0xE0, "Struct_1415fb300_text layout");
}

namespace {
// Struct_1415fb5a0_bar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fb5a0_bar {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415fb5a0_bar) == 0x20, "Struct_1415fb5a0_bar layout");
}
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" char DAT_141b58fa0[];
extern "C" char DAT_141b59b80[];
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void** a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" void SideBar_OpenSelectedCategory(SideBar* self);  // 1415fb8b0
extern "C" __int64 SideBar_AdvanceSelection(__int64 self);  // 1415fbca0
extern "C" void SideBar_MoveToPrevEnabledItem(SideBar* self);  // 1415fbe70
extern "C" char vtbl_141b59b80[];
namespace {

struct IntVec {
    int* begin;
    int* end;
};

struct structScroller {
    void* vftable;
    bool visible;
};

__forceinline void SetScrollerVisible(structScroller* s /* src: GUESS (medium) */, bool vis /* src: GUESS (medium) */) {
    if (s->vftable == (void*)vtbl_141b59b80) {
        s->visible = vis;
    } else {
        (*(void (**)(structScroller*, unsigned int))((char*)s->vftable + 0x28))(s, vis);
    }
}

__forceinline void UpdateScrollTarget(char* self /* src: GUESS (high) */, float target /* src: GUESS (medium) */) {
    if (target != *(float*)(self + 0x88)) {
        float cur = *(float*)(self + 0x80);  // src: GUESS (medium)
        float dur = 0.2f;  // src: GUESS (low)
        float start;  // src: GUESS (low)
        if (cur == target) {
            dur = 0.0f;
            start = target;
        } else {
            start = cur;
        }
        *(float*)(self + 0x80) = start;
        *(float*)(self + 0x84) = cur;
        *(float*)(self + 0x88) = target;
        *(float*)(self + 0x90) = dur;
        *(int*)(self + 0x8C) = 1;
        *(uint64_t*)(self + 0x94) = 0;
    }
}

}
extern "C" int PopMenuViewport();  // 1415d3220
extern "C" unsigned long long PushMenuViewport(char* a1);  // 1415d3280
extern "C" void GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" long long I_bottomBar_UpdateLayout(char* self);  // 1415e4ea0
extern "C" char vtbl_141b59790[];
extern "C" char vtbl_141b599b8[];
extern "C" char vtbl_141b59cc8[];
namespace {

// Calls slot 2 (offset 0x10) of an object's vtable.
static __forceinline void call_vfunc_10(void* obj /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
}

// Draws a button-like container; recurses into children only for the known vtable.
static __forceinline void draw_button3(char* btn /* src: GUESS (medium) */) {
    void (*generic_fn)(void*) = *(void (**)(void*))(*(char**)btn + 0x10);  // src: GUESS (medium)
    if (*(char**)btn == vtbl_141b59cc8) {
        if (btn[0x8]) {
            size_t child_count = *(char***)(btn + 0x40) - *(char***)(btn + 0x38);  // src: GUESS (medium)
            for (size_t i = 0; i < child_count; ++i) {  // src: GUESS (low)
                char* child = (*(char***)(btn + 0x38))[i];  // src: GUESS (medium)
                call_vfunc_10(child);
            }
        }
    } else {
        generic_fn(btn);
    }
}

// Scroller container: draws its own sub-object and a button when flagged.
static __forceinline void draw_scroller(char* scroller /* src: GUESS (medium) */) {
    void (*generic_fn)(void*) = *(void (**)(void*))(*(char**)scroller + 0x10);  // src: GUESS (medium)
    if (*(char**)scroller == vtbl_141b59b80) {
        if (scroller[0x8c]) {
            call_vfunc_10(*(void**)(scroller + 0x68));
        }
        if (scroller[0x8]) {
            draw_button3(*(char**)(scroller + 0x60));
        }
    } else {
        generic_fn(scroller);
    }
}

}
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char vtbl_141b59880[];
namespace {

struct Rect4 {
    float x1;
    float y1;
    float x2;
    float y2;
};

struct UIItem {
    char pad00[0x98];
    uint32_t color;
    char pad9C[0x0C];
    float fontSize;
    char padAC[0x2C];
    void* cachedText;
};

struct UIEntry {
    UIItem* item;
    uint8_t visible;
};

__forceinline void SetFontSize(UIItem* item, float sz) {
    if (item->fontSize != sz) {
        if (item->cachedText) {
            GRefCountNTSImpl_Release(item->cachedText);
        }
        item->cachedText = nullptr;
        item->fontSize = sz;
    }
}

__forceinline void SetColor(UIItem* item, uint32_t col) {
    if (item->color != col) {
        if (item->cachedText) {
            GRefCountNTSImpl_Release(item->cachedText);
        }
        item->cachedText = nullptr;
        item->color = col;
    }
}

}
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5a488[];
extern "C" char str_141b58fa0[];
namespace {
struct ArrowScroller_1415fba20 {
    void** vftable;
    bool visible;
};

__forceinline void SetScrollerVisible_1415fba20(ArrowScroller_1415fba20* s, bool vis) {
    if ((char*)s->vftable == vtbl_141b59b80) {
        s->visible = vis;
    } else {
        ((void(__fastcall*)(ArrowScroller_1415fba20*, bool))s->vftable[5])(s, vis);
    }
}
}
struct SideBar;
namespace {
// Struct_1415fbe70_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fbe70_item {
    unsigned char _pad_0[0x8];
    unsigned char isEnabled;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fbe70_item) == 0x10, "Struct_1415fbe70_item layout");
}
namespace {
struct ArrowScroller_1415fbe70 {
    void** vftable;
    bool visible;
};

__forceinline void SetScrollerVisible_1415fbe70(ArrowScroller_1415fbe70* s, bool vis) {
    if ((char*)s->vftable == vtbl_141b59b80) {
        s->visible = vis;
    } else {
        ((void(__fastcall*)(ArrowScroller_1415fbe70*, unsigned int))s->vftable[5])(s, vis);
    }
}
}
namespace {
// Struct_1415fc030_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fc030_key {
    unsigned long long focusedElement;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int index;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fc030_key) == 0x10, "Struct_1415fc030_key layout");
}
struct UI_bottomBar;
extern "C" void vector_Tidy_0cf70(void* v);  // 14010cf70
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(UI_bottomBar* self);  // 1415e6ae0
extern "C" void _invalid_parameter_noinfo_noreturn();
struct MemoryManager;
namespace {
// Struct_1415fc930_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fc930_n {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x80];
    unsigned char textFormat[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc930_n) == 0xA0, "Struct_1415fc930_n layout");
}
namespace {
// Struct_1415fc930_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fc930_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc930_vec) == 0x18, "Struct_1415fc930_vec layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" UI_Text3* UI_Text3_ctor(void*, void*, void*, void*, void*);  // 1415e8bd0
extern "C" float* MeasureTextExtent(void*, void*, const void*, float, const void*);  // 141182970
extern "C" long long std_vector_int64_Emplace_reallocate(void*, void*, void*);  // 140135010
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_14369ade0;
namespace {
__forceinline void* mmAlloc(unsigned long long sz) {  // src: GUESS (medium) (allocator wrapper via MemoryManager)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
struct Str {
    char buf[16];
    unsigned long long size, cap;
};  // src: GUESS (medium) (std::string-like layout)
__forceinline const char* cstr(Str& s) { return s.cap >= 0x10 ? *(const char**)s.buf : s.buf; }  // src: GUESS (medium) (SSO-aware c_str)
struct Vec2 {
    float x, y;
};  // src: GUESS (medium) (two-float output pair)
struct Node {
    char _0[0x58];
    Str name;  // src: GUESS (medium) (compared by find loop)
    Str name2;  // src: GUESS (low) (alternate name)
    char _98[4];
    int mode;  // src: GUESS (medium) (set to 1 after init)
    char _a0[0x38];
    void* cache;  // src: GUESS (medium) (released via sub_140cf3270)
    bool useSecond;  // src: GUESS (medium) (selects name2 over name)
    static void* operator new(unsigned long long) { return mmAlloc(0xf8); }
    static void operator delete(void*) {}
    Node(void* owner, Str* nm) {
        struct {
            unsigned long long a, b;
        } v29 = *(decltype(v29)*)kVec4_0_0_1_1;  // src: GUESS (low) (default parameter pair)
        UI_Text3_ctor(this, owner, nm, 0, &v29);
    }
};
struct Holder {
    Node* node;  // src: GUESS (high) (node pointer read by the find loop)
    bool used;  // src: GUESS (medium) (marked when looked up)
    static void* operator new(unsigned long long) { return mmAlloc(0x10); }
    static void operator delete(void*) {}
    Holder(Node* n) : node(n), used(true) {}
};
}
// Opaque_1415fb8b0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fb8b0_item;
namespace {
// Struct_1415fb8b0_menuEntry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415fb8b0_menuEntry::unk00; class not known)
struct Struct_1415fb8b0_menuEntry_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fb8b0_menuEntry_unk00) == 0x60, "Struct_1415fb8b0_menuEntry_unk00 layout");
}
namespace {
// Struct_1415fb8b0_menuEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fb8b0_menuEntry {
    Struct_1415fb8b0_menuEntry_unk00* category;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fb8b0_menuEntry) == 0x8, "Struct_1415fb8b0_menuEntry layout");
}
namespace {
// Struct_1415fb8b0_nameObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fb8b0_nameObj {
    void* strData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fb8b0_nameObj) == 0x20, "Struct_1415fb8b0_nameObj layout");
}
extern "C" void* std_vector_void_Emplace_reallocate_2f7e0(void* vec, void* pos, void* val);  // 14012f7e0
extern "C" void UIPageManager_NavigateToPage(const void* a, int n, void* vec, bool z);  // 1415ee050
extern "C" char DAT_141b58f90[];
namespace {
struct VecPtrs {
    void** b;
    void** l;
    void** e;
    VecPtrs() {
        b = nullptr;
        _ReadWriteBarrier();
        l = nullptr;
        e = nullptr;
    }
    ~VecPtrs() {
        if (b) {
            void* q = b;
            if ((((char*)e - (char*)b) & 0xFFFFFFFFFFFFFFF8ull) >= 0x1000) {
                q = b[-1];
                if ((unsigned long long)((char*)b - (char*)q - 8) > 0x1f)
                    ((void (*)())_invalid_parameter_noinfo_noreturn)();
            }
            ((void (*)(void*))operator_delete_sized)(q);
        }
    }
};
}

// sub_1415fad30  name: SideBar::UpdateFocus  // src: GUESS (confidence: medium) (sets focus index, recounts unvisited entries, updates two ArrowScroller flags on SideBar)
// sub_1415fad30: UIMenuFocus focus update; refreshes focus index and two ArrowScroller flags.
void SideBar::UpdateFocus(Struct_1415fad30* focusEntry /* src: GUESS (medium) */) {
    SKD_FN(1415fad30);
    SideBar* const self = this;  // src: GUESS (high) object this function works on
    Struct_1415fad30_focused* focused = (Struct_1415fad30_focused*)focusEntry->unk00;  // src: GUESS (medium) focused menu entry
    if (focused && focused->elementType != 0xE) {
        char* list = (char*)self->itemsBegin;  // src: GUESS (medium) entry array begin
        long long index = focusEntry->unk0C;  // src: GUESS (medium) new focus index
        if ((((long long)((char*)self->itemsEnd - list)) >> 3) > index &&
            *(char**)(*(char**)(list + index * 8)) == (char*)focused &&
            self->selectedIndex != (int)index) {
            long long off = 0;  // src: GUESS (low) byte offset while counting
            self->selectedIndex = index;
            self->hiddenBeforeSelected = 0;
            SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, 0, 0);  // DispatchUIEvent
            int count = self->selectedIndex;  // src: GUESS (medium) entry count
            if (count > 0) {
                u64 remaining = (unsigned int)count;  // src: GUESS (low) loop counter
                do {
                    if (!*(char*)(*(char**)((char*)self->itemsBegin + off) + 8))
                        ++self->hiddenBeforeSelected;
                    off += 8;
                    --remaining;
                } while (remaining);
            }
        }
        ArrowScroller* arrowUp = (ArrowScroller*)self->downArrow;  // src: GUESS (low) ArrowScroller up flag object
        bool canGoNext = (unsigned long long)(long long)self->selectedIndex <  // src: GUESS (low) whether a next entry exists
                         (unsigned long long)((((long long)((char*)self->itemsEnd - (char*)self->itemsBegin)) >> 3) - 1);  // src: GUESS (low) index below last entry
        if (*(void**)arrowUp == (void*)ArrowScroller_vftable)
            arrowUp->visible = canGoNext;
        else
            ((void (*)(void*, bool))(*(ArrowScroller_vtbl**)arrowUp)->vf5)(arrowUp, canGoNext);
        ArrowScroller* arrowDown = (ArrowScroller*)self->upArrow;  // src: GUESS (low) ArrowScroller down flag object
        bool hasSelection = self->selectedIndex > 0;  // src: GUESS (low) index is valid
        if (*(void**)arrowDown == (void*)ArrowScroller_vftable)
            arrowDown->visible = hasSelection;
        else
            ((void (*)(void*, bool))(*(ArrowScroller_vtbl**)arrowDown)->vf5)(arrowDown, hasSelection);
    }
}

// sub_1415fae50  name: SideBar::HitTest  // src: GUESS (confidence: medium) (point-in-bounds check on fields, sub-object hit queries, child scan, fills out-record with hit index)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415fae50: point-in-bounds test with sub-object queries and child-list scan; fills out-record.
char SideBar::HitTest(float* pt /* src: GUESS (medium) */, Struct_1415fae50* out /* src: GUESS (low) */) {
    SKD_FN(1415fae50);
    void* o = this->bottomBar;  // src: GUESS (medium) sub-object, type not in headers
    if ((*(char (**)(void*))(*(char**)o + 0x20))(o))
        return 1;

    if (pt[0] <= this->right && pt[0] >= this->left) {
        float y = pt[1];  // src: GUESS (high) y coordinate
        if (y <= this->bottom && y >= this->top) {
            ArrowScroller* upArrow = (ArrowScroller*)this->upArrow;  // src: GUESS (medium) first sub-object query
            if (!upArrow->vf4(pt, out)) {
                UI_element* downArrow = this->downArrow;  // src: GUESS (medium) second sub-object query
                if (!downArrow->vf4(pt, out)) {
                    char* begin = (char*)this->itemsBegin;  // src: GUESS (medium) child list start
                    long long cnt = ((long long)this->itemsEnd - (long long)begin) >> 3;  // src: GUESS (medium) child count
                    long long i = 0;  // src: GUESS (high) loop index
                    if (cnt) {
                        for (;;) {
                            Struct_1415fae50_e* e = (Struct_1415fae50_e*)((char**)this->itemsBegin)[i];  // src: GUESS (medium) current child entry
                            if (e->isEnabled) {
                                void* c = e->text;  // src: GUESS (medium) child object
                                if ((*(char (**)(void*, float*, void*))(*(char**)c + 0x20))(c, pt, out)) {
                                    out->unk0C = i;
                                    return 1;
                                }
                            }
                            begin = (char*)this->itemsBegin;
                            cnt = ((long long)this->itemsEnd - (long long)begin) >> 3;
                            i++;
                            if (i >= cnt)
                                break;
                        }
                    }
                    out->unk00 = this;
                    out->unk14 = this->unk50;
                }
            }
            return 1;
        }
    }
    out->unk14 = 0x10;
    out->unk00 = 0;
    return 0;
}

// sub_1415faf70  name: SideBar::ProcessInputState  // src: GUESS (confidence: medium) (flag-consuming input handler on SideBar scroller)
// sub_1415faf70: processes input state flags and scroll wheel steps on a menu container
void SideBar::ProcessInputState(Struct_1415faf70* inputState /* src: GUESS (medium) */) {
    SKD_FN(1415faf70);
    // Each request byte is read and cleared, then acted on once.
    char refreshRequested = inputState->unk18C;  // src: GUESS (low)
    inputState->unk18C = 0;
    if (refreshRequested) {
        SideBar_OpenSelectedCategory(this);
    }

    char cancelPressed = inputState->unk178;  // src: GUESS (medium)
    inputState->unk178 = 0;
    if (cancelPressed) {
        SendMarketplaceEvent_c1cc0(3u, "UIMenuCancel", nullptr, nullptr);
        IntVec* vec = (IntVec*)this->pageHost;  // src: GUESS (medium)
        size_t count = vec->end - vec->begin;  // src: GUESS (medium)
        int val = (count <= 1) ? 0 : vec->begin[count - 2];  // src: GUESS (low)
        UIPageManager_NavigateToPage_ee420((const void**)vec, val, 0, 1);
    }

    char prevItemRequested = inputState->unk60;  // src: GUESS (medium)
    inputState->unk60 = 0;
    if (prevItemRequested) {
        SideBar_MoveToPrevEnabledItem(this);
    }

    char pendingAction = inputState->unk74;  // src: GUESS (low)
    inputState->unk74 = 0;
    if (pendingAction) {
        SideBar_AdvanceSelection((__int64)this);
    }

    char okPressed = inputState->unk4C;  // src: GUESS (medium)
    inputState->unk4C = 0;
    if (okPressed) {
        SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", nullptr, nullptr);
        IntVec* vec = (IntVec*)this->pageHost;  // src: GUESS (medium)
        size_t count = vec->end - vec->begin;  // src: GUESS (medium)
        int val = (count <= 1) ? 0 : vec->begin[count - 2];  // src: GUESS (low)
        UIPageManager_NavigateToPage_ee420((const void**)vec, val, 0, 1);
    }

    // Pending scroll-up steps: move the target toward the top, clamped at zero.
    for (; inputState->unk08 > 0; --inputState->unk08) {
        float target = this->scrollTo + this->itemSpacing;  // src: GUESS (medium)
        if (target > 0.0f) {
            target = 0.0f;
            SetScrollerVisible((structScroller*)this->upArrow, false);
        } else {
            SetScrollerVisible((structScroller*)this->downArrow, true);
            SetScrollerVisible((structScroller*)this->upArrow, true);
            SendMarketplaceEvent_c1cc0(3u, "UIMenuFocus", nullptr, nullptr);
        }
        UpdateScrollTarget((char*)this, target);
    }

    // Pending scroll-down steps: move the target toward the bottom of the item list.
    for (; inputState->unk0C > 0; --inputState->unk0C) {
        float step = this->itemSpacing;  // src: GUESS (medium)
        float target = this->scrollTo - step;  // src: GUESS (medium)
        size_t total = ((int64_t)this->itemsEnd - (int64_t)this->itemsBegin) >> 3;  // src: GUESS (medium)
        size_t rem = total - (size_t)(this->hiddenCount) - 1;  // src: GUESS (low)
        float minTarget = -((float)rem * step);  // src: GUESS (medium)
        if (target < minTarget) {
            target = minTarget;
            SetScrollerVisible((structScroller*)this->downArrow, false);
        } else {
            SetScrollerVisible((structScroller*)this->downArrow, true);
            SetScrollerVisible((structScroller*)this->upArrow, true);
            SendMarketplaceEvent_c1cc0(3u, "UIMenuFocus", nullptr, nullptr);
        }
        UpdateScrollTarget((char*)this, target);
    }
}

// sub_1415fb300  name: SideBar::Render  // src: GUESS (confidence: medium) (method on SideBar self; calls child vfunc slots and draws scrollers and bar, per comment "render/upd)
// sub_1415fb300: UI container render/update pass with speculative devirtualization
void SideBar::Render() {
    SKD_FN(1415fb300);
    call_vfunc_10(this->backgroundImage);
    call_vfunc_10(this->panelImage);
    call_vfunc_10(this->dividerImage);

    // unk68..unk70 is an array of entry pointers
    size_t entry_count = (char**)this->itemsEnd - (char**)this->itemsBegin;  // src: GUESS (medium)
    for (size_t i = 0; i < entry_count; ++i) {  // src: GUESS (low)
        Struct_1415fae50_e* entry = (Struct_1415fae50_e*)((char**)this->itemsBegin)[i];  // src: GUESS (medium)
        if (entry->isEnabled) {
            Struct_1415fb300_text* text = entry->text;  // src: GUESS (medium)
            void (*text_fn)(void*) = *(void (**)(void*))(text->vtbl)->unk10;  // src: GUESS (medium)
            if ((char*)text->vtbl == vtbl_141b599b8) {
                if (text->textLength > 0) {
                    if (text->drawText == nullptr) {
                        (*(void (**)(void*))(text->vtbl)->unk70)(text);
                    }
                }
                if (text->drawText != nullptr && text->isVisible) {
                    PushMenuViewport((char*)text->viewport);  // MemoryManager::QueueDeferredRequest
                    GFxDrawTextManager_SetDisplayState();  // GFxDrawTextManager::SetDisplayState
                    void* sub_obj = text->drawText;  // src: GUESS (low)
                    (*(void (**)(void*))(*(char**)sub_obj + 0x110))(sub_obj);
                    PopMenuViewport();  // MemoryManager::ProcessPendingOperations
                }
            } else {
                text_fn(text);
            }
        }
    }

    draw_scroller((char*)this->upArrow);
    draw_scroller((char*)this->downArrow);

    Struct_1415fb300_bar* bar = (Struct_1415fb300_bar*)this->bottomBar;  // src: GUESS (medium)
    void (*bar_fn)(void*) = *(void (**)(void*))(bar->unk00 + 0x10);  // src: GUESS (medium)
    if (bar->unk00 == vtbl_141b59790) {
        // one-time init flag at +0x68
        if (!((char*)bar)[0x68]) {
            I_bottomBar_UpdateLayout((char*)bar);  // I_bottomBar::UpdateLayout
            ((char*)bar)[0x68] = 1;
        }
        if (((char*)bar)[0x8]) {
            size_t child_count = (char**)bar->childrenEnd - (char**)bar->childrenBegin;  // src: GUESS (medium)
            for (size_t i = 0; i < child_count; ++i) {  // src: GUESS (low)
                Opaque_1415fb300_child* child = (Opaque_1415fb300_child*)((char**)bar->childrenBegin)[i];  // src: GUESS (medium)
                call_vfunc_10(child);
            }
        }
    } else {
        bar_fn(bar);
    }
}

// sub_1415fb5a0  name: SideBar::Update  // src: GUESS (confidence: medium) (per-frame deltaTime fan-out to children, list entry layout, selected-index font and color highlight)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415fb5a0: updates UI list elements, selection highlight rect, item font sizes/colors, and child controls
void SideBar::Update(float deltaTime /* src: GUESS (low) */) {
    SKD_FN(1415fb5a0);
    AnimatedFloat_Update((char*)&this->scrollOffset, deltaTime);

    void* child58 = this->bottomBar;  // src: GUESS (low)
    (*(void (**)(void*, float))(*(char**)child58 + 0x18))(child58, deltaTime);

    float base_y = this->listTop + this->scrollOffset;  // src: GUESS (medium)
    UI_image* bar = this->dividerImage;  // src: GUESS (medium)
    float selectedIndexF = this->dividerRow;  // src: GUESS (medium)

    Rect4 rect;  // src: GUESS (medium)
    rect.x2 = 990.0f;
    float y = selectedIndexF * (this->itemSpacing) + base_y;  // src: GUESS (low)
    rect.x1 = 30.0f;
    float rectTop = y - 10.0f;  // src: GUESS (low)
    rect.y1 = rectTop;
    float rectBottom = rectTop + 5.0f;  // src: GUESS (low)
    rect.y2 = rectBottom;

    if ((char*)(*(void**)bar) == vtbl_141b59880) {
        bar->top = rectTop;
        bar->bottom = rectBottom;
        bar->left = 30.0f;
        bar->right = 990.0f;
    } else {
        bar->vf8(&rect);
    }

    UI_image* barObj = this->dividerImage;  // src: GUESS (low)
    ((void (*)(void*, float))(*(UI_image_vtbl**)barObj)->vf3)(barObj, deltaTime);

    float cur_y1 = this->listTop + this->scrollOffset;  // src: GUESS (low)
    UIEntry** begin = (UIEntry**)this->itemsBegin;  // src: GUESS (medium)
    size_t i = 0;  // src: GUESS (medium)
    float cur_y2 = cur_y1 + 100.0f;  // src: GUESS (low)
    size_t count = (UIEntry**)this->itemsEnd - begin;  // src: GUESS (medium)

    if (count != 0) {
        do {
            UIEntry* entry = begin[i];  // src: GUESS (medium)
            if (entry->visible != 0) {
                UIItem* item = entry->item;  // src: GUESS (medium)
                rect.y1 = cur_y1;
                rect.y2 = cur_y2;
                rect.x1 = 45.0f;
                rect.x2 = 945.0f;
                (*(void (**)(void*, Rect4*))(*(char**)item + 0x40))(item, &rect);

                UIEntry** arr = (UIEntry**)this->itemsBegin;  // src: GUESS (medium)
                if (i == (size_t)(this->selectedIndex)) {
                    SetFontSize(arr[i]->item, 72.0f);
                    SetColor(((UIEntry**)this->itemsBegin)[i]->item, 0xFFFFFFFFu);
                } else {
                    SetFontSize(arr[i]->item, 66.0f);
                    SetColor(((UIEntry**)this->itemsBegin)[i]->item, 0xFF888888u);
                }

                float step = this->itemSpacing;  // src: GUESS (low)
                cur_y1 += step;
                cur_y2 += step;
                UIItem* item_upd = ((UIEntry**)this->itemsBegin)[i]->item;  // src: GUESS (medium)
                (*(void (**)(void*, float))(*(char**)item_upd + 0x18))(item_upd, deltaTime);
            }
            begin = (UIEntry**)this->itemsBegin;
            ++i;
        } while (i < (size_t)((UIEntry**)this->itemsEnd - begin));
    }

    ArrowScroller* childE8 = (ArrowScroller*)this->upArrow;  // src: GUESS (low)
    ((void (*)(void*, float))(*(ArrowScroller_vtbl**)childE8)->vf3)(childE8, deltaTime);

    UI_element* childF0 = this->downArrow;  // src: GUESS (low)
    ((void (*)(void*, float))(*(UI_element_vtbl**)childF0)->vf3)(childF0, deltaTime);
}

// sub_1415fd1e0  name: SideBar::SideBar  // src: GUESS (confidence: high) (sets the vtable, zeroes member fields, calls base init, returns this)
// SideBar ctor: base init via sub_1415e7a50, set vtable, zero fields, return this.
SideBar* SideBar::Construct() {
    SKD_FN(1415fd1e0);
    __m128 rect = _mm_load_ps((const float*)kVec4_0_0_1_1);  // src: GUESS (medium) base rect passed to parent init
    this->UI_element::Construct(nullptr, 0u, (const float*)&rect);
    (*(void**)this) = SideBar_vftable;
    this->itemsBegin = nullptr;
    this->itemsEnd = nullptr;
    this->itemsCapacityEnd = 0;
    *(unsigned long long*)&this->scrollOffset = 0;  // unk80 is a float; the store is 8 bytes wide
    *(unsigned long long*)&this->scrollTo = 0;  // unk88 is a float; the store is 8 bytes wide
    *(unsigned long long*)&this->scrollDuration = 0;
    this->scrollDelay = 0;
    this->hiddenNamesBegin = 0;
    this->hiddenNamesEnd = 0;
    this->unkE0 = 0;
    return this;
}

// sub_1415fba20  name: SideBar::ScrollDown  // src: GUESS (confidence: medium) (scrolls list, updates ArrowScroller visibility)
// Scrolls list down by one item step and updates ArrowScroller visibility and scroll interpolation.
void SideBar::ScrollDown() {
    SKD_FN(1415fba20);
    uint64_t count = (((uint64_t)this->itemsEnd - (uint64_t)this->itemsBegin) >> 3) - (int64_t)this->hiddenCount - 1;  // src: GUESS (medium)
    float step = this->itemSpacing;  // src: GUESS (medium)
    float target = this->scrollTo - step;  // src: GUESS (medium)
    float minScroll = -((float)count * step);  // src: GUESS (medium)

    if (target < minScroll) {
        target = minScroll;
        SetScrollerVisible_1415fba20((ArrowScroller_1415fba20*)this->downArrow, false);
    } else {
        SetScrollerVisible_1415fba20((ArrowScroller_1415fba20*)this->downArrow, true);
        SetScrollerVisible_1415fba20((ArrowScroller_1415fba20*)this->upArrow, true);
        ((void (*)(unsigned int code, const void* a2, void* a3, void* a4))SendMarketplaceEvent_c1cc0)(3, str_141b58fa0, nullptr, nullptr);
    }

    if (target != this->scrollTo) {
        float cur = this->scrollOffset;  // src: GUESS (medium)
        float dur = 0.2f;  // src: GUESS (medium)
        float start;  // src: GUESS (medium)
        if (cur == target) {
            dur = 0.0f;
            start = target;
        } else {
            start = cur;
        }
        this->scrollOffset = start;
        // one 64-bit store clears unk94 and unk98 together
        *(uint64_t*)&this->scrollElapsed = 0;
        this->scrollFrom = cur;
        this->scrollTo = target;
        this->scrollDuration = dur;
        this->scrollCurve = 1;
    }
}

// sub_1415fbe70  name: SideBar::MoveToPrevEnabledItem  // src: GUESS (confidence: medium) (moves selection to previous enabled item, updates ArrowScroller visibility)
// Moves selection to previous enabled item and updates ArrowScroller visibility and scroll interpolation.
void SideBar::MoveToPrevEnabledItem() {
    SKD_FN(1415fbe70);
    int32_t idx = this->selectedIndex;  // src: GUESS (medium) current item index
    while (true) {
        --idx;
        if (idx < 0) {
            idx = 0;
            SetScrollerVisible_1415fbe70((ArrowScroller_1415fbe70*)this->upArrow, false);
        } else {
            SetScrollerVisible_1415fbe70((ArrowScroller_1415fbe70*)this->downArrow, true);
            SetScrollerVisible_1415fbe70((ArrowScroller_1415fbe70*)this->upArrow, true);
            ((void (*)(unsigned int code, const void* a2, void* a3, void* a4))SendMarketplaceEvent_c1cc0)(3, str_141b58fa0, nullptr, nullptr);
        }

        if (idx == this->selectedIndex) {
            return;
        }

        this->selectedIndex = idx;
        Struct_1415fbe70_item* item = (Struct_1415fbe70_item*)((char**)this->itemsBegin)[idx];  // src: GUESS (medium) item record at idx
        if (item->isEnabled != 0) {
            bool hasPrev = false;  // src: GUESS (medium) whether an enabled item precedes idx
            int32_t i = 0;  // src: GUESS (high) loop counter
            if (idx > 0) {
                do {
                    if (item->isEnabled == 1) {
                        hasPrev = true;
                        break;
                    }
                    ++i;
                } while (i < idx);
            }
            SetScrollerVisible_1415fbe70((ArrowScroller_1415fbe70*)this->upArrow, hasPrev);

            int32_t diff = this->selectedIndex - this->hiddenBeforeSelected;  // src: GUESS (medium) scroll distance in items
            float cur = this->scrollOffset;  // src: GUESS (medium) current scroll position
            float dur = 0.25f;  // src: GUESS (medium) interpolation duration
            float target = -((float)diff * this->itemSpacing);  // src: GUESS (medium) target scroll position
            float start;  // src: GUESS (medium) interpolation start position
            if (cur == target) {
                dur = 0.0f;
                start = target;
            } else {
                start = cur;
            }
            this->scrollOffset = start;
            this->scrollFrom = cur;
            this->scrollTo = target;
            this->scrollDuration = dur;
            this->scrollCurve = 1;
            // 8-byte zero write covers unk94 and unk98
            *(uint64_t*)&this->scrollElapsed = 0;
            return;
        }

        if (idx == 0) {
            ((long long (*)(SideBar* a1))SideBar_AdvanceSelection)(this);
            return;
        }
        --this->hiddenBeforeSelected;
    }
}

// sub_1415fc030  name: SideBar::HandleFocusChange  // src: GUESS (confidence: medium) (updates selected index, resets count, sends "UIMenuFocus" message, then recounts entries with byte +)
// sub_1415fc030: update selected index and recount active entries on UIMenuFocus
void SideBar::HandleFocusChange(void* key__p) {
    SKD_FN(1415fc030);
    Struct_1415fc030_key* key /* src: GUESS (low) */ = (Struct_1415fc030_key*)key__p;
    int64_t index = key->index;  // src: GUESS (medium)
    char** begin = (char**)this->itemsBegin;  // src: GUESS (medium)
    char** end = (char**)this->itemsEnd;  // src: GUESS (medium)
    if ((uint64_t)(end - begin) > (uint64_t)index) {
        if (*(uint64_t*)begin[index] == key->focusedElement && this->selectedIndex != (int32_t)index) {
            this->selectedIndex = index;
            this->hiddenBeforeSelected = 0;
            ((void (*)(unsigned int code, const void* a2, void* a3, void* a4))SendMarketplaceEvent_c1cc0)(3u, "UIMenuFocus", nullptr, nullptr);
            int count = this->selectedIndex;  // src: GUESS (medium)
            if (count > 0) {
                // recount entries whose byte at +8 is zero (inactive)
                size_t offset = 0;  // src: GUESS (medium)
                u64 rem = (uint32_t)count;  // src: GUESS (medium)
                do {
                    char* base = (char*)this->itemsBegin;  // src: GUESS (low)
                    char* item = *(char**)(base + offset);  // src: GUESS (low)
                    if (item[8] == 0)
                        ++this->hiddenBeforeSelected;
                    offset += 8;
                    --rem;
                } while (rem != 0);
            }
        }
    }
}

// sub_1415fc340  name: SideBar::~SideBar  // src: GUESS (confidence: high) (resets vtable, releases members at +0xB0/+0xD0, frees buffer at +0x68, tail-calls base dtor)
// SideBar dtor: reset vtable, release members at +0xB0/+0xD0, free buffer at +0x68, tail-call base dtor.
void SideBar::Destruct_1415fc340() {
    SKD_FN(1415fc340);
    try {
        *(void**)this = SideBar_vftable;
        Sizing_mpSizer_DeleteAllChildren((UI_bottomBar*)this->bottomBar);
        vector_Tidy_0cf70(&this->hiddenNamesBegin);
        long long arrayBegin = (long long)this->itemsBegin;  // src: GUESS (confidence: medium)
        if (arrayBegin) {
            if ((((unsigned long long)this->itemsCapacityEnd - (unsigned long long)arrayBegin) & ~7ULL) >= 0x1000) {
                if ((unsigned long long)(arrayBegin - *(long long*)(arrayBegin - 8) - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                arrayBegin = *(long long*)(arrayBegin - 8);
            }
            ((void (*)(long long))operator_delete_sized)(arrayBegin);
            this->itemsBegin = 0;
            this->itemsEnd = 0;
            this->itemsCapacityEnd = 0;
        }
        this->Destruct();
    } catch (...) {
        throw;
    }
}

// sub_1415fc930  name: SideBar::FindOrCreateNodeByName  // src: GUESS (confidence: medium) (find-or-create by name over holder vector)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415fc930 -- find-or-create by name: scan the vector of {node*, flag} holders at +0x68 for a
// node whose name (std::string at node+0x58) equals the C string; if found mark it used (and bump a
// counter for the first 9 slots). Otherwise allocate a node, look up its two float parameters in the
// global table, notify it, reset its cached data and append a new holder.
long long SideBar::FindOrCreateNodeByName(const char* name /* src: GUESS (medium) (C string key) */) {
    SKD_FN(1415fc930);
    int idx = 0;  // src: GUESS (high) (index of matching holder)
    Struct_1415fc930_vec* vec = (Struct_1415fc930_vec*)&this->itemsBegin;  // src: GUESS (medium) (holder vector object)
    Holder** begin = (Holder**)this->itemsBegin;  // src: GUESS (medium) (vector begin)
    if (((char*)this->itemsEnd - (char*)begin) >> 3) {
        Holder** it = begin;  // src: GUESS (medium) (iterator over holders)
        for (;;) {
            Str& s = (*it)->node->name;  // src: GUESS (medium) (node name ref)
            const char* p = cstr(s);  // src: GUESS (medium) (walking C string)
            long long d = name - p;  // src: GUESS (low) (pointer delta for strcmp loop)
            int c, diff;  // src: GUESS (medium) (current char and difference)
            do {
                int a = (unsigned char)*p;  // src: GUESS (low) (char from node name)
                c = (unsigned char)p[d];
                diff = a - c;
                if (diff) break;
                ++p;
            } while (c);
            if (!diff) goto found;
            ++idx;
            ++it;
            if ((unsigned long long)(long long)idx >= (unsigned long long)(((char*)this->itemsEnd - (char*)begin) >> 3)) goto create;
        }
    }
create:
    Node* n;  // src: GUESS (high) (newly created node)
    {
        unsigned long long len = -1;  // src: GUESS (medium) (strlen counter)
        Str tmp;  // src: GUESS (medium) (temporary name buffer)
        tmp.size = 0;
        tmp.cap = 0xf;
        tmp.buf[0] = 0;
        do ++len;
        while (name[len]);
        std_string_assign_0d1b0(&tmp, name, len);
        n = new Node((char*)this, &tmp);
    }
    Vec2 textSize, o2;  // src: GUESS (medium) (outputs for the two lookups)
    float x, y;  // src: GUESS (medium) (resolved float parameters)
    if (n->useSecond) {
        MeasureTextExtent(g_pGFxDrawTextManager, &textSize, cstr(n->name2), ((Struct_1415fc930_n*)n)->right - ((Struct_1415fc930_n*)n)->left, ((Struct_1415fc930_n*)n)->textFormat);
        x = textSize.x;
    } else {
        MeasureTextExtent(g_pGFxDrawTextManager, &o2, cstr(n->name), ((Struct_1415fc930_n*)n)->right - ((Struct_1415fc930_n*)n)->left, ((Struct_1415fc930_n*)n)->textFormat);
        x = o2.x;
    }
    if (n->useSecond) {
        MeasureTextExtent(g_pGFxDrawTextManager, &textSize, cstr(n->name2), ((Struct_1415fc930_n*)n)->right - ((Struct_1415fc930_n*)n)->left, ((Struct_1415fc930_n*)n)->textFormat);
        y = textSize.y;
    } else {
        MeasureTextExtent(g_pGFxDrawTextManager, &o2, cstr(n->name), ((Struct_1415fc930_n*)n)->right - ((Struct_1415fc930_n*)n)->left, ((Struct_1415fc930_n*)n)->textFormat);
        y = o2.y;
    }
    struct {
        long long z;
        float a, b;
    } textExtent;  // src: GUESS (medium) (notification payload)
    textExtent.z = 0;
    textExtent.a = x;
    textExtent.b = y;
    (*(void (**)(Node*, void*))(*(char**)n + 0x40))(n, &textExtent);
    if (n->mode != 1) {
        void* c = n->cache;  // src: GUESS (medium) (old cached data)
        if (c) GRefCountNTSImpl_Release(c);
        n->cache = 0;
        n->mode = 1;
    }
    Holder* h = new Holder(n);  // src: GUESS (high) (holder wrapping new node)
    void** end = (void**)vec->end;  // src: GUESS (medium) (vector end)
    if ((void**)vec->capacityEnd == end) return std_vector_int64_Emplace_reallocate(vec, end, &h);
    *end = h;
    *(char**)&vec->end += 8;
    return (long long)h;
found: {
    Holder* fh = begin[idx];  // src: GUESS (medium) (matched holder)
    if (!fh->used) {
        fh->used = true;
        if (idx < 9) ++this->dividerRow;
    }
    return idx;
}
}

// sub_1415fb8b0  name: SideBar::OpenSelectedCategory  // src: GUESS (confidence: medium) (goes to the search results page with the selected entry's string; the side bar's Select button calls it)
// sub_1415fb8b0: builds a 3-entry pointer vector from the menu entry at this+0x68 and calls sub_1415ee050 with it, then frees the vector.
void SideBar::OpenSelectedCategory() {
    SKD_FN(1415fb8b0);
    VecPtrs vec;  // src: GUESS (medium) pointer vector built from menu entry strings
    Opaque_1415fb8b0_item* item;  // src: GUESS (low) scratch slot holding one pushed value
    Struct_1415fb8b0_menuEntry* menuEntry = (Struct_1415fb8b0_menuEntry*)((char**)this->itemsBegin)[this->selectedIndex];  // src: GUESS (medium) entry chosen by index unk9C
    Struct_1415fb8b0_nameObj* nameObj = (Struct_1415fb8b0_nameObj*)&menuEntry->category->unk58;  // src: GUESS (medium) string member at entry vtbl-relative 0x58
    char* strData = (char*)nameObj;  // src: GUESS (medium) inline or heap buffer of the string
    if (nameObj->capacity >= 0x10)  // long strings keep a heap pointer
        strData = (char*)nameObj->strData;
    item = (Opaque_1415fb8b0_item*)strData;
    std_vector_void_Emplace_reallocate_2f7e0(&vec, nullptr, &item);  // vector emplace-reallocate (first element)
    *(unsigned char*)&item = 0;
    void** vecEnd = vec.e;  // src: GUESS (medium) end-of-storage pointer
    if (vecEnd == vec.l) {
        std_vector_void_Emplace_reallocate_2f7e0(&vec, vec.l, &item);
    } else {
        *vec.l = item;
        vec.l = vec.l + 1;
    }
    *(unsigned*)&item = 0;
    vecEnd = vec.e;
    if (vecEnd == vec.l) {
        std_vector_void_Emplace_reallocate_2f7e0(&vec, vec.l, &item);
    } else {
        *vec.l = item;
        vec.l = vec.l + 1;
    }
    *(unsigned*)&item = 0;
    vecEnd = vec.e;
    if (vecEnd == vec.l) {
        std_vector_void_Emplace_reallocate_2f7e0(&vec, vec.l, &item);
    } else {
        *vec.l = item;
        vec.l = vec.l + 1;
    }
    // UIPageManager::NavigateToPage on the menu object at unk60, passing the 3-entry list
    UIPageManager_NavigateToPage(this->pageHost, 4, &vec, 0);
    ((void (*)(unsigned int code, const void* a2, void* a3, void* a4))SendMarketplaceEvent_c1cc0)(3u, str_UIMenuOK, nullptr, nullptr);
}

// sub_1415fbca0  name: SideBar::AdvanceSelection  // src: GUESS (confidence: medium) (advances index, updates focus flags and scroll float state)
// ArrowScroller: advance selection index, update focus flags and scroll float state.
__int64 SideBar::AdvanceSelection() {
    SKD_FN(1415fbca0);
    SideBar* self = this;
    unsigned long long index = (unsigned long long)(long long)self->selectedIndex;  // src: GUESS (medium) (selection index)
    long long result = 0;  // src: GUESS (low) (return value holder)
    for (;;) {
        ArrowScroller* item = (ArrowScroller*)*(char**)&self->downArrow;  // src: GUESS (medium) (focus item at F0)
        index = (unsigned long long)(long long)((int)index + 1);
        unsigned long long lastIndex = (((long long)self->itemsEnd - (long long)self->itemsBegin) >> 3) - 1;  // src: GUESS (medium) (last valid index)
        void** itemVtbl = *(void***)item;  // src: GUESS (medium) (item vtable pointer)
        if (index <= lastIndex) {
            if (itemVtbl == (void**)ArrowScroller_vftable) {
                item->visible = 1;
            } else {
                ((void (*)(void*, unsigned int))(*(ArrowScroller_vtbl**)item)->vf5)(item, 1);
            }
            ArrowScroller* other = (ArrowScroller*)*(char**)&self->upArrow;  // src: GUESS (low) (secondary focus item)
            if (*(void***)other == (void**)ArrowScroller_vftable) {
                other->visible = 1;
            } else {
                ((void (*)(void*, unsigned int))(*(ArrowScroller_vtbl**)other)->vf5)(other, 1);
            }
            ((void (*)(unsigned int code, const void* a2, void* a3, void* a4))SendMarketplaceEvent_c1cc0)(3u, str_UIMenuFocus_copy2, 0, 0);
        } else {
            index = (((long long)self->itemsEnd - (long long)self->itemsBegin) >> 3) - 1;
            if (itemVtbl == (void**)ArrowScroller_vftable)
                item->visible = 0;
            else
                ((void (*)(void*, unsigned int))(*(ArrowScroller_vtbl**)item)->vf5)(item, 0);
        }
        result = self->selectedIndex;
        if (index == (unsigned long long)result)
            break;
        self->selectedIndex = index;
        char* list = (char*)self->itemsBegin;  // src: GUESS (medium) (item array begin)
        unsigned char entryFlag = *(unsigned char*)(((char**)list)[index] + 8);  // src: GUESS (low) (entry enabled flag)
        unsigned long long listLast = (((long long)self->itemsEnd - (long long)list) >> 3) - 1;  // src: GUESS (medium) (last index of list)
        if (entryFlag) {
            unsigned char enabled = 0;  // src: GUESS (low) (new focus state)
            if (index < listLast) {
                while (entryFlag != 1);
                enabled = 1;
            }
            UI_element* focus = self->downArrow;  // src: GUESS (medium) (focus item at F0)
            if (*(void***)focus == (void**)ArrowScroller_vftable)
                focus->visible = enabled;
            else
                ((void (*)(void*, unsigned int))(*(UI_element_vtbl**)focus)->vf5)(focus, enabled);
            float oldPos = self->scrollOffset;  // src: GUESS (medium) (current scroll offset)
            float newFlag = 0.25f;  // src: GUESS (low) (scroll float state)
            float target = -((float)(self->selectedIndex - self->hiddenBeforeSelected) * self->itemSpacing);  // src: GUESS (medium) (target scroll offset)
            float newPos;  // src: GUESS (low)
            if (oldPos == target) {
                newFlag = 0.0f;
                newPos = -((float)(self->selectedIndex - self->hiddenBeforeSelected) * self->itemSpacing);
            } else {
                newPos = oldPos;
            }
            result = 0;
            self->scrollOffset = newPos;
            *(long long*)&self->scrollElapsed = 0;
            self->scrollFrom = oldPos;
            self->scrollTo = target;
            self->scrollDuration = newFlag;
            self->scrollCurve = 1;
            return result;
        }
        if (index == listLast)
            return ((__int64 (*)(__int64 a1))SideBar_MoveToPrevEnabledItem)((__int64)this);
        ++self->hiddenBeforeSelected;
    }
    return result;
}
