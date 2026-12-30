// FilterSideBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FilterSideBar.h
#include "types/Struct_14161c710.h"
#include "types/Struct_14161c5f0.h"
#include "types/Struct_14161c500.h"
#include "types/Struct_14161d870.h"
#include "types/Struct_1415fc130.h"
#include "types/UI_Text3.h"
#include <stddef.h>
#include "types/Struct_141611f30.h"
#include "types/FilterSideBar.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14161caa0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161caa0_obj {
    unsigned char _pad_0[0x8];
    unsigned char isVisible;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x17];
    char* viewport;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* childrenBegin;                        // 38  src: GUESS (medium)
    void* childrenEnd;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x18];
    Struct_14161caa0_obj* content;        // 60  src: GUESS (medium)
    unsigned long long textLength;           // 68  src: GUESS (low)
    unsigned char _pad_70[0x1C];
    unsigned char unk8C;  // 8C
    unsigned char _pad_8D[0x4B];
    unsigned long long drawTarget;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_14161caa0_obj) == 0xE0, "Struct_14161caa0_obj layout");
}

namespace {
// Struct_14161ce30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161ce30_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161ce30_unk00) == 0x48, "Struct_14161ce30_unk00 layout");
}

namespace {
// Struct_14161d870_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161d870_unk58 {
    unsigned char _pad_0[0x70];
    char* bottomBar;                        // 70  src: GUESS (medium)
    char* sizers;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161d870_unk58) == 0x80, "Struct_14161d870_unk58 layout");
}

namespace {
// Struct_14161c500_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161c500_entry {
    unsigned char _pad_0[0x50];
    int entryType;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14161c500_entry) == 0x54, "Struct_14161c500_entry layout");
}

// Opaque_14161c500_argA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161c500_argA;

// Opaque_14161c500_argB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161c500_argB;

// Opaque_14161d870_unusedPtrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161d870_unusedPtrA;

// Opaque_14161d870_unusedPtrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161d870_unusedPtrB;

namespace {
// Struct_14161c710_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161c710_list {
    unsigned long long first;           // 00  src: GUESS (medium)
    unsigned long long last;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161c710_list) == 0x10, "Struct_14161c710_list layout");
}

namespace {
// Struct_14161ce30_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161ce30_item {
    Struct_14161ce30_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];
    unsigned int textColor;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0xC];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* textLayout;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_14161ce30_item) == 0xE0, "Struct_14161ce30_item layout");
}

namespace {
// Struct_14161ce30_layoutElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161ce30_layoutElem {
    Struct_14161ce30_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float leftX;                        // 0C  src: GUESS (medium)
    float topY;                        // 10  src: GUESS (low)
    float rightX;                        // 14  src: GUESS (medium)
    float bottomY;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14161ce30_layoutElem) == 0x20, "Struct_14161ce30_layoutElem layout");
}
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_141b58fa0[];
extern "C" char DAT_141b59b80[];
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void** a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" void* FilterSideBar_ApplySelectedSort(FilterSideBar* self);  // 14161d150
extern "C" long long sub_14161d510(FilterSideBar* self);
extern "C" char vtbl_141b59b80[];
namespace {

struct Scroller {
    void* vtbl;
    bool enabled;
};

__forceinline void SetScrollerState(Scroller* s /* src: GUESS (medium) */, bool state /* src: GUESS (medium) */) {
    if (s->vtbl == (void*)vtbl_141b59b80) {
        s->enabled = state;
    } else {
        (*(void(__fastcall**)(Scroller*, unsigned int))((char*)s->vtbl + 0x28))(s, state);
    }
}

// Writes the scroll interpolation record (current, previous, target, duration) in place.
__forceinline void SetScrollTarget(FilterSideBar* self, float target /* src: GUESS (medium) */) {
    if (target != self->scrollTo) {
        float cur /* src: GUESS (medium) */ = self->scrollOffset;
        float dur /* src: GUESS (low) */ = 0.2f;
        float start /* src: GUESS (low) */;
        if (cur == target) {
            dur = 0.0f;
            start = target;
        } else {
            start = cur;
        }
        self->scrollOffset = start;
        self->scrollFrom = cur;
        self->scrollTo = target;
        self->scrollDuration = dur;
        self->scrollCurve = 1;
        *(uint64_t*)((char*)self + 0x94) = 0;
    }
}

}
extern "C" long long GFxDrawTextManager_EndDisplay(char* a1);  // 141181bb0
extern "C" unsigned long long PushMenuViewport(char* a1);  // 1415d3280
extern "C" void GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" long long I_bottomBar_UpdateLayout(char* self);  // 1415e4ea0
extern "C" char vtbl_141b59790[];
extern "C" char vtbl_141b599b8[];
extern "C" char vtbl_141b59cc8[];
extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" char* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char vtbl_141b59880[];
namespace {
struct Rect {
    float left;
    float top;
    float right;
    float bottom;
};
}
extern "C" void* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UIMenu_AddButtonRow(char* menu, void* text, int id, void* fn, void* unused, void* unused6, int flag);  // 1415e5de0
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" char DAT_141b5a398[];
extern "C" char DAT_141b5b698[];
extern "C" char DAT_141b58e68[];
extern "C" char DAT_141b59d50[];
extern "C" char DAT_141b544a0[];
extern "C" char DAT_1420daa87;
extern "C" void ui_GoBack();  // 1415e59a0
extern "C" char DAT_141b5b6d0[];
extern "C" char DAT_141b5c180[];
namespace {
// Struct_14161d510_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161d510_subObj {
    char* unk00;                        // 00
    bool visible;                         // 08  src: GUESS (low) (field of ArrowScroller)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14161d510_subObj) == 0x10, "Struct_14161d510_subObj layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" float DAT_141b5be00;

// sub_14161c500  name: FilterSideBar::OnEntryFocusChanged  // src: GUESS (confidence: medium) (validates focused entry in item list, sets selected index, then updates two arrow-button enabled fla)
// ArrowScroller: on focus change to a valid entry, set index and refresh the two arrow-state flags.
void FilterSideBar::OnEntryFocusChanged(Struct_14161c500* evt /* src: GUESS (low) */) {
    SKD_FN(14161c500);
    Struct_14161c500_entry* entry = (Struct_14161c500_entry*)evt->unk00;  // src: GUESS (medium)
    if (entry) {
        if (entry->entryType != 0xe) {
            char* itemsBegin = (char*)this->itemsBegin;  // src: GUESS (medium)
            long long index = evt->unk0C;  // src: GUESS (medium)
            if ((unsigned long long)(((long long)this->itemsEnd - (long long)itemsBegin) >> 3) > (unsigned long long)index && **(char***)(itemsBegin + 8 * index) == (char*)entry && this->selectedIndex != (int)index) {
                this->selectedIndex = index;
                Opaque_14161c500_argA* argA;  // src: GUESS (low)
                Opaque_14161c500_argB* argB;  // src: GUESS (low)
                SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, argA, argB);
                char* arrowNext = (char*)this->downArrow;  // src: GUESS (medium)
                long long cnt = ((long long)this->itemsEnd - (long long)this->itemsBegin) >> 3;  // src: GUESS (medium)
                bool canAdvance = (unsigned long long)(long long)this->selectedIndex < (unsigned long long)(cnt - 1);  // src: GUESS (medium)
                if (*(void**)arrowNext == (void*)ArrowScroller_vftable)
                    arrowNext[8] = canAdvance;
                else
                    (*(void (**)(void*, bool))(*(char**)arrowNext + 0x28))(arrowNext, canAdvance);
                char* arrowPrev = (char*)this->upArrow;  // src: GUESS (medium)
                bool canRetreat = this->selectedIndex > 0;  // src: GUESS (medium)
                if (*(void**)arrowPrev == (void*)ArrowScroller_vftable)
                    arrowPrev[8] = canRetreat;
                else
                    (*(void (**)(void*, bool))(*(char**)arrowPrev + 0x28))(arrowPrev, canRetreat);
            }
        }
    }
}

namespace {
// number of child pointers; read again on every pass of the scan
inline unsigned long long ChildCount_14161c5f0(FilterSideBar* self) {
    return (unsigned long long)(((char*)self->itemsEnd - (char*)self->itemsBegin) >> 3);
}
}

// sub_14161c5f0  name: FilterSideBar::ContainsPoint  // src: GUESS (confidence: medium) (point-in-region query, out-record fill)
// Point-in-region query: vtable probes, bounds check on (x,y), child-vector scan, fills out-record.
// body: MUDCRAB (skyrim/interface/FilterSideBar.cpp)
char FilterSideBar::ContainsPoint(float* pos /* src: GUESS (medium) */, Struct_14161c5f0* outRecord /* src: GUESS (medium) */) {
    SKD_FN(14161c5f0);
    // First probe: an excluded object short-circuits the query as a hit.
    char* excludeObj = (char*)this->bottomBar;  // src: GUESS (low)
    if ((*(unsigned char (**)(void*))(*(char**)excludeObj + 0x20))(excludeObj))
        return 1;
    // Bounds check on x and y against the region rectangle.
    if (*pos <= this->right && *pos >= this->left) {
        float y = pos[1];  // src: GUESS (high)
        if (y <= this->bottom && y >= this->top) {
            char* regionA = (char*)this->upArrow;  // src: GUESS (low)
            if (!(*(unsigned char (**)(void*, float*, char*))(*(char**)regionA + 0x20))(regionA, pos, (char*)outRecord)) {
                char* regionB = (char*)this->downArrow;  // src: GUESS (low)
                if (!(*(unsigned char (**)(void*, float*, char*))(*(char**)regionB + 0x20))(regionB, pos, (char*)outRecord)) {
                    // Scan the child list; the first child that accepts the point fills the record.
                    for (unsigned long long index = 0; index < ChildCount_14161c5f0(this); ++index) {
                        char** item = *(char***)((char*)this->itemsBegin + 8 * index);  // src: GUESS (medium)
                        char* child = *item;
                        if ((*(unsigned char (**)(void*, float*, char*))(*(char**)child + 0x20))(child, pos, (char*)outRecord)) {
                            outRecord->unk0C = index;
                            return 1;
                        }
                    }
                    // No child matched: record this object and its stored id.
                    outRecord->unk00 = this;
                    outRecord->unk14 = this->unk50;
                }
            }
            return 1;
        }
    }
    // Out of bounds or nothing matched: clear the record and report a miss.
    outRecord->unk14 = 0x10;
    outRecord->unk00 = 0;
    return 0;
}

// sub_14161c710  name: FilterSideBar::ProcessPendingInput  // src: GUESS (confidence: medium) (UI cancel/focus actions and scroll interpolation)
// sub_14161c710: processes UI input actions and updates ArrowScroller state and scroll interpolation
void FilterSideBar::ProcessPendingInput(Struct_14161c710* pendingFlags /* src: GUESS (medium) */) {
    SKD_FN(14161c710);
    // Each request byte is consumed (cleared) as it is read.
    char wantsReset = pendingFlags->unk18C;  // src: GUESS (low)
    pendingFlags->unk18C = 0;
    if (wantsReset) {
        FilterSideBar_ApplySelectedSort(this);
    }

    char wantsCancel = pendingFlags->unk178;  // src: GUESS (medium)
    pendingFlags->unk178 = 0;
    if (wantsCancel) {
        SendMarketplaceEvent_c1cc0(3u, "UIMenuCancel", 0, 0);
        Struct_14161c710_list* list = (Struct_14161c710_list*)this->pageHost;  // src: GUESS (medium)
        uint64_t itemCount = (int64_t)((uintptr_t)list->last - (uintptr_t)list->first) >> 2;  // src: GUESS (medium)
        int lastIndex = (itemCount <= 1) ? 0 : *(int*)((uintptr_t)list->first + 4 * itemCount - 8);  // src: GUESS (low)
        UIPageManager_NavigateToPage_ee420((const void**)list, lastIndex, 0, 1);
    }

    char wantsRefresh = pendingFlags->unk60;  // src: GUESS (low)
    pendingFlags->unk60 = 0;
    if (wantsRefresh) {
        this->UpdateFocusIndex();
    }

    char wantsSelect = pendingFlags->unk74;  // src: GUESS (low)
    pendingFlags->unk74 = 0;
    if (wantsSelect) {
        sub_14161d510(this);
    }

    pendingFlags->unk38 = 0;
    char wantsCancelAlt = pendingFlags->unk4C;  // src: GUESS (low)
    pendingFlags->unk4C = 0;
    if (wantsCancelAlt) {
        SendMarketplaceEvent_c1cc0(3u, "UIMenuCancel", 0, 0);
        Struct_14161c710_list* listAlt = (Struct_14161c710_list*)this->pageHost;  // src: GUESS (medium)
        uint64_t itemCountAlt = (int64_t)((uintptr_t)listAlt->last - (uintptr_t)listAlt->first) >> 2;  // src: GUESS (medium)
        int lastIndexAlt = (itemCountAlt <= 1) ? 0 : *(int*)((uintptr_t)listAlt->first + 4 * itemCountAlt - 8);  // src: GUESS (low)
        UIPageManager_NavigateToPage_ee420((const void**)listAlt, lastIndexAlt, 0, 1);
    }

    // Scroll-up steps: clamp at the top edge, otherwise focus the scrollers.
    for (; pendingFlags->unk08 > 0; --pendingFlags->unk08) {
        float offset = this->scrollTo + this->itemSpacing;  // src: GUESS (medium)
        if (offset > 0.0f) {
            offset = 0.0f;
            SetScrollerState((Scroller*)this->upArrow, false);
        } else {
            SetScrollerState((Scroller*)this->downArrow, true);
            SetScrollerState((Scroller*)this->upArrow, true);
            SendMarketplaceEvent_c1cc0(3u, "UIMenuFocus", 0, 0);
        }
        SetScrollTarget(this, offset);
    }

    // Scroll-down steps: clamp at the bottom edge, otherwise focus the scrollers.
    for (; pendingFlags->unk0C > 0; --pendingFlags->unk0C) {
        float step = this->itemSpacing;  // src: GUESS (low)
        float target = this->scrollTo - step;  // src: GUESS (medium)
        uint64_t count = (((int64_t)this->itemsEnd - (int64_t)this->itemsBegin) >> 3) - 1;  // src: GUESS (low)
        float min_val = -((float)count * step);  // src: GUESS (low)
        Scroller* s_d8 = (Scroller*)this->downArrow;  // src: GUESS (low)
        if (target < min_val) {
            target = min_val;
            SetScrollerState(s_d8, false);
        } else {
            SetScrollerState(s_d8, true);
            SetScrollerState((Scroller*)this->upArrow, true);
            SendMarketplaceEvent_c1cc0(3u, "UIMenuFocus", 0, 0);
        }
        SetScrollTarget(this, target);
    }
}

// sub_14161caa0  name: FilterSideBar::UpdateChildren  // src: GUESS (confidence: medium) (iterates child widget lists, calling virtual slot 0x10 on each child and per-child state)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14161caa0: renders UI screen elements and child widgets
void FilterSideBar::UpdateChildren() {
    SKD_FN(14161caa0);
    {
        void* p = this->backgroundImage;  // src: GUESS (low) child object at B0
        (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
    {
        void* p = this->panelImage;  // src: GUESS (low) child object at B8
        (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
    {
        void* p = this->dividerImage;  // src: GUESS (low) child object at C0
        (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }

    char*** begin = (char***)this->itemsBegin;  // src: GUESS (medium) child-list begin
    char*** end = (char***)this->itemsEnd;  // src: GUESS (medium) child-list end
    size_t count = end - begin;  // src: GUESS (medium) child count
    for (size_t i = 0; i < count; ++i) {  // src: GUESS (medium) loop index
        Struct_14161caa0_obj* obj = (Struct_14161caa0_obj*)*begin[i];  // src: GUESS (medium) child object
        char* vtbl = *(char**)obj;  // src: GUESS (medium) child vtable
        void (*fn)(char*) = *(void (**)(char*))(vtbl + 0x10);  // src: GUESS (medium) virtual slot 2
        if (vtbl == vtbl_141b599b8) {
            if (obj->textLength > 0) {
                if (obj->drawTarget == 0) {
                    (*(void (**)(char*))(vtbl + 0x70))((char*)obj);
                }
            }
            if (obj->drawTarget != 0 && obj->isVisible != 0) {
                PushMenuViewport(obj->viewport);
                GFxDrawTextManager_SetDisplayState();
                void* drawTarget = (void*)obj->drawTarget;  // src: GUESS (low) nested object
                (*(void (**)(void*))(*(char**)drawTarget + 0x110))(drawTarget);
                int state = g_MenuManager_UpdateViewportLayout_int_5;  // src: GUESS (low) pending action code
                if (state != 0) {
                    if (state == 1) {
                        void* g = g_pGRenderer;  // src: GUESS (low) global object
                        (*(void (**)(void*))(*(char**)g + 0x68))(g);
                    } else if (state == 2) {
                        GFxDrawTextManager_EndDisplay(g_pGFxDrawTextManager);
                    }
                    g_MenuManager_UpdateViewportLayout_int_5 = 0;
                }
                if (g_MenuManager_UpdateViewportLayout_int_6 > 0) {
                    --g_MenuManager_UpdateViewportLayout_int_6;
                }
            }
        } else {
            fn((char*)obj);
        }
        begin = (char***)this->itemsBegin;
        end = (char***)this->itemsEnd;
        count = end - begin;
    }

    {
        Struct_14161caa0_obj* obj = (Struct_14161caa0_obj*)this->sortHeading;  // src: GUESS (low) child object
        char* vtbl = *(char**)obj;  // src: GUESS (medium) child vtable
        void (*fn)(char*) = *(void (**)(char*))(vtbl + 0x10);  // src: GUESS (medium) virtual slot 2
        if (vtbl == vtbl_141b599b8) {
            if (obj->textLength > 0) {
                if (obj->drawTarget == 0) {
                    (*(void (**)(char*))(vtbl + 0x70))((char*)obj);
                }
            }
            if (obj->drawTarget != 0 && obj->isVisible != 0) {
                PushMenuViewport(obj->viewport);
                GFxDrawTextManager_SetDisplayState();
                void* drawTarget = (void*)obj->drawTarget;  // src: GUESS (low) nested object
                (*(void (**)(void*))(*(char**)drawTarget + 0x110))(drawTarget);
                int state = g_MenuManager_UpdateViewportLayout_int_5;  // src: GUESS (low) pending action code
                if (state != 0) {
                    if (state == 1) {
                        void* g = g_pGRenderer;  // src: GUESS (low) global object
                        (*(void (**)(void*))(*(char**)g + 0x68))(g);
                    } else if (state == 2) {
                        GFxDrawTextManager_EndDisplay(g_pGFxDrawTextManager);
                    }
                    g_MenuManager_UpdateViewportLayout_int_5 = 0;
                }
                if (g_MenuManager_UpdateViewportLayout_int_6 > 0) {
                    --g_MenuManager_UpdateViewportLayout_int_6;
                }
            }
        } else {
            fn((char*)obj);
        }
    }

    {
        Struct_14161caa0_obj* obj = (Struct_14161caa0_obj*)this->upArrow;  // src: GUESS (low) child object
        char* vtbl = *(char**)obj;  // src: GUESS (medium) child vtable
        void (*fn)(char*) = *(void (**)(char*))(vtbl + 0x10);  // src: GUESS (medium) virtual slot 2
        if (vtbl == vtbl_141b59b80) {
            if (obj->unk8C != 0) {
                void* sub = (void*)obj->textLength;  // src: GUESS (low) sub-object
                (*(void (**)(void*))(*(char**)sub + 0x10))(sub);
            }
            if (obj->isVisible != 0) {
                obj = obj->content;
                vtbl = *(char**)obj;
                fn = *(void (**)(char*))(vtbl + 0x10);
                if (vtbl == vtbl_141b59cc8) {
                    if (obj->isVisible != 0) {
                        size_t n = (char**)obj->childrenEnd - (char**)obj->childrenBegin;  // src: GUESS (medium) element count
                        for (size_t j = 0; j < n; ++j) {  // src: GUESS (medium) loop index
                            void* item = ((void**)obj->childrenBegin)[j];  // src: GUESS (medium) list element
                            (*(void (**)(void*))(*(char**)item + 0x10))(item);
                            n = (char**)obj->childrenEnd - (char**)obj->childrenBegin;
                        }
                    }
                } else {
                    fn((char*)obj);
                }
            }
        } else {
            fn((char*)obj);
        }
    }

    {
        Struct_14161caa0_obj* obj = (Struct_14161caa0_obj*)this->downArrow;  // src: GUESS (low) child object
        char* vtbl = *(char**)obj;  // src: GUESS (medium) child vtable
        void (*fn)(char*) = *(void (**)(char*))(vtbl + 0x10);  // src: GUESS (medium) virtual slot 2
        if (vtbl == vtbl_141b59b80) {
            if (obj->unk8C != 0) {
                void* sub = (void*)obj->textLength;  // src: GUESS (low) sub-object
                (*(void (**)(void*))(*(char**)sub + 0x10))(sub);
            }
            if (obj->isVisible != 0) {
                obj = obj->content;
                vtbl = *(char**)obj;
                fn = *(void (**)(char*))(vtbl + 0x10);
                if (vtbl == vtbl_141b59cc8) {
                    if (obj->isVisible != 0) {
                        size_t n = (char**)obj->childrenEnd - (char**)obj->childrenBegin;  // src: GUESS (medium) element count
                        for (size_t k = 0; k < n; ++k) {  // src: GUESS (medium) loop index
                            void* item = ((void**)obj->childrenBegin)[k];  // src: GUESS (medium) list element
                            (*(void (**)(void*))(*(char**)item + 0x10))(item);
                            n = (char**)obj->childrenEnd - (char**)obj->childrenBegin;
                        }
                    }
                } else {
                    fn((char*)obj);
                }
            }
        } else {
            fn((char*)obj);
        }
    }

    {
        Struct_14161caa0_obj* obj = (Struct_14161caa0_obj*)this->bottomBar;  // src: GUESS (low) child object
        char* vtbl = *(char**)obj;  // src: GUESS (medium) child vtable
        void (*fn)(char*) = *(void (**)(char*))(vtbl + 0x10);  // src: GUESS (medium) virtual slot 2
        if (vtbl == vtbl_141b59790) {
            if (*(uint8_t*)&obj->textLength == 0) {
                I_bottomBar_UpdateLayout((char*)obj);
                *(uint8_t*)&obj->textLength = 1;
            }
            if (obj->isVisible != 0) {
                size_t n = (char**)obj->childrenEnd - (char**)obj->childrenBegin;  // src: GUESS (medium) element count
                for (size_t m = 0; m < n; ++m) {  // src: GUESS (medium) loop index
                    void* item = ((void**)obj->childrenBegin)[m];  // src: GUESS (medium) list element
                    (*(void (**)(void*))(*(char**)item + 0x10))(item);
                    n = (char**)obj->childrenEnd - (char**)obj->childrenBegin;
                }
            }
        } else {
            fn((char*)obj);
        }
    }
}

// sub_14161ce30  name: FilterSideBar::UpdateLayout  // src: GUESS (confidence: medium) (takes dt and ticks child animations, sets item rects, and applies selected-entry size and style)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14161ce30: updates UI element layout positions, selection highlight style, and child animations
void FilterSideBar::UpdateLayout(float dt /* src: GUESS (low) */) {
    SKD_FN(14161ce30);
    AnimatedFloat_Update((char*)&this->scrollOffset, dt);

    void* childA = this->bottomBar;  // src: GUESS (low)
    (*(void (**)(void*, float))(*(char**)childA + 0x18))(childA, dt);

    float base = this->listTop + this->scrollOffset;  // src: GUESS (medium)
    Struct_14161ce30_layoutElem* layoutElem = (Struct_14161ce30_layoutElem*)this->dividerImage;  // src: GUESS (medium)

    Rect r;  // src: GUESS (medium)
    r.left = 30.0f;
    float topY = base - 10.0f;  // src: GUESS (low)
    r.right = 990.0f;
    r.top = topY;
    float bottomY = topY + 5.0f;  // src: GUESS (low)
    r.bottom = bottomY;

    // Default-vtable elements get the rect written directly; others go through their virtual.
    if ((char*)layoutElem->vtbl == vtbl_141b59880) {
        layoutElem->topY = topY;
        layoutElem->bottomY = bottomY;
        layoutElem->leftX = 30.0f;
        layoutElem->rightX = 990.0f;
    } else {
        (*(void (**)(void*, Rect*))(layoutElem->vtbl)->unk40)(layoutElem, &r);
    }

    float curY = this->listTop + this->scrollOffset;  // src: GUESS (medium)
    char*** begin = (char***)this->itemsBegin;  // src: GUESS (medium)
    ptrdiff_t idx = 0;  // src: GUESS (medium)
    float startY = curY;  // src: GUESS (medium)
    float endY = curY + 100.0f;  // src: GUESS (medium)
    int64_t count = ((char***)this->itemsEnd - begin);  // src: GUESS (medium)
    float step;  // src: GUESS (medium)

    if (count != 0) {
        do {
            Struct_14161ce30_item* item = (Struct_14161ce30_item*)*begin[idx];  // src: GUESS (medium)
            r.top = curY;
            r.bottom = endY;
            r.left = 45.0f;
            r.right = 945.0f;
            (*(void (**)(void*, Rect*))(item->vtbl)->unk40)(item, &r);

            float curSize = item->fontSize;  // src: GUESS (medium)
            // The selected entry (index unk9C) gets the larger size and the sentinel style.
            if (idx == (int64_t)this->selectedIndex) {
                if (curSize != 72.0f) {
                    void* sub = item->textLayout;  // src: GUESS (low)
                    if (sub)
                        GRefCountNTSImpl_Release(sub);
                    item->textLayout = 0;
                    item->fontSize = 72.0f;
                }
                if (item->textColor != 0xFFFFFFFFu) {
                    void* sub = item->textLayout;  // src: GUESS (low)
                    if (sub)
                        GRefCountNTSImpl_Release(sub);
                    item->textLayout = 0;
                    item->textColor = 0xFFFFFFFFu;
                }
            } else {
                if (curSize != 66.0f) {
                    void* sub = item->textLayout;  // src: GUESS (low)
                    if (sub)
                        GRefCountNTSImpl_Release(sub);
                    item->textLayout = 0;
                    item->fontSize = 66.0f;
                }
                if (item->textColor != 0xFF888888u) {
                    void* sub = item->textLayout;  // src: GUESS (low)
                    if (sub)
                        GRefCountNTSImpl_Release(sub);
                    item->textLayout = 0;
                    item->textColor = 0xFF888888u;
                }
            }

            step = this->itemSpacing;
            ++idx;
            begin = (char***)this->itemsBegin;
            curY += step;
            endY += step;
        } while ((uint64_t)idx < (uint64_t)((char***)this->itemsEnd - begin));
    } else {
        step = this->itemSpacing;
    }

    float offset = step * -1.5f;  // src: GUESS (low)
    UI_Text3* childB = (UI_Text3*)this->sortHeading;  // src: GUESS (low)
    r.left = 45.0f;
    r.right = 945.0f;
    r.top = offset + startY;
    r.bottom = (startY + 150.0f) + offset;
    childB->vf8(&r);

    void* childC = this->upArrow;  // src: GUESS (low)
    (*(void (**)(void*, float))(*(char**)childC + 0x18))(childC, dt);

    void* childD = this->downArrow;  // src: GUESS (low)
    (*(void (**)(void*, float))(*(char**)childD + 0x18))(childD, dt);
}

// sub_14161d870  name: FilterSideBar::InitSideBar  // src: GUESS (confidence: medium) (sizer setup, "Select"/"Back" button rows, tail-call to bottom-bar vfunc 0x98)
// sub_14161d870: cloned from sub_1415fc130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14161d870: init side-bar menu sizers and register "Select"/"Back" entries, then tail-call bottom-bar vfunc 0x2c.
long long FilterSideBar::InitSideBar() {
    SKD_FN(14161d870);
    Struct_1415fc130* subList;  // src: GUESS (medium) pointer array stored at unk58+0x78
    Struct_14161d870* firstObj;  // src: GUESS (medium) entry 0 of subList
    Struct_141611f30* firstVtbl;  // src: GUESS (medium) vtable pointer of firstObj
    void (*firstVfn98)(void*, long long);  // src: GUESS (medium) vfunc at +0x98 of firstObj
    Opaque_14161d870_unusedPtrA* unusedPtrA;  // src: GUESS (low) set nowhere, kept for stack layout
    long long secondObj;  // src: GUESS (medium) entry 1 of subList
    void (*secondVfn98)(long long, long long);  // src: GUESS (medium) vfunc at +0x98 of secondObj
    Opaque_14161d870_unusedPtrB* unusedPtrB;  // src: GUESS (low) set nowhere, kept for stack layout
    long long thirdObj;  // src: GUESS (medium) entry 2 of subList
    void (*thirdVfn98)(long long, long long);  // src: GUESS (medium) vfunc at +0x98 of thirdObj
    unsigned int selectId;  // src: GUESS (medium) 0x1D or 0x24 depending on byte_1420daa87
    void* selectText;  // src: GUESS (medium) localized "Select" string
    unsigned int backId;  // src: GUESS (medium) 0x14 or 0x25 depending on byte_1420daa87
    void* backText;  // src: GUESS (medium) localized "Back" string
    struct Fn {
        void** vt;
        void* fn;
        long long data;
        char pad[0x20];
        void* self;
    } f;  // src: GUESS (medium) callback record passed to sub_1415e5de0

    Sizing_mpSizer_DeleteAllChildren((char*)this->bottomBar);
    subList = (Struct_1415fc130*)*(long long***)&((Struct_14161d870_unk58*)this->bottomBar)->sizers;
    firstObj = subList->firstSizer;
    firstVtbl = (Struct_141611f30*)*(long long*)subList->firstSizer;
    firstVfn98 = (void (*)(void*, long long))firstVtbl->unk98;
    if ((char*)firstVtbl == Sizing_mpBoxSizer_vftable)
        (((void (*)(void*, float, float, int, int, int))firstVtbl->unk70))(firstObj, 0.0f, 0.0f, 1, 0, 0);  // retail xmm1 = xmm2 = 0.0 (was v-pointers in rdx/r8; 2026-11-12)
    else
        firstVfn98(firstObj, 1);

    secondObj = *(long long*)(((Struct_14161d870_unk58*)this->bottomBar)->sizers + 8);
    secondVfn98 = *(void (**)(long long, long long))(*(long long*)secondObj + 0x98);
    if (*(char**)secondObj == Sizing_mpBoxSizer_vftable)
        (*(void (**)(long long, float, float, int, int, int))(*(long long*)secondObj + 0x70))(secondObj, 0.0f, 0.0f, 1, 0, 0);  // retail xmm1 = xmm2 = 0.0 (was v-pointers in rdx/r8; 2026-11-12)
    else
        secondVfn98(secondObj, 1);

    thirdObj = *(long long*)(((Struct_14161d870_unk58*)this->bottomBar)->sizers + 0x10);
    thirdVfn98 = *(void (**)(long long, long long))(*(long long*)thirdObj + 0x98);
    if (*(char**)thirdObj == Sizing_mpBoxSizer_vftable)
        (*(void (**)(long long, float, float, int, int, int))(*(long long*)thirdObj + 0x70))(thirdObj, 0.0f, 0.0f, 1, 0, 0);  // retail xmm1 = xmm2 = 0.0 (was v-pointers in rdx/r8; 2026-11-12)
    else
        thirdVfn98(thirdObj, 1);

    selectId = 0x1D;
    if (g_UIPageManager_SetPageState_flag)
        selectId = 0x24;

    f.vt = (void**)std_FilterSideBar_Ptr_void_vftable;
    f.fn = (void*)FilterSideBar_ApplySelectedSort;
    f.data = (long long)this;
    selectText = StringInternMap_GetOrInsert(str_Select);
    UIMenu_AddButtonRow((char*)this->bottomBar, selectText, selectId, &f, nullptr, nullptr, 1);

    backId = 0x14;
    if (g_UIPageManager_SetPageState_flag)
        backId = 0x25;

    f.vt = (void**)std_Ptr_Ref_void_vftable;
    f.fn = (void*)ui_GoBack;
    f.data = (long long)this->bottomBar;
    backText = StringInternMap_GetOrInsert(str_Back);
    UIMenu_AddButtonRow((char*)this->bottomBar, backText, backId, &f, nullptr, nullptr, 0);

    {
        char* ob = ((Struct_14161d870_unk58*)this->bottomBar)->bottomBar;  // src: GUESS (medium) bottom-bar object
        return (*(long long (**)(char*))(*(char**)ob + 0xB0))(ob);
    }
}

// sub_14161f090  name: FilterSideBar::FilterSideBar  // src: GUESS (confidence: high) (base ctor call, vtable store, zeroed tail)
// FilterSideBar-style constructor: base ctor call, vtable store, zero tail fields; returns this.
FilterSideBar* FilterSideBar::Construct_14161f090() {
    SKD_FN(14161f090);
    __m128 rect = *(const __m128*)kVec4_0_0_1_1;  // src: GUESS (medium) (16-byte rect passed to base ctor)
    this->UI_element::Construct(nullptr, 0u, (const float*)&rect);
    (*(void**)this) = FilterSideBar_vftable;
    // zero the pointer and 64-bit tail fields
    this->itemsBegin = 0;
    this->itemsEnd = 0;
    this->itemsCapacityEnd = 0;
    // 8-byte stores cover the float pairs at 0x80..0x90
    *(unsigned long long*)&this->scrollOffset = 0;
    *(unsigned long long*)&this->scrollTo = 0;
    *(unsigned long long*)&this->scrollDuration = 0;
    this->scrollDelay = 0;
    return this;
}

// sub_14161d510  name: FilterSideBar::UpdateScrollIndex  // src: GUESS (confidence: low) (ArrowScroller index recompute, notifies sub-objects)
// ArrowScroller: recompute scroll index/state, notify sub-objects, log "UIMenuFocus" on range change.
long long FilterSideBar::UpdateScrollIndex() {
    SKD_FN(14161d510);
    int newIndex = this->selectedIndex + 1;  // src: GUESS (medium)
    long long span = (long long)this->itemsEnd - (long long)this->itemsBegin;  // src: GUESS (medium)
    Struct_14161d510_subObj* subObj = (Struct_14161d510_subObj*)this->downArrow;  // src: GUESS (low)
    unsigned long long idx = (unsigned long long)(long long)newIndex;  // src: GUESS (medium)
    unsigned long long maxIdx = (unsigned long long)(span >> 3) - 1;  // src: GUESS (medium)
    char* vt = subObj->unk00;  // src: GUESS (medium)
    if (idx <= maxIdx) {
        bool f = idx != maxIdx;  // src: GUESS (medium)
        if (vt == ArrowScroller_vftable)
            subObj->visible = f;
        else
            (*(void (**)(void*, unsigned int))(vt + 0x28))(subObj, f);
        char* p = (char*)this->upArrow;  // src: GUESS (low)
        if (*(char**)p == ArrowScroller_vftable) {
            p[8] = 1;
        } else {
            (*(void (**)(void*, unsigned int))(*(char**)p + 0x28))(p, true);
        }
        ((void (*)(unsigned int code, const void* a2, void* a3, void* a4))SendMarketplaceEvent_c1cc0)(3, str_UIMenuFocus_copy2, 0, 0);
    } else {
        idx = maxIdx;
        if (vt == ArrowScroller_vftable)
            subObj->visible = false;
        else
            (*(void (**)(void*, unsigned int))(vt + 0x28))(subObj, false);
    }
    long long result = this->selectedIndex;  // src: GUESS (medium)
    if ((long long)idx != result) {
        float resetVal = kFloat_0p25;  // src: GUESS (low)
        this->selectedIndex = idx;
        float prevPos = this->scrollOffset;  // src: GUESS (low)
        float targetPos = -((float)(int)idx * this->itemSpacing);  // src: GUESS (low)
        float curPos;  // src: GUESS (low)
        if (prevPos == targetPos) {
            resetVal = 0.0f;
            curPos = targetPos;
        } else {
            curPos = prevPos;
        }
        result = 0;
        this->scrollOffset = curPos;
        *(long long*)&this->scrollElapsed = 0;  // clears the 8-byte slot at 0x94
        this->scrollFrom = prevPos;
        this->scrollTo = targetPos;
        this->scrollDuration = resetVal;
        this->scrollCurve = 1;
    }
    return result;
}
