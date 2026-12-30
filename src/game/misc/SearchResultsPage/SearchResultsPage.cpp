// SearchResultsPage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SearchResultsPage.h
#include "types/Struct_1416141c0.h"
#include "types/Struct_141614030.h"
#include "types/Struct_141613f90.h"
#include "types/InfiniteList.h"
#include "types/MenuPageHost.h"
#include "types/UI_Button3.h"
#include "types/MemoryManager.h"
#include "types/SearchResultsPage.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include "types/Struct_1415cad60.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141613eb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141613eb0_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141613eb0_unk00) == 0xE8, "Struct_141613eb0_unk00 layout");
}

namespace {
// Struct_1416141c0_anim_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416141c0_anim_2 {
    unsigned char _pad_0[0x14];
    unsigned char elapsedTime[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1416141c0_anim_2) == 0x18, "Struct_1416141c0_anim_2 layout");
}

namespace {
// Struct_141614680_unkA8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141614680_unkA8 {
    unsigned char _pad_0[0x58];
    unsigned char text[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141614680_unkA8) == 0x60, "Struct_141614680_unkA8 layout");
}

namespace {
// Struct_141614680_vptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141614680_vptr {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141614680_vptr) == 0x78, "Struct_141614680_vptr layout");
}
struct Opaque_141615610_ownedPtr;

namespace {
// Struct_141613f90_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141613f90_hdr {
    unsigned char _pad_0[0x30];
    void* sourceList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141613f90_hdr) == 0x38, "Struct_141613f90_hdr layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_141613eb0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613eb0_target {
    Struct_141613eb0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    int targetType;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141613eb0_target) == 0x58, "Struct_141613eb0_target layout");
}

namespace {
// Struct_1416141c0_anim: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416141c0_anim {
    float currentPos;                        // 00  src: GUESS (medium)
    float startPos;                        // 04  src: GUESS (medium)
    float targetPos;                        // 08  src: GUESS (medium)
    int isAnimating;                          // 0C  src: GUESS (medium)
    float dur;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1416141c0_anim) == 0x18, "Struct_1416141c0_anim layout");
}
extern "C" char DAT_141b58f90[];
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void* sub_141612990(void* a);
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void** items, int count, s64 extra, char flag);  // 1415ee420
extern "C" unsigned long long SearchResultsPage_SetFocusIndex(char* self, char* range, int focusIndex);  // 141613100
extern "C" unsigned long long SearchResultsPage_MoveSelectionRight(SearchResultsPage* a);  // 141613ba0
extern "C" unsigned long long UI_Button3_Activate(void* a);  // 1415f1da0
extern "C" void InfiniteList_SetFocusedIndex(void* obj, int v);  // 141612f70
extern "C" void UI_Button3_SetHighlighted(char* self /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */);  // 1415f2070
extern "C" char DAT_141b59cc8[];
extern "C" void* vtbl_141b59cc8[];
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" void UI_detailsPage_SetItem(void* self, Struct_1415cad60* record);
extern "C" void** sub_141613980(char* self);
extern "C" void** sub_141613ab0(char* self, long long a2);
namespace {
struct UIButton {
    void** vftable;
    bool state;
};

__forceinline void SetButtonState(UIButton* btn, bool val) {
    if (btn->vftable == vtbl_141b59cc8) {
        btn->state = val;
    } else {
        (*(void (**)(UIButton*, unsigned int))((char*)btn->vftable + 0x28))(btn, val);
    }
}
}
// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};
typedef unsigned long long u64;
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" long long* std_vector_T_ctor_2c5c0(long long* self, long long* other);  // 14012c5c0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
extern "C" void operator_delete_sized(void* p, size_t sz) noexcept;  // 1415a743c
extern "C" void BSStringUtil_ToUpperUTF8(unsigned long long* src, unsigned long long* dst);  // 1415c09f0
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" int PopMenuViewport();  // 1415d3220
extern "C" unsigned long long PushMenuViewport(char* a1);  // 1415d3280
extern "C" void GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" void* UI_Text_assign(char* self, char* other);  // 1415f44e0
extern "C" void sub_1415f4760(void* p);
extern "C" void UI_Text_dtor_f4d50(char* self) noexcept;  // 1415f4d50
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" void* vtbl_141b59808[];
extern "C" void* vtbl_141b59f80[];
extern "C" void* vtbl_141b5b218[];
namespace {

struct RawString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t cap;

    __forceinline const char* c_str() const noexcept {
        return cap >= 0x10 ? ptr : buf;
    }
};

struct ScopedString {
    RawString s;

    __forceinline ScopedString(const char* init_str) {
        s.size = 0;
        s.cap = 0xF;
        s.buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (init_str[len] != 0);
        std_string_assign_0d1b0((long long*)&s, init_str, len);
    }

    __forceinline ~ScopedString() noexcept {
        if (s.cap >= 0x10) {
            size_t sz = s.cap + 1;
            void* p = s.ptr;
            if (sz >= 0x1000) {
                sz += 0x27;
                void* p0 = *((void**)p - 1);
                if ((uintptr_t)p - (uintptr_t)p0 - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = p0;
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct UI_element_Base {
    void** vptr;
    unsigned char b8;
    unsigned char b9;
    unsigned char bA;
    unsigned char padB;
    M128IU oC;
    int pad1C;
    char* p20;
    int d28;
    int pad2C;
    long long q30;
    long long vec38[3];
    int d50;
    int pad54;

    __forceinline UI_element_Base(const UI_element_Base* other) {
        vptr = vtbl_141b59808;
        b8 = other->b8;
        b9 = other->b9;
        bA = other->bA;
        _mm_storeu_si128((__m128i*)&oC, _mm_loadu_si128((const __m128i*)&other->oC));
        p20 = other->p20;
        d28 = other->d28;
        q30 = other->q30;
        std_vector_T_ctor_2c5c0(vec38, (long long*)other->vec38);
        d50 = other->d50;
    }

    __forceinline ~UI_element_Base() noexcept {
        sub_1415f4760(this);
    }
};
static_assert(sizeof(UI_element_Base) == 0x58, "UI_element_Base layout");
static_assert(offsetof(UI_element_Base, pad1C) == 0x1c, "UI_element_Base layout");
static_assert(offsetof(UI_element_Base, q30) == 0x30, "UI_element_Base layout");
static_assert(offsetof(UI_element_Base, pad54) == 0x54, "UI_element_Base layout");

struct Sub98 {
    char data[64];
    __forceinline Sub98() {
        GFxDrawTextManager_TextParams_ctor(data);
    }
};

struct UI_Text : UI_element_Base {
    RawString str58;
    RawString str78;
    Sub98 sub98;
    void* pD8;
    unsigned char bE0;
    unsigned char padE1[7];

    __forceinline UI_Text(const UI_Text* other) : UI_element_Base(other) {
        vptr = vtbl_141b59f80;
        str58.size = 0;
        str58.cap = 0xF;
        str58.buf[0] = 0;
        str78.size = 0;
        str78.cap = 0xF;
        str78.buf[0] = 0;
        pD8 = nullptr;
        UI_Text_assign((char*)this, (char*)other);
    }

    __forceinline ~UI_Text() noexcept {
        UI_Text_dtor_f4d50((char*)this);
    }
};
static_assert(sizeof(UI_Text) == 0xe8, "UI_Text layout");
static_assert(offsetof(UI_Text, str58) == 0x58, "UI_Text layout");
static_assert(offsetof(UI_Text, pD8) == 0xd8, "UI_Text layout");
static_assert(offsetof(UI_Text, padE1) == 0xe1, "UI_Text layout");

}
extern "C" char DAT_141b5b168[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" char DAT_141b5c180[];
struct GridContainer;
extern "C" char AnimatedFloat_Update(void* p, float dt);  // 1415ed0f0
extern "C" void sub_1416134c0(void* self, float delta, void* yOffset);
extern "C" void* vtbl_141b59880[];
extern "C" int DAT_1420db8a0[4];
extern "C" float DAT_1420db8b0[4];
namespace {
struct Rect7 {
    float x0;
    float y0;
    float x1;
    float y1;
    float f4;
    float f5;
    float f6;
};

struct UIElem {
    void** vtbl;
};

__forceinline void SetRect(UIElem* e, const Rect7& r) {
    (*(void(__fastcall**)(UIElem*, const Rect7*))((char*)e->vtbl + 0x40))(e, &r);
}

__forceinline void SetImageRect(UIElem* img, const Rect7& r) {
    if (img->vtbl == vtbl_141b59880) {
        float* f = (float*)img;
        f[3] = r.x0;
        f[4] = r.y0;
        f[5] = r.x1;
        f[6] = r.y1;
    } else {
        SetRect(img, r);
    }
}

__forceinline void UpdateElem(UIElem* e, float dt) {
    (*(void(__fastcall**)(UIElem*, float))((char*)e->vtbl + 0x18))(e, dt);
}
}
struct SearchResultsPage;
namespace {
// Struct_141614ee0_unk78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141614ee0_unk78 {
    unsigned char _pad_0[0x20];
    unsigned char items[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141614ee0_unk78) == 0x28, "Struct_141614ee0_unk78 layout");
}
namespace {
// Struct_141614ee0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141614ee0_s {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141614ee0_s) == 0x20, "Struct_141614ee0_s layout");
}
extern "C" void SortContentList(int a, int b, void* c);  // 1415e4c80
extern "C" long long GetSortedSearchResults(unsigned int a, unsigned int b, void* c);  // 1415c2260
extern "C" void SearchResultsPage_SetItems(SearchResultsPage* self, const char* p, void* q);  // 141615970
extern "C" unsigned char* SearchResultsPage_UpdateSortLabel(void* self, unsigned a, unsigned b);  // 141614e30
extern "C" void* DAT_1417c8ed8;
namespace {
struct VecTmp {
    char* p;
    char* lo;
    char* hi;
};
}

// sub_141613eb0  name: SearchResultsPage::ProcessMenuEvent  // src: GUESS (confidence: medium) (dispatches on event[5] 3=OK, 0xE=list cursor wrap, 1=release; owns self-level handling)
// sub_141613eb0: dispatch on event type at event[5] (menu OK / list cursor wrap / release).
unsigned long long SearchResultsPage::ProcessMenuEvent(unsigned int* event /* src: GUESS (medium) */) {
    SKD_FN(141613eb0);
    unsigned long long ret = event[5];  // src: GUESS (medium) event type, see header comment
    if ((unsigned int)ret == 3) {
        if (!*(void**)event)
            return ret;  // src: GUESS (low)
        Struct_141613eb0_target* target = (Struct_141613eb0_target*)*(char**)(*(char**)event + 0x30);  // src: GUESS (low) object at +0x30 of event payload
        int targetType = target->targetType;  // src: GUESS (low) type tag compared to 8 / 9
        void* payload;  // src: GUESS (low) result of the per-type lookup
        if (targetType == 8) {
            payload = (*(void* (**)(void*))(target->vtbl)->unkE0)(target);
        } else {
            if (targetType != 9) {
                SendMarketplaceEvent_c1cc0(3, str_UIMenuOK, 0, 0);
                return 0;
            }
            payload = sub_141612990(target);
        }
        if (payload)
            UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 1, (s64)payload, 0);
        SendMarketplaceEvent_c1cc0(3, str_UIMenuOK, 0, 0);
        return 0;
    }
    if ((unsigned int)ret == 0xE) {
        if (event[6] == 2) {
            InfiniteList* list = this->resultList;  // src: GUESS (medium) list object behind unk68
            unsigned newIndex = 0;  // src: GUESS (low)
            int cursor = (list->focusedColumn);  // src: GUESS (medium) current cursor index
            ret = (unsigned int)(cursor - 1);
            if ((ret & 0x80000000) == 0)
                newIndex = cursor - 1;  // wrap: stays 0 when cursor was 0
            if (newIndex != (unsigned)cursor) {
                int count = list->focusedRow;  // src: GUESS (low) item count, scales the index
                list->focusedColumn = newIndex;
                return SearchResultsPage_SetFocusIndex((char*)list, (char*)&this->scrollOffset, newIndex + 4 * count);  // src: GUESS (low)
            }
        } else {
            return SearchResultsPage_MoveSelectionRight(this);
        }
    } else if ((unsigned int)ret == 1 && *(void**)event) {
        return UI_Button3_Activate(*(void**)event);
    }
    return ret;  // src: GUESS (low)
}

// sub_141613f90  name: SearchResultsPage::HandleSelectionMessage  // src: GUESS (confidence: medium) (type-3 message check, then selects the entry at owner+0x70 index and calls its vfunc+0x78 with a boo)
// sub_141613f90: if a2 is type 3 and matches a1->obj, notify via sub_141612f70 then dispatch vfunc+0x78 on table[idx]; else dispatch vfunc+0x78 on table[idx] with false.
void SearchResultsPage::HandleSelectionMessage(Struct_141613f90* msg /* src: GUESS (low) */) {
    SKD_FN(141613f90);
    if (msg->unk14 == 3) {
        Struct_141613f90_hdr* hdr = (Struct_141613f90_hdr*)msg->unk00;  // src: GUESS (medium)
        if (hdr) {
            InfiniteList* target = this->resultList;  // src: GUESS (medium)
            if ((char*)hdr->sourceList == (char*)target) {
                InfiniteList_SetFocusedIndex(target, msg->unk0C);
                // re-read unk68: the call above may have changed it
                InfiniteList* owner = this->resultList;  // src: GUESS (medium)
                long long idx = owner->focusedIndex;
                if (idx >= 0) {
                    char* beg = ((char*)owner->entriesBegin);
                    ptrdiff_t n = (((char*)owner->entriesEnd) - beg) >> 3;
                    if ((unsigned long long)idx < (unsigned long long)n) {
                        char* entry = *(char**)(beg + idx * 8);  // src: GUESS (medium)
                        return (*(void (**)(void*, bool))(*(char**)entry + 0x78))(entry, true);
                    }
                }
            }
        }
    } else {
        InfiniteList* owner = this->resultList;  // src: GUESS (medium)
        long long idx = owner->focusedIndex;
        if (idx >= 0) {
            char* beg = ((char*)owner->entriesBegin);
            ptrdiff_t n = (((char*)owner->entriesEnd) - beg) >> 3;
            if ((unsigned long long)idx < (unsigned long long)n) {
                char* entry = *(char**)(beg + idx * 8);  // src: GUESS (medium)
                return (*(void (**)(void*, bool))(*(char**)entry + 0x78))(entry, false);
            }
        }
    }
}

// sub_141614030  name: SearchResultsPage::HitTest  // src: GUESS (confidence: medium) (point-in-rect test, dispatches to child UI_Button3 and fallback hit-test vtable calls, writes hit re)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hit-test dispatch: bounds check on (x,y) against a1 rect, then UI_Button3 / vtable fallbacks.
char SearchResultsPage::HitTest(float* pt /* src: GUESS (medium) */, Struct_141614030* out /* src: GUESS (low) */) {
    SKD_FN(141614030);
    if (*pt <= this->right && *pt >= this->left) {
        float py = pt[1];  // src: GUESS (medium)
        if (py <= this->bottom && py >= this->top) {
            char* hitObj = (char*)this->bottomBar;  // src: GUESS (low)
            if (!(*(unsigned char (**)(void*))(*(char**)hitObj + 0x20))(hitObj)) {
                UI_Button3* child = this->downArrow;  // src: GUESS (medium)
                if (*(char**)child == UI_Button3_vftable) {
                    if (child->visible && child->enabled && child->unk0A) {
                        if (*pt <= child->right && *pt >= child->left) {
                            float childY = pt[1];  // src: GUESS (medium)
                            if (childY <= child->bottom && childY >= child->top) {
                                UI_Button3_SetHighlighted((char*)this->downArrow, 1);
                                out->hitElement = child;
                                out->hitCode = child->unk50;
                                this->isDownArrowHovered = 1;
                                return 1;
                            }
                        }
                    }
                    UI_Button3_SetHighlighted((char*)this->downArrow, 0);
                } else if (child->vf4(pt, out)) {
                    this->isDownArrowHovered = 1;
                    return 1;
                }
                UI_Button3* fallback = this->upArrow;  // src: GUESS (medium)
                this->isDownArrowHovered = 0;
                if (fallback->vf4(pt, out)) {
                    this->isUpArrowHovered = 1;
                } else {
                    InfiniteList* fallback2 = this->resultList;  // src: GUESS (low)
                    this->isUpArrowHovered = 0;
                    if (!fallback2->vf4(pt, out) || out->hitCode != 3) {
                        // no child hit: report this as the hit object with code 0xA
                        out->hitElement = this;
                        out->hitCode = 0xA;
                    }
                }
            }
            return 1;
        }
    }
    // outside bounds: no hit
    out->hitElement = 0;
    out->hitCode = 0x10;
    return 0;
}

// sub_1416141c0  name: SearchResultsPage::ProcessInput  // src: GUESS (confidence: medium) (consumes per-frame input flags on the event struct, drives grid navigation, plays UIMenuOK/UIMenuCan)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1416141c0: UI menu input and grid navigation handler
void SearchResultsPage::ProcessInput(Struct_1416141c0* input /* src: GUESS (medium) */) {
    SKD_FN(1416141c0);
    char selectPressed = input->unk18C;
    input->unk18C = 0;
    if (selectPressed) {
        InfiniteList* grid = this->resultList;  // src: GUESS (medium)
        int64_t focusSlot = grid->focusedIndex;
        void** arr = ((void**)grid->entriesBegin);
        void** end = ((void**)grid->entriesEnd);
        if ((uint64_t)focusSlot < (uint64_t)(end - arr) && focusSlot >= 0) {
            void* elem = arr[focusSlot];
            Struct_1415cad60* focusedItem = (Struct_1415cad60*)(*(void* (**)(void*))(*(char**)elem + 0x88))(elem);
            if (focusedItem) {
                MenuPageHost* pageHost = this->pageHost;
                UI_detailsPage_SetItem(pageHost->detailsPage, focusedItem);
                UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 1, 0, 0);
                SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", 0, 0);
            }
        }
    }

    char cancelPressed = input->unk178;
    input->unk178 = 0;
    if (cancelPressed) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 0, 0, 1);
        SendMarketplaceEvent_c1cc0(3u, "UIMenuCancel", 0, 0);
    }

    char upPressed = input->unk60;
    input->unk60 = 0;
    if (upPressed) {
        SetButtonState((UIButton*)this->upArrow, true);
        InfiniteList* grid = this->resultList;  // src: GUESS (medium) [retyped grid -> InfiniteList: GUESS (confidence: medium), read off the code]
        Struct_1416141c0_anim* anim = (Struct_1416141c0_anim*)&this->scrollOffset;
        int currentRow = grid->focusedRow;
        int previousRow = currentRow - 1;
        if (previousRow < 0) {
            float cur = anim->currentPos;
            float dur = 0.25f;
            float target = -((float)currentRow * *(float*)&grid->unk7C);
            float start;
            if (cur == target) {
                dur = 0.0f;
                start = target;
            } else {
                start = cur;
            }
            anim->currentPos = start;
            anim->startPos = cur;
            anim->targetPos = target;
            anim->dur = dur;
            anim->isAnimating = 1;
            *(uint64_t*)((Struct_1416141c0_anim_2*)anim)->elapsedTime = 0;
        } else {
            if (previousRow != currentRow) {
                int col = grid->focusedColumn;
                grid->focusedRow = previousRow;
                SearchResultsPage_SetFocusIndex((char*)grid, (char*)anim, col + 4 * previousRow);
            }
        }
        if ((int)grid->focusedRow == 0 && this->isCategoryShown == 0) {
            SetButtonState((UIButton*)this->upArrow, false);
        }
        SetButtonState((UIButton*)this->downArrow, true);
    }

    char downPressed = input->unk74;
    input->unk74 = 0;
    if (downPressed) {
        InfiniteList* grid = this->resultList;  // src: GUESS (medium)
        int col = grid->focusedColumn;
        int new_col = col;
        int row = grid->focusedRow;
        intptr_t count = ((char*)grid->entriesEnd - (char*)grid->entriesBegin) >> 3;
        int new_row = row + 1;
        if ((float)(col + 4 * new_row) >= (float)(int)count) {
            int rem = (int)count % 4;
            int div = (int)count / 4;
            if (new_row >= div) {
                if (rem != 0) {
                    new_row = div;
                    new_col = rem - 1;
                } else {
                    new_row = div - 1;
                }
            }
        }
        bool at_end = true;
        if (new_row != row || new_col != col) {
            grid->focusedRow = new_row;
            grid->focusedColumn = new_col;
            SearchResultsPage_SetFocusIndex((char*)grid, (char*)&this->scrollOffset, new_col + 4 * new_row);
            uint64_t total = ((char*)grid->entriesEnd - (char*)grid->entriesBegin) >> 3;
            u64 max_row = (total - 1) >> 2;
            at_end = ((float)max_row == (float)(int)grid->focusedRow);
        }
        if (at_end) {
            SetButtonState((UIButton*)this->downArrow, false);
        }
        SetButtonState((UIButton*)this->upArrow, true);
    }

    char leftPressed = input->unk38;
    input->unk38 = 0;
    if (leftPressed) {
        InfiniteList* grid = this->resultList;  // src: GUESS (medium)
        int targetCol = 0;
        int col = grid->focusedColumn;
        if (col - 1 >= 0) {
            targetCol = col - 1;
        }
        if (targetCol != col) {
            int row = grid->focusedRow;
            grid->focusedColumn = targetCol;
            SearchResultsPage_SetFocusIndex((char*)grid, (char*)&this->scrollOffset, targetCol + 4 * row);
        }
    }

    char rightPressed = input->unk4C;
    input->unk4C = 0;
    if (rightPressed) {
        SearchResultsPage_MoveSelectionRight(this);
    }

    char okPressed = input->unkB0;
    input->unkB0 = 0;
    if (okPressed) {
        SendMarketplaceEvent(0x4Bu);
        SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", 0, 0);
    }

    char v38 = input->unkC4;
    input->unkC4 = 0;
    if (v38) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 2, 0, 0);
        SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", 0, 0);
    }

    char v39 = input->unk88;
    input->unk88 = 0;
    if (v39) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 5, 0, 0);
        SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", 0, 0);
    }

    char v40 = input->unkD8;
    input->unkD8 = 0;
    if (v40) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 3, 0, 0);
        SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", 0, 0);
    }

    char v41 = input->unk13C;
    input->unk13C = 0;
    if (v41 && !this->isInputLocked) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 6, 0, 0);
        SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", 0, 0);
    }

    char v42 = input->unk114;
    input->unk114 = 0;
    if (v42) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 7, 0, 0);
        SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", 0, 0);
    }

    for (; input->unk08 > 0; --input->unk08) {
        sub_141613ab0((char*)this, 0);
    }
    for (; input->unk0C > 0; --input->unk0C) {
        sub_141613980((char*)this);
    }
}

// sub_141614680  name: SearchResultsPage::Update  // src: GUESS (confidence: medium) (builds "Search results for:" header, refreshes UI_Text, then updates list items and child objects)
// sub_141614680: formats "Search results for: <query>" into a stack UI_Text copy and renders the UI components
void SearchResultsPage::Update() {
    SKD_FN(141614680);
    const char* prefix = (const char*)StringInternMap_GetOrInsert("Search results for: ");
    ScopedString query(prefix);

    const RawString* srcStr = (const RawString*)((Struct_141614680_unkA8*)this->titleText)->text;
    const char* srcPtr = srcStr->c_str();
    size_t srcLen = -1;
    do {
        ++srcLen;
    } while (srcPtr[srcLen] != 0);
    std_string_append_14530((u64*)&query.s, srcPtr, srcLen);

    UI_Text txt((const UI_Text*)this->titleText);

    const char* qPtr = query.s.c_str();
    const char* tPtr = txt.str58.c_str();
    size_t tSize = txt.str58.size;
    size_t qSize = query.s.size;
    if (tSize != qSize || memcmp(tPtr, qPtr, tSize) != 0) {
        if (txt.pD8) {
            GRefCountNTSImpl_Release(txt.pD8);
        }
        txt.pD8 = nullptr;
        std_string_assign_0d1b0((long long*)&txt.str58, query.s.c_str(), qSize);
        if (txt.bE0) {
            BSStringUtil_ToUpperUTF8((unsigned long long*)&txt.str58, (unsigned long long*)&txt.str78);
        }
        tSize = txt.str58.size;
    }

    if (tSize && !txt.pD8) {
        UI_Text& ref = txt;
        (*(void (**)(UI_Text*))((Struct_141614680_vptr*)ref.vptr)->unk70)(&ref);
    }
    if (txt.pD8 && txt.b8) {
        PushMenuViewport(txt.p20);
        GFxDrawTextManager_SetDisplayState();
        (*(void (**)(void*))(*(char**)txt.pD8 + 0x110))(txt.pD8);
        PopMenuViewport();
    }

    void* objB0 = this->sortText;
    (*(void (**)(void*))(*(char**)objB0 + 0x10))(objB0);

    if (!this->isFillingList) {
        InfiniteList* list = this->resultList;
        void** listVptr = *(void***)list;
        void (*vfunc10)(void*) = (void (*)(void*))listVptr[2];
        if (listVptr == vtbl_141b5b218) {
            void** begin = (void**)list->entriesBegin;
            void** end = (void**)list->entriesEnd;
            ptrdiff_t count = end - begin;
            if ((int)count > 0) {
                int i = 0;
                if (count != 0) {
                    do {
                        if (i != list->focusedIndex) {
                            void* item = begin[i];
                            (*(void (**)(void*))(*(char**)item + 0x10))(item);
                        }
                        ++i;
                        begin = (void**)list->entriesBegin;
                        end = (void**)list->entriesEnd;
                    } while ((size_t)(ptrdiff_t)i < (size_t)(end - begin));
                }
                int sel = list->focusedIndex;
                if (sel != -1) {
                    void* item = begin[sel];
                    (*(void (**)(void*))(*(char**)item + 0x10))(item);
                }
            }
        } else {
            vfunc10(list);
        }
    }

    void* obj58 = this->bottomBar;
    (*(void (**)(void*))(*(char**)obj58 + 0x10))(obj58);
}

// sub_141615610  name: SearchResultsPage::~SearchResultsPage  // src: EXE (RTTI SearchResultsPage; destructor stores vtbl_141b5b168)
// SearchResultsPage::~SearchResultsPage (sub_141615610)
void SearchResultsPage::Destruct() {
    SKD_FN(141615610);
    (*(const SearchResultsPage_vtbl**)this) = (const SearchResultsPage_vtbl*)SearchResultsPage_vftable;
    Sizing_mpSizer_DeleteAllChildren(*(char**)&this->bottomBar);
    // unkB8 holds a pointer owned by this object; free it and clear it.
    Opaque_141615610_ownedPtr* ownedPtr = (Opaque_141615610_ownedPtr*)(*(int64_t*)&this->searchTitle);  // src: GUESS (medium)
    if (ownedPtr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ownedPtr, false);
        this->searchTitle = nullptr;
    }
    this->UI_element::Destruct();
}

// sub_141616c70  name: SearchResultsPage::SearchResultsPage  // src: GUESS (confidence: high) (Sets vtable after base init, zeroes tail fields, returns this; folder class is SearchResultsPage)
// sub_141616c70: SearchResultsPage constructor (base init with 16-byte rect, vtable set, fields zeroed, returns this)
SearchResultsPage* SearchResultsPage::Construct() {
    SKD_FN(141616c70);
    __m128 rect = *(__m128*)kVec4_0_0_1_1;  // src: GUESS (medium) 16-byte rect passed to base init
    this->UI_element::Construct(0, 0, (const float*)&rect);
    // set vtable after base init, then zero the tail fields
    (*(void**)this) = SearchResultsPage_vftable;
    s64 zero = 0;  // src: GUESS (high)
    *(int64_t*)&this->scrollOffset = zero;
    *(int64_t*)&this->scrollTo = zero;
    *(int64_t*)&this->unk90 = zero;
    this->unk98 = 0;
    *(int64_t*)&this->searchTitle = zero;
    this->searchTitleLength = 0;
    return this;
}

// sub_141613ba0  name: SearchResultsPage::MoveSelectionRight  // src: GUESS (confidence: medium) (increments the column at +0x74, clamps to 3 or the last-row remainder, then calls sub_141613100 to r)
// locals: src: GUESS (confidence: medium) (named from their use)
// Advances the column index at +0x74 of the owner at [this+0x68] and updates via sub_141613100.
void SearchResultsPage::MoveSelectionRight() {
    SKD_FN(141613ba0);
    InfiniteList* unk68 = this->resultList;
    int column = (unk68->focusedColumn);
    int curMaxCol = column + 1;
    int count = ((long long)unk68->entriesEnd - (long long)unk68->entriesBegin) >> 3;
    int rem = count % 4;
    int row = unk68->focusedRow;
    if (row != count / 4) {
        if (curMaxCol > 3)
            curMaxCol = 3;
    } else {
        int maxCol = rem - 1;
        if (curMaxCol > maxCol)
            curMaxCol = maxCol;
    }
    if (curMaxCol != column) {
        unk68->focusedColumn = curMaxCol;
        ((unsigned long long (*)(void* a1, void* a2, int a3))SearchResultsPage_SetFocusIndex)(unk68, &this->scrollOffset, curMaxCol + 4 * row);
    }
}

// sub_1416149c0  name: SearchResultsPage::UpdateLayout  // src: GUESS (confidence: medium) (takes SearchResultsPage self, recomputes element rects from grid row count, then dispatches virtual )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1416149c0: updates UI layout bounds and dispatches virtual update calls (+0x18, +0x40) on child elements.
void SearchResultsPage::UpdateLayout(float frameDelta /* src: GUESS (medium) */) {
    SKD_FN(1416149c0);
    Rect7* src = (Rect7*)(&this->scrollOffset);
    AnimatedFloat_Update(src, frameDelta);

    Rect7 tmp;
    if (!this->isFillingList) {
        GridContainer* gc = (GridContainer*)this->resultList;
        tmp = *src;
        sub_1416134c0(gc, frameDelta, &tmp.x0);
    }

    float cur = this->inputLockElapsed;
    if (cur >= this->unkEC) {
        this->isInputLocked = 0;
    }
    UIElem* headerPanelElem = (UIElem*)this->bottomBar;
    this->inputLockElapsed = cur + frameDelta;
    UpdateElem(headerPanelElem, frameDelta);

    float h = (float)g_MenuManager_UpdateViewportLayout_vector_5[1] / g_MenuManager_UpdateViewportLayout_vector_6[2];
    *(uint64_t*)&this->left = 0;
    this->right = 3840.0f;
    this->bottom = h;

    tmp = *src;
    InfiniteList* gc = this->resultList;
    u64 count = (u64)(((((int64_t)gc->entriesEnd) - ((int64_t)gc->entriesBegin)) >> 3) - 1) >> 2;
    float rows = count;
    float base = tmp.x0 + this->unkA0;

    float yEnd;
    float yStart;
    if (rows == 1.0f) {
        yEnd = base + 645.0f;
        yStart = 285.0f;
    } else if (rows == 0.0f) {
        yEnd = base + 890.0f;
        yStart = 530.0f;
    } else {
        yEnd = base + 420.0f;
        yStart = 60.0f;
    }

    UIElem* headerLabelElem = (UIElem*)this->titleText;
    float yTop = yStart + base;
    tmp.x0 = 450.0f;
    tmp.y0 = yTop;
    tmp.x1 = 3200.0f;
    tmp.y1 = yEnd;
    SetRect(headerLabelElem, tmp);

    UIElem* bestLabelElem = (UIElem*)this->sortText;
    yTop += 60.0f;
    yEnd += 60.0f;
    tmp.x0 = 450.0f;
    tmp.y0 = yTop;
    tmp.x1 = 3200.0f;
    tmp.y1 = yEnd;
    SetRect(bestLabelElem, tmp);

    float dy = this->bottom - this->top;
    float boxBottom = dy - 90.0f;
    float boxTop = dy - 180.0f;
    float boxCenterX = (this->right + this->left) * 0.5f;
    float boxRight = boxCenterX + 90.0f;
    float boxLeft = boxCenterX - 90.0f;
    if (this->isDownArrowHovered) {
        boxTop += 5.0f;
        boxBottom += 5.0f;
    }

    UIElem* imgD0 = (UIElem*)this->downArrow->image3;
    float imageY = (boxBottom - boxTop) * 0.5f - 35.0f;
    float imageX = (boxRight - boxLeft) * 0.5f - 80.0f;
    tmp.x0 = imageX;
    tmp.y0 = imageY;
    tmp.x1 = imageX + 160.0f;
    tmp.y1 = imageY + 70.0f;
    SetImageRect(imgD0, tmp);

    UIElem* searchBoxElem = (UIElem*)this->downArrow;
    tmp.x0 = boxLeft;
    tmp.y0 = boxTop;
    tmp.x1 = boxRight;
    tmp.y1 = boxBottom;
    SetRect(searchBoxElem, tmp);

    float altTop = 35.0f;
    float altBottom = 125.0f;
    float altCenterX = (this->right + this->left) * 0.5f;
    float altRight = altCenterX + 90.0f;
    float altLeft = altCenterX - 90.0f;
    if (this->isUpArrowHovered) {
        altTop = 30.0f;
        altBottom = 120.0f;
    }

    UIElem* imgE0 = (UIElem*)this->upArrow->image3;
    float altImageY = (altBottom - altTop) * 0.5f - 35.0f;
    float altImageX = (altRight - altLeft) * 0.5f - 80.0f;
    tmp.x0 = altImageX;
    tmp.y0 = altImageY + 70.0f;
    tmp.x1 = altImageX + 160.0f;
    tmp.y1 = altImageY;
    SetImageRect(imgE0, tmp);

    UIElem* sortBoxElem = (UIElem*)this->upArrow;
    tmp.x0 = altLeft;
    tmp.y0 = altTop;
    tmp.x1 = altRight;
    tmp.y1 = altBottom;
    SetRect(sortBoxElem, tmp);

    UpdateElem((UIElem*)this->titleText, frameDelta);
    UpdateElem((UIElem*)this->sortText, frameDelta);
    UpdateElem((UIElem*)this->upArrow, frameDelta);
    UpdateElem((UIElem*)this->downArrow, frameDelta);
}

// sub_141614ee0  name: SearchResultsPage::SetSortCriteria  // src: GUESS (confidence: medium) (stores two sort fields at +0xc8/+0xcc, rebuilds the sorted list, then calls UpdateSortLabel)
// locals: src: GUESS (confidence: medium) (named from their use)
// Stores two ints into this, dispatches on this->+0x71 to release/rebuild a container, then tail-calls sub_141614e30.
unsigned char* SearchResultsPage::SetSortCriteria(unsigned sortCriteria /* src: GUESS (medium) */, unsigned sortOrder /* src: GUESS (medium) */) {
    SKD_FN(141614ee0);
    SearchResultsPage* resultsPage = (SearchResultsPage*)this;
    resultsPage->unkC8 = sortCriteria;
    resultsPage->sortDirection = sortOrder;
    if (((char*)resultsPage)[0x71]) {
        SortContentList(sortCriteria, sortOrder, ((*(Struct_141614ee0_unk78**)&resultsPage->category))->items);
        Struct_141614ee0_s* s = (Struct_141614ee0_s*)((*(char**)&resultsPage->titleText) + 0x58);
        void* d = s;
        if (s->capacity >= 0x10)
            d = *(void**)s;
        SearchResultsPage_SetItems((SearchResultsPage*)resultsPage, (const char*)d, ((*(Struct_141614ee0_unk78**)&resultsPage->category))->items);
    } else {
        VecTmp v = {};
        GetSortedSearchResults(sortCriteria, sortOrder, &v);
        ((char*)resultsPage)[0x71] = 0;
        {
            Struct_141614ee0_s* s = (Struct_141614ee0_s*)((*(char**)&resultsPage->titleText) + 0x58);
            void* d = s;
            if (s->capacity >= 0x10)
                d = *(void**)s;
            SearchResultsPage_SetItems((SearchResultsPage*)resultsPage, (const char*)d, &v);
        }
        char* rcx = v.p;
        if (v.p) {
            if (((unsigned long long)(v.hi - v.p) & 0xFFFFFFFFFFFFFFF8ull) >= 0x1000) {
                rcx = *(char**)(v.p - 8);
                if ((unsigned long long)(v.p - rcx - 8) > 0x1f)
                    ((void (*)())import_invalid_parameter_noinfo_noreturn)();
            }
            unsigned long long n = (unsigned long long)(v.hi - v.p) & 0xFFFFFFFFFFFFFFF8ull;
            ((void (*)(void*, unsigned long long))operator_delete_sized)(rcx, n >= 0x1000 ? n + 0x27 : n);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    return SearchResultsPage_UpdateSortLabel(resultsPage, resultsPage->unkC8, resultsPage->sortDirection);
}

// sub_141615940  name: SearchResultsPage::Reset  // src: GUESS (confidence: low) (calls vfunc slot 2 on two owned sub-objects at +0xD0 and +0xE0; action is inferred, not identified)
// sub_141615940: calls vfunc[2] on this->+0xD0, then tail-calls vfunc[2] on this->+0xE0.
long long SearchResultsPage::Reset() {
    SKD_FN(141615940);
    UI_Button3* firstObj = this->downArrow;  // src: GUESS (low)
    firstObj->vf2();
    UI_Button3* secondObj = this->upArrow;  // src: GUESS (low)
    return secondObj->vf2();
}
