// FilterSideBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FilterSideBar.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FilterSideBar.cpp.
#include "types/FilterSideBar.h"
#include "types/MemoryManager.h"
#include "types/UI_Text3.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/UI_element.h"
#include "types/MenuPageHost.h"
#include "global_names.h"  // global names

namespace {
// Struct_14161da80_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161da80_vftable {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161da80_vftable) == 0x48, "Struct_14161da80_vftable layout");
}

namespace {
// Struct_14161e830_unkB8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161e830_unkB8 {
    unsigned char _pad_0[0x58];
    unsigned char unk58;                // 58
    unsigned char isSliced;                // 59  src: GUESS (low)
};
static_assert(sizeof(Struct_14161e830_unkB8) == 0x5A, "Struct_14161e830_unkB8 layout");
}

namespace {
// Struct_14161e830_dial_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161e830_dial_2 {
    unsigned char _pad_0[0x84];
    unsigned char fadeElapsed[0x4];  // 84  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14161e830_dial_2) == 0x88, "Struct_14161e830_dial_2 layout");
}

namespace {
// Struct_14161eac0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161eac0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161eac0_unk00) == 0x30, "Struct_14161eac0_unk00 layout");
}

namespace {
// Struct_14161e830_dial: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161e830_dial {
    unsigned char _pad_0[0x70];
    float fadeAlpha;                        // 70  src: GUESS (low)
    float prev;                        // 74  src: GUESS (low)
    float targetAlpha;                        // 78  src: GUESS (low)
    unsigned int fadeEasing;                 // 7C  src: GUESS (low)
    float alt;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14161e830_dial) == 0x84, "Struct_14161e830_dial layout");
}

namespace {
// Struct_14161e830_frame: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161e830_frame {
    unsigned char _pad_0[0x10];
    float frameMin;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    float frameMax;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14161e830_frame) == 0x1C, "Struct_14161e830_frame layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" char DAT_141b59b80[];
extern "C" char DAT_141b58fa0[];
extern "C" char DAT_141b5be00[];
typedef unsigned long long u64;
namespace {

struct Vec3 {
    void* first;
    void* last;
    void* end;
};

struct TC {
    unsigned int color;
    unsigned int align;
};

struct Rect {
    float x0;
    float y0;
    float x1;
    float y1;
};

struct Str {
    long long buf[2];
    unsigned long long size;
    unsigned long long cap;
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369ade0;
extern "C" __m128 DAT_141b5c180;
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_vector_Emplace_reallocate_43870(Vec3* v, char* where, void** val);  // 140143870
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" UI_Text3* UI_Text3_ctor(UI_Text3* self, UI_element* arg2, Str text, void*, const Rect* rect);  // 1415e8bd0
namespace {

struct Widget {
    Struct_14161da80_vftable* vftable;
    char pad08[0x04];
    float top;                          // +0x0C
    float left;                         // +0x10
    float bottom;                       // +0x14
    float right;                        // +0x18
    char pad1C[0x3C];
    Str textA;                          // +0x58
    Str textB;                          // +0x78
    TC tc;                              // +0x98
    char padA0[0x08];
    float unkA8;  // +0xA8
    char padAC[0x2C];
    void* mesh;                         // +0xD8
    unsigned char useB;                 // +0xE0
    char padE1[0x17];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        (void)p;
    }

    __forceinline Widget(void* owner, const char* key) {
        const char* s = (const char*)StringInternMap_GetOrInsert(key);
        Str str;
        str.size = 0;
        str.cap = 0xF;
        *(char*)str.buf = 0;
        unsigned long long len = ~0ULL;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0(str.buf, s, len);
        Rect r;
        _mm_storeu_ps(&r.x0, kVec4_0_0_1_1);
        UI_Text3_ctor((UI_Text3*)this, (UI_element*)owner, str, nullptr, &r);
    }
};

struct Entry {
    Widget* w;
    unsigned int sortField;
    unsigned int sortOrder;
};

__forceinline void* alloc_entry() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
}

__forceinline void update_widget_size(Widget* w, float* tmpA, float* tmpB) {
    float h1 = w->bottom - w->top;
    float width;
    if (w->useB) {
        void* p = &w->textB;
        if (w->textB.cap >= 0x10)
            p = (void*)w->textB.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpA, p, h1, &w->tc);
        width = tmpA[0];
    } else {
        void* p = &w->textA;
        if (w->textA.cap >= 0x10)
            p = (void*)w->textA.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpB, p, h1, &w->tc);
        width = tmpB[0];
    }

    float h2 = w->bottom - w->top;
    float height;
    if (w->useB) {
        void* p = &w->textB;
        if (w->textB.cap >= 0x10)
            p = (void*)w->textB.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpA, p, h2, &w->tc);
        height = tmpA[1];
    } else {
        void* p = &w->textA;
        if (w->textA.cap >= 0x10)
            p = (void*)w->textA.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpB, p, h2, &w->tc);
        height = tmpB[1];
    }

    Rect r;
    *(unsigned long long*)&r.x0 = 0;
    r.x1 = width;
    r.y1 = height;
    (*(void(__fastcall**)(Widget*, Rect*))((char*)w->vftable + 0x40))(w, &r);

    if (w->tc.align != 1) {
        if (w->mesh)
            GRefCountNTSImpl_Release(w->mesh);
        w->mesh = nullptr;
        w->tc.align = 1;
    }
}

__forceinline void* push_entry(Vec3* vec, void** slot) {
    char* cur = (char*)vec->last;
    if ((char*)vec->end == cur)
        return std_vector_Emplace_reallocate_43870(vec, cur, slot);
    *(void**)cur = *slot;
    vec->last = cur + 8;
    return *slot;
}

}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5b6d0[];
namespace {
struct Rel {
    char* p;
    Rel(char* x) : p(x) {}
    ~Rel() { Sizing_mpSizer_DeleteAllChildren(p); }
};
struct Free {
    long long p;
    Free(long long x) : p(x) {}
    ~Free() { ((void (*)(long long))operator_delete_sized)(p); }
};
}
namespace {
// Struct_14161e830_elemA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161e830_elemA {
    Struct_14161da80_vftable* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    unsigned int rightEdge;                 // 14  src: GUESS (medium)
    float screenH;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14161e830_elemA) == 0x20, "Struct_14161e830_elemA layout");
}
namespace {
// Struct_14161e830_elemB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161e830_elemB {
    Struct_14161da80_vftable* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    unsigned int rightEdge;                 // 14  src: GUESS (medium)
    float screenH;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x50];
    unsigned int leftBorder;  // 6C  src: GUESS (low)
    unsigned char _pad_70[0x4];
    unsigned int topBorder;  // 74  src: GUESS (low)
    unsigned char _pad_78[0x4];
    unsigned int rightBorder;  // 7C  src: GUESS (low)
    unsigned char _pad_80[0x4];
    float bottomBorder;  // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_14161e830_elemB) == 0x88, "Struct_14161e830_elemB layout");
}
extern "C" char vtbl_141b59880[];
extern "C" int DAT_1420db8a4;
extern "C" float DAT_1420db8b8;
namespace {
struct Rect_14161e830 {
    uint64_t xy;
    float w;
    float h;
};
}
namespace {
// Struct_14161eac0_scrollerBRaw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161eac0_scrollerBRaw {
    Struct_14161eac0_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14161eac0_scrollerBRaw) == 0x10, "Struct_14161eac0_scrollerBRaw layout");
}
namespace {
// Struct_14161eac0_scrollerARaw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161eac0_scrollerARaw {
    Struct_14161eac0_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161eac0_scrollerARaw) == 0x18, "Struct_14161eac0_scrollerARaw layout");
}
namespace {
// Struct_14161eac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161eac0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x28];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned char _pad_68[0x18];
    float unk80;                        // 80
    float unk84;                        // 84
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x8];
    unsigned int unk94;                 // 94
    unsigned long long unk98;           // 98
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned short unkA8;               // A8
    unsigned char _pad_AA[0x6];
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_14161eac0_self) == 0xE0, "Struct_14161eac0_self layout");
}
typedef uint64_t u64;
typedef uint32_t u32;
namespace {
struct Str_14161eac0 {
    char buf[16];
    u64 size;
    u64 cap;
};

struct Rect_14161eac0 {
    __m128 v;
};
}
extern "C" void UI_bottomBar_Initialize(void* self, MenuPageHost* arg);  // 1415e6c50
extern "C" void* UI_bottomBar_ctor(char* self, void* parent);  // 1415e6cf0
extern "C" void UI_element_SetVisible(char* a, unsigned char b);  // 1415e7770
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" void UIFrame_InitLayout(char* self, u32 mode);  // 1415ec240
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void UI_element_SetRect(void* self, unsigned int src);  // 1415e7b50
extern "C" void* DAT_14369aea8;
extern "C" char DAT_1420db890[];
extern "C" float DAT_1420db8b0[];
extern "C" char vtbl_141b59b80[];
namespace {

struct MMBase {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t) noexcept {
        (void)p;
    }
};

struct Obj90A : MMBase {
    char pad[0x90];
    __forceinline Obj90A(void* parent) {
        UI_bottomBar_ctor((char*)this, parent);
    }
};

struct ObjB8 : MMBase {
    void* vtbl;
    char pad[0xA8];
    void* tex;
    __forceinline ObjB8(void* parent) {
        UI_image_ctor((char*)this, parent);
        vtbl = vtbl_141b59880;
    }
};

struct ObjScroller : MMBase {
    void* vtbl;
    char pad[0x68];
    u64 f70;
    u64 f78;
    u64 f80;
    u32 f88;
    unsigned char f8c;
    char pad2[3];
    __forceinline ObjScroller(void* parent) {
        Rect_14161eac0 r;
        r.v = _mm_load_ps((const float*)&kVec4_0_0_1_1);
        UI_element_ctor_e7a50(this, parent, 0, (const float*)&r);
        vtbl = vtbl_141b59b80;
        f70 = 0;
        f78 = 0;
        f80 = 0;
        f88 = 0;
        f8c = 1;
    }
};

struct TexNode {
    u32 id;
    u32 pad;
    char gap[0x20];
    float* data;
    TexNode* next;
};

struct Vec4 {
    u64 lo;
    float x;
    float y;
};

}
struct SearchResultsPage;
namespace {
struct Struct_14161d150_record;
}
namespace {
// Struct_14161d150_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161d150_unk60 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x10];
    Struct_14161d150_record* resultsPage;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    long long currentPage;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_14161d150_unk60) == 0x78, "Struct_14161d150_unk60 layout");
}
// UI_Text3 in sub_14161d150: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_14161d150_record: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of SearchResultsPage, field names from there)
struct Struct_14161d150_record {
    unsigned char _pad_0[0x78];
    char* category;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x28];
    char* titleText;  // A8  src: GUESS (low)
    unsigned char _pad_B0[0x18];
    unsigned int idLow;                 // C8  src: GUESS (low)
    unsigned int idHigh;                 // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_14161d150_record) == 0xD0, "Struct_14161d150_record layout");
}
namespace {
// Struct_14161d150_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161d150_entry {
    unsigned char _pad_0[0x8];
    unsigned int idLow;                 // 08  src: GUESS (low)
    unsigned int idHigh;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14161d150_entry) == 0x10, "Struct_14161d150_entry layout");
}
extern "C" void SortContentList(int a, int b, void* c);  // 1415e4c80
extern "C" void SearchResultsPage_SetItems(SearchResultsPage* a, const char* b, void* c);  // 141615970
extern "C" long long GetSortedSearchResults(unsigned int a, unsigned int b, void* c);  // 1415c2260
extern "C" void SearchResultsPage_UpdateSortLabel(SearchResultsPage* a, int b, int c);  // 141614e30

// sub_14161d650  name: FilterSideBar::UpdateFocusIndex  // src: GUESS (confidence: medium) (updates unk9C focus index, toggles focus flags via virtual calls, resets smoothed scroll values; cal)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: 3 x call [rax+0x28].
// sub_14161d650: ArrowScroller focus-index update (flags, UIMenuFocus call, smoothed-value block)
void** FilterSideBar::UpdateFocusIndex() {
    SKD_FN(14161d650);
    int focusIndex = this->selectedIndex - 1;  // src: GUESS (medium)
    void** ret;  // src: GUESS (low)
    if (focusIndex >= 0) {
        char* focusFlagA = (char*)this->downArrow;  // src: GUESS (low)
        if (*(void***)focusFlagA == (void**)ArrowScroller_vftable) {
            focusFlagA[8] = 1;
        } else {
            (*(void* (**)(char*, unsigned int)) & ((*(void***)focusFlagA)[5]))(focusFlagA, true);
        }
        char* focusFlagB = (char*)this->upArrow;  // src: GUESS (low)
        bool flagOn = focusIndex != 0;  // src: GUESS (medium)
        if (*(void***)focusFlagB == (void**)ArrowScroller_vftable) {
            focusFlagB[8] = flagOn;
        } else {
            (*(void* (**)(char*, unsigned int)) & ((*(void***)focusFlagB)[5]))(focusFlagB, flagOn);
        }
        SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, 0, 0);  // retail sets only ecx / rdx (+71 .. +7d); the callee reads two arguments
        ret = 0;
    } else {
        char* flagC = (char*)this->upArrow;  // src: GUESS (low)
        focusIndex = 0;
        ret = *(void***)flagC;
        if (*(void***)flagC == (void**)ArrowScroller_vftable) {
            flagC[8] = 0;
        } else {
            ret = (void**)(*(void* (**)(char*, unsigned int)) & ((*(void***)flagC)[5]))(flagC, false);
        }
    }
    if (focusIndex != this->selectedIndex) {
        float smoothRate = *(float*)kFloat_0p25;  // src: GUESS (low)
        this->selectedIndex = focusIndex;
        float prevValue = this->scrollOffset;  // src: GUESS (medium)
        float targetValue = -((float)focusIndex * this->itemSpacing);  // src: GUESS (medium)
        float newValue;  // src: GUESS (medium)
        if (prevValue == targetValue) {
            smoothRate = 0.0f;
            newValue = targetValue;
        } else {
            newValue = prevValue;
        }
        this->scrollOffset = newValue;
        this->scrollFrom = prevValue;
        this->scrollTo = targetValue;
        this->scrollDuration = smoothRate;
        this->scrollCurve = 1;
        *(long long*)&this->scrollElapsed = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_14161da80  name: FilterSideBar::InitSortOptions  // src: GUESS (confidence: medium) (builds five sort-option widgets Alphabetical, Date, MostPopular and pushes Entry records into the se)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14161da80: initializes sort option UI elements ("Alphabetical", "Date", "MostPopular")
void* FilterSideBar::InitSortOptions() {
    SKD_FN(14161da80);
    union {
        void* ptr;
        float f[2];
    } tmpA;
    float tmpB[2];

    Widget* hdr = (Widget*)this->sortHeading;
    if (hdr->unkA8 != 115.0f) {
        if (hdr->mesh)
            GRefCountNTSImpl_Release(hdr->mesh);
        hdr->mesh = nullptr;
        hdr->unkA8 = 115.0f;
    }

    Widget* headerA = (Widget*)this->sortHeading;
    float labelHeight = headerA->bottom - headerA->top;
    float width0;
    if (headerA->useB) {
        void* p = &headerA->textB;
        if (headerA->textB.cap >= 0x10)
            p = (void*)headerA->textB.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpA.f, p, labelHeight, &headerA->tc);
        width0 = tmpA.f[0];
    } else {
        void* p = &headerA->textA;
        if (headerA->textA.cap >= 0x10)
            p = (void*)headerA->textA.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpB, p, labelHeight, &headerA->tc);
        width0 = tmpB[0];
    }

    Widget* headerB = (Widget*)this->sortHeading;
    float secondHeight = headerB->bottom - headerB->top;
    float height0;
    if (headerB->useB) {
        void* p = &headerB->textB;
        if (headerB->textB.cap >= 0x10)
            p = (void*)headerB->textB.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpA.f, p, secondHeight, &headerB->tc);
        height0 = tmpA.f[1];
    } else {
        void* p = &headerB->textA;
        if (headerB->textA.cap >= 0x10)
            p = (void*)headerB->textA.buf[0];
        MeasureTextExtent(g_pGFxDrawTextManager, tmpB, p, secondHeight, &headerB->tc);
        height0 = tmpB[1];
    }

    Rect measureRect;
    *(unsigned long long*)&measureRect.x0 = 0;
    measureRect.x1 = width0;
    measureRect.y1 = height0;
    Widget* wCall = (Widget*)this->sortHeading;
    (*(void(__fastcall**)(Widget*, Rect*))(wCall->vftable)->unk40)(wCall, &measureRect);

    Widget* headerC = (Widget*)this->sortHeading;
    if (headerC->tc.color != 0xFF888888u) {
        if (headerC->mesh)
            GRefCountNTSImpl_Release(headerC->mesh);
        headerC->mesh = nullptr;
        headerC->tc.color = 0xFF888888u;
    }

    Widget* headerD = (Widget*)this->sortHeading;
    if (headerD->tc.align != 1) {
        if (headerD->mesh)
            GRefCountNTSImpl_Release(headerD->mesh);
        headerD->mesh = nullptr;
        headerD->tc.align = 1;
    }

    Vec3* vec = (Vec3*)&this->itemsBegin;

    Widget* item0 = new Widget(this, "Alphabetical (Ascending)");
    update_widget_size(item0, tmpA.f, tmpB);
    Entry* entryA = (Entry*)alloc_entry();
    tmpA.ptr = entryA;
    if (entryA) {
        entryA->w = item0;
        *(unsigned long long*)&entryA->sortField = 0;
    } else {
        entryA = nullptr;
    }
    tmpA.ptr = entryA;
    push_entry(vec, &tmpA.ptr);

    Widget* item1 = new Widget(this, "Alphabetical (Descending)");
    update_widget_size(item1, tmpA.f, tmpB);
    Entry* entryB = (Entry*)alloc_entry();
    tmpA.ptr = entryB;
    if (entryB) {
        entryB->w = item1;
        entryB->sortField = 0;
        entryB->sortOrder = 1;
    } else {
        entryB = nullptr;
    }
    tmpA.ptr = entryB;
    push_entry(vec, &tmpA.ptr);

    Widget* item2 = new Widget(this, "Date (Ascending)");
    update_widget_size(item2, tmpA.f, tmpB);
    Entry* entryC = (Entry*)alloc_entry();
    tmpA.ptr = entryC;
    if (entryC) {
        entryC->w = item2;
        *(unsigned long long*)&entryC->sortField = 2;
    } else {
        entryC = nullptr;
    }
    tmpA.ptr = entryC;
    push_entry(vec, &tmpA.ptr);

    Widget* item3 = new Widget(this, "Date (Descending)");
    update_widget_size(item3, tmpA.f, tmpB);
    Entry* entryD = (Entry*)alloc_entry();
    tmpA.ptr = entryD;
    if (entryD) {
        entryD->w = item3;
        entryD->sortField = 2;
        entryD->sortOrder = 1;
    } else {
        entryD = nullptr;
    }
    tmpA.ptr = entryD;
    push_entry(vec, &tmpA.ptr);

    Widget* item4 = new Widget(this, "MostPopular");
    update_widget_size(item4, tmpA.f, tmpB);
    Entry* entryE = (Entry*)alloc_entry();
    tmpA.ptr = entryE;
    if (entryE) {
        entryE->w = item4;
        entryE->sortField = 3;
        entryE->sortOrder = 1;
    } else {
        entryE = nullptr;
    }
    tmpA.ptr = entryE;
    return push_entry(vec, &tmpA.ptr);
}

// sub_14161e7a0  name: FilterSideBar::~FilterSideBar  // src: GUESS (confidence: high) (sets vtable pointer, releases member at +0x58 and buffer at +0x68, then tail-calls base dtor)
// FilterSideBar dtor: set vptr, release member at +0x58, free buffer at +0x68 (size-checked), tail-call base dtor.
void FilterSideBar::Destruct() {
    SKD_FN(14161e7a0);
    *(void**)this = FilterSideBar_vftable;
    {
        Rel r((char*)this->bottomBar);
    }
    long long arrayBegin = (long long)this->itemsBegin;  // src: GUESS (confidence: medium)
    if (arrayBegin) {
        if (((unsigned long long)((long long)this->itemsCapacityEnd - arrayBegin) & ~7ULL) >= 0x1000ULL) {
            if ((unsigned long long)(arrayBegin - *(long long*)(arrayBegin - 8) - 8) > 0x1FULL)
                _invalid_parameter_noinfo_noreturn();
            arrayBegin = *(long long*)(arrayBegin - 8);
        }
        {
            Free f(arrayBegin);
        }
        this->itemsBegin = 0;
        this->itemsEnd = 0;
        this->itemsCapacityEnd = 0;
    }
    return this->UI_element::Destruct();
}

// sub_14161e830  name: FilterSideBar::UpdateLayout  // src: GUESS (confidence: medium) (one-shot flag at 0xA8 gates layout of child elements sized by screen height; dial state and offsets )
// sub_14161e830: updates UI element layout, bounds, and transition state
void FilterSideBar::UpdateLayout_14161e830() {
    SKD_FN(14161e830);
    if (*(uint8_t*)&this->needsLayout) {
        *(uint8_t*)&this->needsLayout = 0;
        float s = g_MenuManager_UpdateViewportLayout_float + 1.0f;  // src: GUESS (low) scale plus one
        *(uint64_t*)&this->left = 0;  // src: GUESS (confidence: low) (read off the code: member FilterSideBar)
        this->right = 1140.0f;
        Rect_14161e830 rect;  // src: GUESS (medium) rect passed to element layout calls
        rect.xy = 0;
        this->bottom = s * 2160.0f;

        Struct_14161e830_frame* frame = (Struct_14161e830_frame*)this->downArrow;  // src: GUESS (medium) frame element
        float scale = g_MenuManager_UpdateViewportLayout_float;  // src: GUESS (low) global scale factor
        float screenH = (float)g_MenuManager_UpdateViewportLayout_int_3 / scale;  // src: GUESS (medium) screen height
        float frameMax = frame->frameMax;  // src: GUESS (medium) frame top bound
        float frameMin = frame->frameMin;  // src: GUESS (medium) frame bottom bound
        rect.h = screenH;
        float offset = (screenH - (frameMax - frameMin) * (scale + 1.0f) * 0.5f) - (frameMax + frameMin) * 0.5f;  // src: GUESS (low) centering offset
        rect.w = 3880.0f;
        frame->frameMin = frameMin + offset;
        frame->frameMax = frameMax + offset;

        Struct_14161e830_elemA* elemA = (Struct_14161e830_elemA*)this->backgroundImage;  // src: GUESS (medium) first child element
        if ((char*)elemA->vtbl == vtbl_141b59880) {
            elemA->screenH = screenH;
            (*(uint64_t*)&elemA->topLeft) = 0;
            elemA->rightEdge = 0x45728000;
        } else {
            (*(void (**)(void*, Rect_14161e830*))(elemA->vtbl)->unk40)(elemA, &rect);
        }

        Struct_14161e830_elemB* elemB = (Struct_14161e830_elemB*)this->panelImage;  // src: GUESS (medium) second child element
        rect.w = 1050.0f;
        rect.h = screenH;
        rect.xy = 0;
        if ((char*)elemB->vtbl == vtbl_141b59880) {
            elemB->screenH = screenH;
            (*(uint64_t*)&elemB->topLeft) = 0;
            elemB->rightEdge = 0x44834000;
        } else {
            (*(void (**)(void*, Rect_14161e830*))(elemB->vtbl)->unk40)(elemB, &rect);
        }

        ((Struct_14161e830_unkB8*)this->panelImage)->isSliced = 1;
        ((Struct_14161e830_unkB8*)this->panelImage)->unk58 = 0;
        uint32_t* elemBWords = (uint32_t*)this->panelImage;  // src: GUESS (low) word view of elemB
        elemBWords[0x1C] = 0x3DCCCCCD;
        elemBWords[0x1E] = 0x3DCCCCCD;
        elemBWords[0x20] = 0x3DCCCCCD;
        elemBWords[0x22] = 0x3DCCCCCD;
        Struct_14161e830_elemB* elemB2 = (Struct_14161e830_elemB*)this->panelImage;  // src: GUESS (low) same element as elemB
        elemB2->bottomBorder = screenH - 1950.0f;
        elemB2->leftBorder = 0x42D20000;
        elemB2->topBorder = 0x43520000;
        elemB2->rightBorder = 0x42D20000;
    }

    Struct_14161e830_dial* dial = (Struct_14161e830_dial*)this->upArrow;  // src: GUESS (medium) dial element
    int slot = 0;  // src: GUESS (low) index multiplier
    float pickVal = 0.25f;  // src: GUESS (low) selected value
    this->selectedIndex = 0;
    if (dial->targetAlpha != 0.25f) {
        float prev = dial->fadeAlpha;  // src: GUESS (low) previous value
        float alt = 0.25f;  // src: GUESS (low) alternate value
        if (prev == 0.25f) {
            alt = 0.0f;
        } else {
            pickVal = prev;
        }
        dial->fadeAlpha = pickVal;
        dial->prev = prev;
        dial->alt = alt;
        *(uint32_t*)&dial->targetAlpha = 0x3E800000;
        dial->fadeEasing = 1;
        *(uint64_t*)((Struct_14161e830_dial_2*)dial)->fadeElapsed = 0;
        slot = this->selectedIndex;
    }

    float prevY = this->scrollOffset;  // src: GUESS (low) previous Y position
    float delta = (float)slot * this->itemSpacing;  // src: GUESS (low) scaled slot offset
    *(uint64_t*)&this->scrollCurve = 1;
    this->scrollFrom = prevY;
    *(uint64_t*)&this->scrollElapsed = 0;
    float negDelta = -delta;  // src: GUESS (low) negated offset
    this->scrollOffset = negDelta;
    this->scrollTo = negDelta;
}

// sub_14161eac0  name: FilterSideBar::FilterSideBar  // src: GUESS (confidence: medium) (Builds header, sort button, three icons and two scrollers into self offsets; sets vtable-like field )
// sub_14161eac0: initializes UI container widgets (header, sort button, 3 UI_image3 icons, 2 ArrowScrollers)
void* FilterSideBar::Construct_14161eac0(MenuPageHost* parent /* src: GUESS (high) */) {
    SKD_FN(14161eac0);
    *(void**)&this->viewport = g_MenuManager_UpdateViewportLayout_vector_4;
    this->pageHost = parent;

    Obj90A* headerWidget = new Obj90A(((char*)this));  // src: GUESS (medium)
    this->bottomBar = headerWidget;
    UI_bottomBar_Initialize(headerWidget, parent);

    this->vf11();

    float layoutHeight = (g_MenuManager_UpdateViewportLayout_vector_6[2] + 1.0f) * 2160.0f;  // src: GUESS (low)
    *(u64*)&this->left = 0;
    this->right = 1140.0f;
    this->bottom = layoutHeight;
    this->unk50 = 10;
    this->listTop = 820.0f;
    this->itemSpacing = 100.0f;
    (*(unsigned long long*)&this->scrollDelay) = 0;
    float oldF80 = this->scrollOffset;  // src: GUESS (low)
    *(u32*)&this->scrollOffset = 0;
    this->scrollFrom = oldF80;
    *(unsigned int*)&this->scrollTo = 0;
    *(u64*)&this->scrollCurve = 3;
    this->scrollElapsed = 0;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_Text3* sortButton = (UI_Text3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, false);  // src: GUESS (medium)
    UI_Text3* sortButtonRes;  // src: GUESS (medium)
    if (sortButton) {
        const char* sortLabel = (const char*)StringInternMap_GetOrInsert("Sort Results");  // src: GUESS (high)
        Str_14161eac0 labelStr;  // src: GUESS (medium)
        labelStr.size = 0;
        labelStr.cap = 0xF;
        labelStr.buf[0] = 0;
        size_t labelLen = -1;  // src: GUESS (medium)
        do {
            ++labelLen;
        } while (sortLabel[labelLen] != 0);
        std_string_assign_0d1b0((long long*)&labelStr, sortLabel, labelLen);
        Rect_14161eac0 rect;  // src: GUESS (medium)
        rect.v = _mm_load_ps((const float*)&kVec4_0_0_1_1);
        sortButtonRes = ((UI_Text3 * (*)(UI_Text3 * self, void* a2, Str_14161eac0 s, void* /*a4*/, const Rect_14161eac0* r)) UI_Text3_ctor)(sortButton, this, labelStr, nullptr, &rect);
    } else {
        sortButtonRes = nullptr;
    }
    this->sortHeading = sortButtonRes;

    ObjB8* icon1 = new ObjB8(((char*)this));  // src: GUESS (medium)
    this->backgroundImage = icon1;
    TexNode* node1 = (TexNode*)g_pListNode_2;  // src: GUESS (medium)
    float* tex1;  // src: GUESS (low)
    if (node1) {
        while (node1->id != 3) {
            node1 = node1->next;
            if (!node1)
                goto no_t1;
        }
        tex1 = node1->data;
    } else {
    no_t1:
        tex1 = nullptr;
    }
    icon1->tex = tex1;
    float posX1 = 50.0f;  // src: GUESS (low)
    float posY1 = 50.0f;  // src: GUESS (low)
    if (tex1) {
        posY1 = tex1[3];
        posX1 = tex1[2];
    }
    Vec4 texPos;  // src: GUESS (medium)
    texPos.lo = 0;
    texPos.x = posX1;
    texPos.y = posY1;
    (*(void (**)(ObjB8*, Vec4*))((Struct_14161da80_vftable*)icon1->vtbl)->unk40)(icon1, &texPos);

    ObjB8* icon2 = new ObjB8(((char*)this));  // src: GUESS (medium)
    this->panelImage = icon2;
    TexNode* node2 = (TexNode*)g_pListNode_2;  // src: GUESS (medium)
    float* tex2;  // src: GUESS (low)
    if (node2) {
        while (node2->id != 4) {
            node2 = node2->next;
            if (!node2)
                goto no_t2;
        }
        tex2 = node2->data;
    } else {
    no_t2:
        tex2 = nullptr;
    }
    icon2->tex = tex2;
    float posX2 = 50.0f;  // src: GUESS (low)
    float posY2 = 50.0f;  // src: GUESS (low)
    if (tex2) {
        posY2 = tex2[3];
        posX2 = tex2[2];
    }
    texPos.lo = 0;
    texPos.x = posX2;
    texPos.y = posY2;
    (*(void (**)(ObjB8*, Vec4*))((Struct_14161da80_vftable*)icon2->vtbl)->unk40)(icon2, &texPos);

    ObjB8* icon3 = new ObjB8(((char*)this));  // src: GUESS (medium)
    this->dividerImage = icon3;
    TexNode* node3 = (TexNode*)g_pListNode_2;  // src: GUESS (medium)
    float* tex3;  // src: GUESS (low)
    if (node3) {
        while (node3->id != 5) {
            node3 = node3->next;
            if (!node3)
                goto no_t3;
        }
        tex3 = node3->data;
    } else {
    no_t3:
        tex3 = nullptr;
    }
    icon3->tex = tex3;
    float posX3 = 50.0f;  // src: GUESS (low)
    float posY3 = 50.0f;  // src: GUESS (low)
    if (tex3) {
        posY3 = tex3[3];
        posX3 = tex3[2];
    }
    texPos.lo = 0;
    texPos.x = posX3;
    texPos.y = posY3;
    (*(void (**)(ObjB8*, Vec4*))((Struct_14161da80_vftable*)icon3->vtbl)->unk40)(icon3, &texPos);

    ObjScroller* scrollerA = new ObjScroller(((char*)this));  // src: GUESS (medium)
    this->upArrow = scrollerA;
    UIFrame_InitLayout((char*)scrollerA, 0);
    Struct_14161eac0_scrollerARaw* scrollerARaw = (Struct_14161eac0_scrollerARaw*)this->upArrow;  // src: GUESS (low)
    if (scrollerARaw->vtbl == (void*)vtbl_141b59b80)
        scrollerARaw->isVisible = 0;
    else
        (*(void (**)(unsigned char*, unsigned int))(scrollerARaw->vtbl)->unk28)((unsigned char*)scrollerARaw, false);

    ObjScroller* scrollerB = new ObjScroller(((char*)this));  // src: GUESS (medium)
    this->downArrow = scrollerB;
    UIFrame_InitLayout((char*)scrollerB, 1);
    Struct_14161eac0_scrollerBRaw* scrollerBRaw = (Struct_14161eac0_scrollerBRaw*)this->downArrow;  // src: GUESS (low)
    if (scrollerBRaw->vtbl == (void*)vtbl_141b59b80)
        scrollerBRaw->isVisible = 1;
    else
        (*(void (**)(unsigned char*, unsigned int))(scrollerBRaw->vtbl)->unk28)((unsigned char*)scrollerBRaw, true);

    Struct_14161eac0_scrollerARaw* scrollerAChar = (Struct_14161eac0_scrollerARaw*)this->upArrow;  // src: GUESS (low)
    scrollerAChar->left += 10.0f;
    scrollerAChar->right += 10.0f;
    (this->needsLayout) = 0x101;
    return this->InitSortOptions();
}

// sub_14161d150  name: FilterSideBar::ApplySelectedSort  // src: GUESS (confidence: medium) (copies the chosen entry's sort mode and direction to the results page, sorts its list, updates the sort label)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14161d150: refresh UI menu record from a1->...; release buffer; tail-call UIMenuOK helper.
void* FilterSideBar::ApplySelectedSort() {
    SKD_FN(14161d150);
    struct Tmp {
        long long a;
        long long b;
        long long c;
    };
    Struct_14161d150_entry* entry = (Struct_14161d150_entry*)((char**)this->itemsBegin)[(long long)this->selectedIndex];  // src: GUESS (low)
    unsigned idHigh = entry->idHigh;  // src: GUESS (low)
    unsigned idLow = entry->idLow;  // src: GUESS (low)
    Struct_14161d150_record* record = ((Struct_14161d150_unk60*)this->pageHost)->resultsPage;  // src: GUESS (medium)
    record->idLow = idLow;
    record->idHigh = idHigh;
    if (((char*)record)[0x71]) {
        SortContentList(idLow, idHigh, record->category + 0x20);
        char* nameData = record->titleText + 0x58;  // src: GUESS (low)
        if (((UI_Text3*)record->titleText)->textCapacity >= 0x10)
            nameData = *(char**)nameData;
        SearchResultsPage_SetItems((SearchResultsPage*)record, nameData, record->category + 0x20);
    } else {
        Tmp tmp;  // src: GUESS (low)
        tmp.a = 0;
        tmp.b = 0;
        tmp.c = 0;
        GetSortedSearchResults(idLow, idHigh, &tmp);
        ((char*)record)[0x71] = 0;
        char* nameData = record->titleText + 0x58;  // src: GUESS (low)
        if (((UI_Text3*)record->titleText)->textCapacity >= 0x10)
            nameData = *(char**)nameData;
        SearchResultsPage_SetItems((SearchResultsPage*)record, nameData, &tmp);
        long long buf = tmp.a;  // src: GUESS (low)
        if (tmp.a) {
            if (((tmp.c - tmp.a) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000) {
                buf = *(long long*)(tmp.a - 8);
                if ((unsigned long long)(tmp.a - buf - 8) > 0x1F)
                    ((void (*)())_invalid_parameter_noinfo_noreturn)();
            }
            unsigned long long bufferSize = (unsigned long long)(tmp.c - tmp.a) & 0xFFFFFFFFFFFFFFF8ULL;  // src: GUESS (low)
            ((void (*)(void*, unsigned long long))operator_delete_sized)((void*)buf, bufferSize >= 0x1000 ? bufferSize + 0x27 : bufferSize);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    SearchResultsPage_UpdateSortLabel((SearchResultsPage*)record, record->idLow, record->idHigh);
    ((Struct_14161d150_unk60*)this->pageHost)->unk08 -= 4;
    ((Struct_14161d150_unk60*)this->pageHost)->currentPage = (long long)((Struct_14161d150_unk60*)this->pageHost)->resultsPage;
    typedef void* (*fn_t)(unsigned, const char*);
    return ((fn_t)SendMarketplaceEvent_c1cc0)(3u, "UIMenuOK");
}
