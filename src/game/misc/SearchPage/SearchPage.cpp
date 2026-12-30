// SearchPage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SearchPage.h
#include "polymorphic_object.h"
#include "types/Struct_141611c60.h"
#include "types/Struct_141611be0.h"
#include "types/SearchPage.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141611c60_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141611c60_entry_2 {
    unsigned char _pad_0[0xDC];
    unsigned char elapsedTime[0x4];  // DC  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141611c60_entry_2) == 0xE0, "Struct_141611c60_entry_2 layout");
}

namespace {
// Struct_141611c60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611c60_entry {
    unsigned char _pad_0[0xC8];
    float startPos;                        // C8  src: GUESS (low)
    float fromPos;                        // CC  src: GUESS (medium)
    float targetPos;                        // D0  src: GUESS (low)
    int isAnimating;                          // D4  src: GUESS (medium)
    float fadeAlpha;                        // D8  src: GUESS (low)
    unsigned char _pad_DC[0x18];
    int count;                          // F4  src: GUESS (medium)
    float rowHeight;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141611c60_entry) == 0xFC, "Struct_141611c60_entry layout");
}

namespace {
// Struct_141611c60_sink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611c60_sink {
    void* unk00;                        // 00
    bool isVisible;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141611c60_sink) == 0x10, "Struct_141611c60_sink layout");
}

namespace {
// Struct_141611c60_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611c60_str {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned int cursorPosition;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141611c60_str) == 0x38, "Struct_141611c60_str layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" void std_String_base_Xran(void);  // 140114ab0
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" int UI_textField_CursorX(void* p);  // 141610fb0
extern "C" int TextEdit_HandleCharInput(void* p, unsigned char c);  // 141610ca0
extern "C" char DAT_1420dab60;
extern "C" char DAT_1420dac54;
extern "C" char DAT_141b58f80[];
extern "C" float DAT_141b5c01c;
extern "C" float DAT_141b5c05c;
extern "C" char DAT_141b5c5d0[];
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void** a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" void sub_141621e10(void* self);
extern "C" void sub_141621f20(void* self);
extern "C" char vtbl_141b5ba50[];
extern "C" void* vtbl_141b5aff0[];
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
namespace {
struct BaseGuard {
    long long* p;  // src: GUESS (medium)
    ~BaseGuard() { UI_element_dtor(p); }
};
}
extern "C" char DAT_141b5aff0[];
extern "C" char DAT_141b5c180[];
namespace {
// Struct_141611410_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611410_v14 {
    unsigned char _pad_0[0x8];
    unsigned char isVisible;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x5F];
    void* detailTitle;                        // 68  src: GUESS (low)
    void* detailBody;                        // 70  src: GUESS (low)
    void* detailFooter;                        // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_141611410_v14) == 0x80, "Struct_141611410_v14 layout");
}
typedef uint64_t u64;
typedef uint32_t ColorBytes;
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" float* sub_1415d2c20(void* result, void* a2, void* a3, float a4);
extern "C" float* DrawMenuText(void* out, void* bounds, void* a3, long long a4, int a5, unsigned int a6);  // 1415d2de0
extern "C" void sub_141610900(char* self, ColorBytes a2);
extern "C" __m128 DAT_141b5c610;
extern "C" __m128 DAT_141b5c5b0;
extern "C" __m128i DAT_141b5c0d0;
extern "C" float DAT_141b5bf54;
namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline StdString(const char* s) {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        u64 len = 0xFFFFFFFFFFFFFFFFULL;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0(this, s, len);
    }

    __forceinline void append(const char* s, u64 n) {
        std_string_append_14530(this, s, n);
    }

    __forceinline const char* c_str() const {
        const char* p = buf;
        if (res >= 0x10)
            p = ptr;
        return p;
    }

    __forceinline ~StdString() {
        u64 r = res;
        if (r >= 0x10) {
            u64 sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1F) {
                    ((void (*)())_invalid_parameter_noinfo_noreturn)();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }
};

}

// sub_141611640  name: SearchPage::Update  // src: GUESS (confidence: medium) (per-frame deltaTime method handling text-buffer edits, scroll clamping, then child vcall dispatch)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141611640: per-frame UI menu cursor update (string erase via memmove, clamp scroll to [1325,2515], vcall dispatch)
long long SearchPage::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(141611640);
    if (this->isMissingContentShown) {
        void* o = this->missingContentPanel;
        (*(void (**)(void*))(*(char**)o + 0x18))(o);
    }
    char eraseRequested = g_SearchPage_Update_flag;  // src: GUESS (medium) pending erase flag
    char pendingKey = g_SearchPage_Update_byte;  // src: GUESS (medium) 0xFF means no key queued
    g_SearchPage_Update_byte = 0xFF;
    g_SearchPage_Update_flag = 0;
    if (eraseRequested) {
        unsigned long long cursorPos = (unsigned long long)(long long)this->cursorPosition;  // src: GUESS (medium)
        unsigned long long size = (unsigned long long)this->searchTextLength;  // src: GUESS (high)
        if (cursorPos < size) {
            char* text = (char*)&this->searchText;  // src: GUESS (medium) text buffer inline at 0x68
            u64 count = 1;  // src: GUESS (medium)
            u64 remaining = size - cursorPos;  // src: GUESS (medium)
            if (remaining < count) count = remaining;
            if (this->searchTextCapacity >= 0x10) text = *(char**)text;  // capacity >= 16 means heap pointer
            size = size - count;
            *(unsigned long long*)&this->searchTextLength = size;
            crt_memmove(text + cursorPos, text + cursorPos + count, size - cursorPos + 1);
        }
    }
    if (pendingKey != (char)0xFF) {
        char* text = (char*)&this->searchText;  // src: GUESS (medium) text buffer inline at 0x68
        if (!TextEdit_HandleCharInput(text, pendingKey)) {
            SendMarketplaceEvent(0x17);
            this->cursorPosition = 0;
            this->searchTextLength = nullptr;
            if (this->searchTextCapacity >= 0x10) text = *(char**)text;
            *text = 0;
            SendMarketplaceEvent_c1cc0(3, str_UIMenuCancel, 0, 0);
        }
    }
    float scrollBase = this->textLeft;  // src: GUESS (medium)
    float scrollTotal = (float)UI_textField_CursorX(&this->searchText) + scrollBase;  // src: GUESS (medium)
    if (scrollTotal > kFloat_2515) {
        float overshoot = kFloat_2515 - scrollTotal;  // src: GUESS (medium)
        float newOffset = overshoot + this->textRight;  // src: GUESS (medium)
        this->textLeft = overshoot + this->textLeft;
        this->textRight = newOffset;
    }
    if (scrollTotal < kFloat_1325) {
        float undershoot = kFloat_1325 - scrollTotal;  // src: GUESS (medium)
        float newOffset = undershoot + this->textRight;  // src: GUESS (medium)
        this->textLeft = undershoot + this->textLeft;
        this->textRight = newOffset;
    }
    void* scrollView = this->bottomBar;
    (*(void (**)(void*, float))(*(char**)scrollView + 0x18))(scrollView, deltaTime);
    void* dispatchObj = this->unkA8;  // src: GUESS (low)
    __m128i constVec = *(const __m128i*)kVec4_1300_870_2540_1030;  // src: GUESS (low)
    return (*(long long (**)(void*, void*))(*(char**)dispatchObj + 0x40))(dispatchObj, &constVec);
}

// sub_141611be0  name: SearchPage::HitTest  // src: GUESS (confidence: medium) (point checked against four bounds fields, writes a hit or miss record to out, calls a virtual on the)
// Point-in-bounds test: rejects with an out-record of (0,0x10), else calls vfunc+0x20 and fills out-record on false.
char SearchPage::HitTest(float* pt /* src: GUESS (high) */, Struct_141611be0* out /* src: GUESS (medium) */) {
    SKD_FN(141611be0);
    float x = pt[0];  // src: GUESS (medium)
    float y;  // src: GUESS (medium)
    if (x > this->right || x < this->left ||
        (y = pt[1], y > this->bottom) || y < this->top) {
        // miss: out record is (0, 0x10)
        out->unk00 = 0;
        out->unk14 = 0x10;
        return 0;
    }
    // obj is the object held at +0x58; its vfunc slot 4 decides whether to report this
    void* obj = this->bottomBar;  // src: GUESS (low)
    if (!(*(unsigned char (**)(void*))(*(char**)obj + 0x20))(obj)) {
        // hit: out record gets this and this->unk50
        out->unk00 = this;
        out->unk14 = this->unk50;
    }
    return 1;
}

// sub_141611c60  name: SearchPage::ProcessPendingInput  // src: GUESS (confidence: medium) (drains per-frame boolean flags in state, handles cancel sound "UIMenuCancel", cursor step and fade t)
// sub_141611c60: processes input state flags, cursor position, scroll steps, and MissingContent toggle.
void SearchPage::ProcessPendingInput(Struct_141611c60* state /* src: GUESS (medium) */) {
    SKD_FN(141611c60);
    bool refreshPending = state->unk18C;  // src: GUESS (low)
    state->unk18C = false;
    if (refreshPending)
        this->SubmitSearchText();

    bool cancelPressed = state->unk178;  // src: GUESS (medium)
    state->unk178 = false;
    if (cancelPressed) {
        SendMarketplaceEvent(0x17u);
        Struct_141611c60_str* str = (Struct_141611c60_str*)&this->searchText;  // src: GUESS (medium)
        str->cursorPosition = 0;
        uint64_t cap = str->capacity;  // src: GUESS (medium)
        str->length = 0;
        if (cap >= 0x10)
            str = (Struct_141611c60_str*)str->next;
        *(char*)str = 0;

        SendMarketplaceEvent_c1cc0(3u, "UIMenuCancel", nullptr, nullptr);

        const void** itemList = (const void**)this->unk60;  // src: GUESS (medium)
        const int* begin = (const int*)itemList[0];  // src: GUESS (medium)
        const int* end = (const int*)itemList[1];  // src: GUESS (medium)
        intptr_t count = end - begin;  // src: GUESS (medium)
        int lastIndex = (count > 1) ? begin[count - 2] : 0;  // src: GUESS (low)
        UIPageManager_NavigateToPage_ee420(itemList, lastIndex, 0, 1);
    }

    bool stepBackward = state->unk60;  // src: GUESS (low)
    state->unk60 = false;
    if (stepBackward) {
        if (state->unk27 != 0) {
            if (*(char*)&this->isMissingContentShown != 0)
                sub_141621f20(this->missingContentPanel);
        } else {
            this->cursorPosition = 0;
        }
    }

    bool stepForward = state->unk74;  // src: GUESS (low)
    state->unk74 = false;
    if (stepForward) {
        if (state->unk27 != 0) {
            if (*(char*)&this->isMissingContentShown != 0)
                sub_141621e10(this->missingContentPanel);
        } else {
            this->cursorPosition = *(uint32_t*)&this->searchTextLength;  // src: GUESS (confidence: medium) (read off the code: member SearchPage)
        }
    }

    bool resetCursor = state->unk150;  // src: GUESS (low)
    state->unk150 = false;
    if (resetCursor)
        this->cursorPosition = 0;

    bool restoreCursor = state->unk164;  // src: GUESS (low)
    state->unk164 = false;
    if (restoreCursor)
        this->cursorPosition = *(uint32_t*)&this->searchTextLength;

    bool decrementStep = state->unk38;  // src: GUESS (low)
    state->unk38 = false;
    if (decrementStep) {
        int cursor = this->cursorPosition;  // src: GUESS (medium)
        int newCursor = 0;  // src: GUESS (low)
        if (cursor - 1 >= 0)
            newCursor = cursor - 1;
        if (newCursor != cursor)
            this->cursorPosition = newCursor;
    }

    bool incrementStep = state->unk4C;  // src: GUESS (low)
    state->unk4C = false;
    if (incrementStep) {
        int curIndex = this->cursorPosition;  // src: GUESS (low)
        int nextIndex = *(int*)&this->searchTextLength;  // src: GUESS (low)
        if (curIndex + 1 <= nextIndex)
            nextIndex = curIndex + 1;
        if (nextIndex != curIndex)
            this->cursorPosition = nextIndex;
    }

    if (*(char*)&this->isMissingContentShown != 0) {
        while (state->unk08 > 0) {
            Struct_141611c60_entry* entry = (Struct_141611c60_entry*)this->missingContentPanel;  // src: GUESS (low)
            int newCount = 0;  // src: GUESS (low)
            int oldCount = entry->count;  // src: GUESS (low)
            if (oldCount - 1 >= 0)
                newCount = oldCount - 1;
            if (newCount != oldCount) {
                float fadeAlpha = 0.35f;  // src: GUESS (low)
                entry->count = newCount;
                float curPos = entry->startPos;  // src: GUESS (low)
                float targetPos = (float)newCount * entry->rowHeight;  // src: GUESS (low)
                float startPos;  // src: GUESS (low)
                if (curPos == targetPos) {
                    fadeAlpha = 0.0f;
                    startPos = targetPos;
                } else {
                    startPos = curPos;
                }
                entry->startPos = startPos;
                entry->fromPos = curPos;
                entry->targetPos = targetPos;
                entry->fadeAlpha = fadeAlpha;
                entry->isAnimating = 1;
                *(uint64_t*)((Struct_141611c60_entry_2*)entry)->elapsedTime = 0;
            }
            --state->unk08;
        }

        while (state->unk0C > 0) {
            sub_141621e10(this->missingContentPanel);
            --state->unk0C;
        }
    }

    bool hasFlag1B4 = state->unk1B4;  // src: GUESS (low)
    state->unk1B4 = false;
    if (!hasFlag1B4) {
        bool flag1C8 = state->unk1C8;  // src: GUESS (low)
        state->unk1C8 = false;
        if (!flag1C8)
            return;
    }

    if ((char)this->hasMissingContent != 0) {
        Struct_141611c60_sink* sink = (Struct_141611c60_sink*)this->missingContentPanel;  // src: GUESS (low)
        bool newFlag = (*(char*)&this->isMissingContentShown == 0);  // src: GUESS (low)
        this->isMissingContentShown = newFlag;
        void** vtbl = (void**)sink->unk00;  // src: GUESS (high)
        if ((char*)vtbl == vtbl_141b5ba50)
            sink->isVisible = newFlag;
        else
            ((void (*)(void*, bool))vtbl[5])(sink, newFlag);
    }
}

// sub_141612270  name: SearchPage::~SearchPage  // src: GUESS (confidence: high) (vtable store, two SSO string buffer frees, base dtor tail call)
// SearchPage destructor: cleans up members, two SSO string buffers, and tail-calls base dtor.
void SearchPage::Destruct() {
    SKD_FN(141612270);
    BaseGuard bg{(long long*)this};  // src: GUESS (medium) (runs base dtor on exit)
    *(void***)this = vtbl_141b5aff0;
    Sizing_mpSizer_DeleteAllChildren((char*)this->bottomBar);
    void* obj = this->missingContentPanel;
    if (obj) {
        ((PolymorphicObject*)obj)->DeletingDtor(1u);
    }
    this->unkE4 = 0xBF800000u;

    u64 cap1 = this->unkD0;  // src: GUESS (medium)
    if (cap1 >= 0x10) {
        size_t sz = cap1 + 1;  // src: GUESS (medium) (allocation size including terminator)
        uint64_t buf = *(uint64_t*)&this->unkB8;  // src: GUESS (low)
        if (sz >= 0x1000) {
            // long-string header lives just before the buffer pointer
            uint64_t allocBase = *(uint64_t*)(buf - 8);  // src: GUESS (low)
            if ((buf - allocBase) - 8 > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            buf = allocBase;
        }
        operator_delete_sized(buf);
    }
    this->unkC8 = nullptr;
    this->unkD0 = 0xF;
    this->unkB8 = 0;

    u64 cap2 = this->searchTextCapacity;  // src: GUESS (medium)
    if (cap2 >= 0x10) {
        uint64_t sz = cap2 + 1;  // src: GUESS (medium) (allocation size including terminator)
        uint64_t buf = (uint64_t)this->searchText;  // src: GUESS (low)
        if (sz >= 0x1000) {
            // long-string header lives just before the buffer pointer
            uint64_t allocBase = *(uint64_t*)(buf - 8);  // src: GUESS (low)
            if ((buf - allocBase) - 8 > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            buf = allocBase;
        }
        operator_delete_sized(buf);
    }
    this->searchTextLength = nullptr;
    this->searchTextCapacity = 0xF;
    *(char*)&this->searchText = 0;
}

// sub_1416128f0  name: SearchPage::SearchPage  // src: GUESS (confidence: high) (stores SearchPage vtable after calling UI_element base ctor; folder SearchPage)
// sub_1416128f0: SearchPage ctor (in-place init, calls base ctor sub_1415e7a50, returns this)
SearchPage* SearchPage::Construct() {
    SKD_FN(1416128f0);
    __m128 rect = _mm_load_ps((const float*)kVec4_0_0_1_1);  // src: GUESS (medium) base-ctor rect argument
    this->UI_element::Construct(0, 0, (const float*)&rect);
    // vtable pointer for SearchPage, set after the base ctor has run
    (*(void**)this) = SearchPage_vftable;
    this->searchTextLength = nullptr;
    this->searchTextCapacity = 0xF;
    *(uint8_t*)&this->searchText = 0;
    // float fields written as raw bit patterns
    *(unsigned int*)&this->textLeft = 0x44A50000u;
    this->unk8C = 0x445D4000u;
    *(unsigned int*)&this->textRight = 0x451D8000u;
    this->unk94 = 0x44A00000u;
    this->unkC8 = nullptr;
    this->unkD0 = 0xF;
    this->unkB8 = 0;
    this->unkE4 = 0xBF800000u;
    return this;
}

// sub_141611410  name: SearchPage::Render  // src: GUESS (confidence: medium) (draws "Search:", "No results found" and "Searching..." text via sub_1415d2c20/sub_1415d2de0 on a Sea)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_141611410: UI search panel render routine
void SearchPage::Render() {
    SKD_FN(141611410);
    SearchPage* const self_ = this;
    void* pA8 = self_->unkA8;
    (*(void (**)(void*))(*(u64*)pA8 + 0x10))(pA8);

    ColorBytes dummy_color = 0;
    sub_141610900((char*)&this->searchText, dummy_color);

    float baseRect[4];
    float noResultsRect[4];
    float labelRect[4];
    float labelBounds[4];

    *(__m128*)baseRect = kVec4_1320_880_2520_1280;
    *(__m128*)labelRect = kVec4_1320_785_2520_950;

    const char* s_search = (const char*)StringInternMap_GetOrInsert("Search");
    StdString str(s_search);
    str.append(":", 1);

    float dummy_f = 0.0f;
    sub_1415d2c20(labelBounds, labelRect, (void*)str.c_str(), dummy_f);

    float offset = kFloat_200;
    if (self_->unkA1 != 0) {
        noResultsRect[0] = baseRect[0];
        noResultsRect[2] = baseRect[2];
        noResultsRect[1] = baseRect[1] - offset;
        noResultsRect[3] = baseRect[3] - offset;
        u64* s_nores = StringInternMap_GetOrInsert("No results found");
        DrawMenuText(labelBounds, noResultsRect, s_nores, 0, 0x46, 2);
    }

    if (self_->searchState == 1) {
        baseRect[1] = baseRect[1] + offset;
        baseRect[3] = baseRect[3] + offset;
        u64* s_searching = StringInternMap_GetOrInsert("Searching...");
        DrawMenuText(labelBounds, baseRect, s_searching, 0, 0x46, 2);
    }

    void* resultsPanel = self_->bottomBar;
    (*(void (**)(void*))(*(u64*)resultsPanel + 0x10))(resultsPanel);

    if (self_->hasMissingContent != 0) {
        Struct_141611410_v14* detailPanel = (Struct_141611410_v14*)self_->missingContentPanel;
        u64 vtbl = *(u64*)detailPanel;
        void (*fn)(void*) = *(void (**)(void*))(vtbl + 0x10);
        if ((char*)vtbl == vtbl_141b5ba50) {
            if (detailPanel->isVisible != 0) {
                void* detailTitle = detailPanel->detailTitle;
                (*(void (**)(void*))(*(u64*)detailTitle + 0x10))(detailTitle);
                void* detailBody = detailPanel->detailBody;
                (*(void (**)(void*))(*(u64*)detailBody + 0x10))(detailBody);
                void* detailFooter = detailPanel->detailFooter;
                (*(void (**)(void*))(*(u64*)detailFooter + 0x10))(detailFooter);
            }
        } else {
            fn(detailPanel);
        }
    }
}
