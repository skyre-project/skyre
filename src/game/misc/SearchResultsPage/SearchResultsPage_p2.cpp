// SearchResultsPage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SearchResultsPage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SearchResultsPage.cpp.
#include "types/MemoryManager.h"
#include "types/UI_Text.h"
#include "types/SearchResultsPage.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/UI_Text3.h"
#include "types/InfiniteList.h"
#include "types/MenuPageHost.h"
#include "types/UI_Button3.h"
#include <new>
#include "types/DebugText.h"
#include "global_names.h"  // global names

namespace {
// Struct_1416157d0_str: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416157d0_str {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416157d0_str) == 0x20, "Struct_1416157d0_str layout");
}

namespace {
// Struct_141616410_img1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141616410_img1 {
    unsigned char _pad_0[0xB0];
    void* imageSlot;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141616410_img1) == 0xB8, "Struct_141616410_img1 layout");
}
struct MemoryManager;

// Opaque_1416157d0_altData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416157d0_altData;
typedef unsigned long long u64;
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UIComponent_SetLabelText(UI_Text* self, const char* s);  // 1415f54c0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" bool sub_1415d0ee0(char* self, unsigned int budget);
extern "C" void SortContentList(unsigned int a1, unsigned int a2, void* a3);  // 1415e4c80
extern "C" void GetSortedSearchResults(unsigned int a1, unsigned int a2, void* out);  // 1415c2260
extern "C" void SearchResultsPage_SetItems(SearchResultsPage* a1, const char* a2, void* a3);  // 141615970
extern "C" void InfiniteList_SetFocusedIndex(InfiniteList* self, int newIndex);  // 141612f70
extern "C" void _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_141b58020[];
namespace {
struct ScopedVec {
    char* first;  // src: GUESS (medium)
    char* last;  // src: GUESS (medium)
    char* end;  // src: GUESS (medium)
    __forceinline ScopedVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~ScopedVec() {
        char* block = first;  // src: GUESS (medium)
        if (block) {
            size_t bytes = (size_t)(end - block) & ~(size_t)7;  // src: GUESS (medium)
            if (bytes >= 0x1000) {
                // large block: the real allocation pointer is stored just before the aligned one
                char* raw = *((char**)block - 1);  // src: GUESS (medium)
                if ((size_t)(block - raw - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                block = raw;
            }
            operator_delete_sized((__int64)block);
        }
    }
};
}
namespace {
// Struct_141616410_icon1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141616410_icon1 {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141616410_icon1) == 0x10, "Struct_141616410_icon1 layout");
}
namespace {
// Struct_141616410_innerCtrl2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141616410_innerCtrl2 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (low)
    unsigned int top;                 // 10  src: GUESS (low)
    unsigned char right[0x4];           // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_141616410_innerCtrl2) == 0x18, "Struct_141616410_innerCtrl2 layout");
}
namespace {
// Struct_141616410_headerLabel: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141616410_headerLabel {
    void* vtbl;                        // 00  src: GUESS (medium)
    char visible;                         // 08  src: GUESS (low) (field of UI_Text3)
    char enabled;                         // 09  src: GUESS (low) (field of UI_Text3)
    unsigned char _pad_A[0x8E];
    unsigned int color;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0xC];
    float fontSize;  // A8  src: GUESS (low) (field of UI_Text3)
    unsigned char _pad_AC[0x2C];
    void* ref;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_141616410_headerLabel) == 0xE0, "Struct_141616410_headerLabel layout");
}
namespace {
// Struct_141616410_innerCtrl1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141616410_innerCtrl1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char origin[0x8];           // 0C  src: GUESS (low)
    unsigned int right;                 // 14  src: GUESS (low)
    unsigned int bottom;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141616410_innerCtrl1) == 0x20, "Struct_141616410_innerCtrl1 layout");
}
extern "C" {
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern void* DAT_14369aea8;
extern float DAT_1420db8b0[4];
extern __m128 DAT_141b5c180;
extern __m128 DAT_141b5c290;
extern __m128 DAT_141b5c0f0;

extern void* vtbl_141b5b218[];
extern void* vtbl_141b599b8[];
extern void* vtbl_141b59880[];
extern void* vtbl_141b5b130[];
extern void* vtbl_141b59cc8[];

struct MemoryManager;
long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void GRefCountNTSImpl_Release(void* p);
uint64_t* StringInternMap_GetOrInsert(const char* s);
void UI_bottomBar_Initialize(void* self, void* arg);
void* UI_bottomBar_ctor(char* self, void* parent);
void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);
void* UI_Text3_ctor(void* self, void* a2, void* s, void* a4, const void* r);
void UIContainer_SetContent(long long* self, long long content);
void UI_Button3_AddCallback(char* self, void* src);
char* UI_Button3_ctor(char* self, void* a2, void* a3, const void* r);
char* UI_image_ctor(char* self, void* a2);
void** sub_141613980(char* a1);
void** sub_141613ab0(char* a1, long long a2);
}
namespace {

struct MMBase {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

struct Obj90A : MMBase {
    char pad[0x90];
    __forceinline Obj90A(void* parent) {
        UI_bottomBar_ctor((char*)this, parent);
    }
};

struct Obj90B : MMBase {
    void* vt;
    uint32_t f08;
    uint32_t f0c;
    uint32_t f10;
    uint32_t f14;
    float f18;
    char pad1c[0x50 - 0x1c];
    uint32_t f50;
    uint32_t f54;
    uint64_t f58;
    uint64_t f60;
    uint64_t f68;
    uint64_t f70;
    uint32_t f78;
    uint32_t f7c;
    uint32_t f80;
    char pad84[0x90 - 0x84];

    __forceinline Obj90B(void* parent) {
        alignas(16) __m128 r = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(this, parent, 0, (const float*)&r);
        vt = vtbl_141b5b218;
        f58 = 0;
        f60 = 0;
        f68 = 0;
        f70 = 0;
        f50 = 9;
        f78 = 0;
        f7c = 0x44200000;
        f80 = 0x443B8000;
        float h = (g_MenuManager_UpdateViewportLayout_vector_6[2] + 1.0f) * 2000.0f;
        f0c = 0x42C80000;
        f10 = 0x42C80000;
        f14 = 0x45674000;
        f18 = h;
    }
};

struct StdStr {
    char buf[16];
    uint64_t size;
    uint64_t cap;
};

struct ObjF8 : MMBase {
    char pad[0xF8];
    __forceinline ObjF8(void* parent, const char* key) {
        const char* s = (const char*)StringInternMap_GetOrInsert(key);
        StdStr str;
        str.size = 0;
        str.cap = 0xF;
        str.buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0((long long*)&str, s, len);
        alignas(16) __m128 r = kVec4_0_0_1_1;
        UI_Text3_ctor(this, parent, &str, nullptr, &r);
    }
};

struct ObjA8 : MMBase {
    char pad[0xA8];
    __forceinline ObjA8(void* parent) {
        alignas(16) __m128 r = _mm_setzero_ps();
        UI_Button3_ctor((char*)this, parent, nullptr, &r);
    }
};

struct ObjB8 : MMBase {
    void* vt;
    char pad[0xB8 - 8];
    __forceinline ObjB8() {
        UI_image_ctor((char*)this, nullptr);
        vt = vtbl_141b59880;
    }
};

struct FuncStorage {
    void* vtbl;
    void* fn;
    void* obj;
    void* pad[4];
    void* self;
};

__forceinline void* FindIcon(int id) {
    char* cur = (char*)g_pListNode_2;  // src: GUESS (medium)
    if (cur) {
        while (*(int*)cur != id) {
            cur = *(char**)(cur + 0x30);
            if (!cur)
                return nullptr;
        }
        return *(void**)(cur + 0x28);
    }
    return nullptr;
}

}

// sub_141614e30  name: SearchResultsPage::UpdateSortLabel  // src: GUESS (confidence: medium) (maps sort key/direction to label text, then sets it on the widget at unkB0)
void SearchResultsPage::UpdateSortLabel(int sortKey /* src: GUESS (medium) */, int sortDir /* src: GUESS (medium) */) {
    SKD_FN(141614e30);
    const char* label;  // src: GUESS (high)
    // sortKey: 0 = alphabetical, 2 = date, other = best results; sortDir: 0 = ascending, 1 = descending
    if (sortKey) {
        if (sortKey == 2) {
            if (sortDir) {
                label = "Date (Descending)";
                if (sortDir != 1)
                    label = "Unsorted";
            } else {
                label = "Date (Ascending)";
            }
        } else {
            label = "Best Results";
        }
    } else if (sortDir) {
        label = "Alphabetical (Descending)";
        if (sortDir != 1)
            label = "Unsorted";
    } else {
        label = "Alphabetical (Ascending)";
    }
    u64* internedLabel = StringInternMap_GetOrInsert(label);  // src: GUESS (medium)
    return UIComponent_SetLabelText(this->sortText, (const char*)internedLabel);
}

// sub_1416157d0  name: SearchResultsPage::RefreshListItems  // src: GUESS (confidence: medium) (takes SearchResultsPage self; calls grid update and focus-index setter on its list member)
// Refresh UI list view items and restore selection index
void SearchResultsPage::RefreshListItems() {
    SKD_FN(1416157d0);
    InfiniteList* listData = this->resultList;  // src: GUESS (low)
    int idx = listData ? listData->focusedIndex : 0;  // src: GUESS (medium)

    Opaque_1416157d0_altData* altData = (Opaque_1416157d0_altData*)(*(char**)&this->category);  // src: GUESS (low)
    if (altData && !this->isFillingList && this->isCategoryShown) {
        sub_1415d0ee0((char*)altData, 0xFFFFFFFFu);
        SortContentList(this->unkC8, this->sortDirection, ((char*)this->category) + 0x20);
        Struct_1416157d0_str* str = (Struct_1416157d0_str*)&this->titleText->plainText;  // src: GUESS (medium)
        if (str->capacity >= 0x10)
            str = (Struct_1416157d0_str*)*(char**)str;
        SearchResultsPage_SetItems(this, (char*)str, ((char*)this->category) + 0x20);
        InfiniteList_SetFocusedIndex(this->resultList, idx);
    } else if (*(uint16_t*)&this->searchTitleLength != 0) {
        ScopedVec vec;  // src: GUESS (medium)
        GetSortedSearchResults(this->unkC8, this->sortDirection, &vec);
        const char* str = (const char*)this->searchTitle;  // src: GUESS (medium)
        if (!str)
            str = str_Empty_19;
        SearchResultsPage_SetItems(this, str, &vec);
        InfiniteList_SetFocusedIndex(this->resultList, idx);
    }
}

// sub_141616410  name: SearchResultsPage::InitLayout  // src: GUESS (confidence: medium) (self is SearchResultsPage; creates header and results panels and the "Search results for:" and "Best Results" )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141616410: SearchResultsPage UI initialization
void SearchResultsPage::InitLayout(MenuPageHost* parent /* src: GUESS (medium) */) {
    SKD_FN(141616410);
    this->pageHost = parent;

    Obj90A* headerPanel = new Obj90A(this);  // src: GUESS (low)
    this->bottomBar = headerPanel;
    UI_bottomBar_Initialize(headerPanel, parent);

    this->vf11();

    float viewBottom = (g_MenuManager_UpdateViewportLayout_vector_6[2] + 1.0f) * 2160.0f;  // src: GUESS (low)
    *(uint64_t*)&this->left = 0;
    this->right = 3840.0f;
    this->bottom = viewBottom;
    this->unk50 = 10;
    float savedUnk80 = this->scrollOffset;  // src: GUESS (medium)
    *(uint32_t*)&this->scrollOffset = 0;
    this->unk84 = savedUnk80;
    *(uint32_t*)&this->scrollTo = 0;
    *(uint64_t*)&this->unk8C = 3;
    *(uint64_t*)&this->unk94 = 0;
    this->unk9C = 0x43EB0000;
    this->unkA0 = 50.0f;
    this->isCategoryShown = 1;

    Obj90B* resultsPanel = new Obj90B(this);  // src: GUESS (low)
    this->resultList = (InfiniteList*)resultsPanel;
    this->isFillingList = 0;

    Struct_141616410_headerLabel* headerLabel = (Struct_141616410_headerLabel*)new ObjF8(this, "Search results for: ");  // src: GUESS (medium)
    this->titleText = (UI_Text3*)headerLabel;
    if (headerLabel->fontSize != 56.0f) {
        void* previousRef = headerLabel->ref;  // src: GUESS (low)
        if (previousRef)
            GRefCountNTSImpl_Release(previousRef);
        headerLabel->ref = nullptr;
        headerLabel->fontSize = 56.0f;
    }
    headerLabel = (Struct_141616410_headerLabel*)this->titleText;
    if (headerLabel->color != 0xFFFFFFFF) {
        void* previousRef = headerLabel->ref;  // src: GUESS (low)
        if (previousRef)
            GRefCountNTSImpl_Release(previousRef);
        headerLabel->ref = nullptr;
        headerLabel->color = 0xFFFFFFFF;
    }
    headerLabel = (Struct_141616410_headerLabel*)this->titleText;
    if ((void**)headerLabel->vtbl == vtbl_141b599b8)
        headerLabel->visible = 1;
    else
        (*(void (**)(char*, bool))((void**)headerLabel->vtbl + 5))((char*)headerLabel, true);
    headerLabel = (Struct_141616410_headerLabel*)this->titleText;
    if ((void**)headerLabel->vtbl == vtbl_141b599b8)
        headerLabel->enabled = 1;
    else
        (*(void (**)(char*, bool))((void**)headerLabel->vtbl + 6))((char*)headerLabel, true);

    UI_Text3* bestLabel = (UI_Text3*)new ObjF8(this, "Best Results");  // src: GUESS (medium)
    this->sortText = bestLabel;
    if (bestLabel->fontSize != 52.0f) {
        DebugText* previousRef = bestLabel->debugText;  // src: GUESS (low)
        if (previousRef)
            GRefCountNTSImpl_Release(previousRef);
        bestLabel->debugText = nullptr;
        bestLabel->fontSize = 52.0f;
    }
    bestLabel = this->sortText;
    if (bestLabel->textColor != 0xFFD3D3D3) {
        void* previousRef = bestLabel->debugText;  // src: GUESS (low)
        if (previousRef)
            GRefCountNTSImpl_Release(previousRef);
        bestLabel->debugText = nullptr;
        bestLabel->textColor = 0xFFD3D3D3;
    }
    bestLabel = this->sortText;
    if (*(void***)bestLabel == vtbl_141b599b8)
        bestLabel->visible = 1;
    else
        (*(void (**)(char*, bool))(*(void***)bestLabel + 5))((char*)bestLabel, true);
    bestLabel = this->sortText;
    if (*(void***)bestLabel == vtbl_141b599b8)
        bestLabel->enabled = 1;
    else
        bestLabel->vf6(true);

    UI_Button3* searchBox = (UI_Button3*)(new ObjA8(this));  // src: GUESS (low)
    this->downArrow = searchBox;
    searchBox->SetText("");

    ObjB8* img1 = new ObjB8();  // src: GUESS (low)
    Struct_141616410_icon1* icon1 = (Struct_141616410_icon1*)FindIcon(0x1C);  // src: GUESS (low)
    ((Struct_141616410_img1*)img1)->imageSlot = icon1;
    float searchIconWidth = 50.0f;  // src: GUESS (low)
    float searchIconHeight = 50.0f;  // src: GUESS (low)
    if (icon1) {
        searchIconHeight = icon1->height;
        searchIconWidth = icon1->width;
    }
    struct RectF {
        uint64_t xy;
        float w;
        float h;
    } rect1;  // src: GUESS (low)
    rect1.xy = 0;
    rect1.w = searchIconWidth;
    rect1.h = searchIconHeight;
    (*(void (**)(ObjB8*, RectF*))(*(void***)img1 + 8))(img1, &rect1);
    UIContainer_SetContent((long long*)this->downArrow, (long long)img1);
    this->downArrow->vf6(true);

    Struct_141616410_innerCtrl1* innerCtrl1 = (Struct_141616410_innerCtrl1*)this->downArrow->image3;  // src: GUESS (low)
    alignas(16) __m128 r_c290 = kVec4_0_0_160_70;  // src: GUESS (low)
    if ((void**)innerCtrl1->vtbl == vtbl_141b59880) {
        (*(uint64_t*)&innerCtrl1->origin) = 0;
        innerCtrl1->right = 0x43200000;
        innerCtrl1->bottom = 0x428C0000;
    } else {
        (*(void (**)(char*, __m128*))((void**)innerCtrl1->vtbl + 8))((char*)innerCtrl1, &r_c290);
    }

    FuncStorage searchCallback;  // src: GUESS (low)
    searchCallback.vtbl = vtbl_141b5b130;
    searchCallback.fn = (void*)&sub_141613980;
    searchCallback.obj = this;
    searchCallback.self = &searchCallback;
    UI_Button3_AddCallback((char*)this->downArrow, &searchCallback);

    UI_Button3* sortBox = (UI_Button3*)(new ObjA8(this));  // src: GUESS (low)
    this->upArrow = sortBox;
    sortBox->SetText("");

    ObjB8* img2 = new ObjB8();  // src: GUESS (low)
    Struct_141616410_icon1* icon2 = (Struct_141616410_icon1*)FindIcon(0x1C);  // src: GUESS (low)
    ((Struct_141616410_img1*)img2)->imageSlot = icon2;
    float sortIconWidth = 50.0f;  // src: GUESS (low)
    float sortIconHeight = 50.0f;  // src: GUESS (low)
    if (icon2) {
        sortIconHeight = icon2->height;
        sortIconWidth = icon2->width;
    }
    RectF rect2;  // src: GUESS (low)
    rect2.xy = 0;
    rect2.w = sortIconWidth;
    rect2.h = sortIconHeight;
    (*(void (**)(ObjB8*, RectF*))(*(void***)img2 + 8))(img2, &rect2);
    UIContainer_SetContent((long long*)this->upArrow, (long long)img2);
    this->upArrow->vf6(true);

    alignas(16) __m128 r_c0f0 = kVec4_0_70_160_0;  // src: GUESS (low)
    Struct_141616410_innerCtrl2* innerCtrl2 = (Struct_141616410_innerCtrl2*)this->upArrow->image3;  // src: GUESS (low)
    if ((void**)innerCtrl2->vtbl == vtbl_141b59880) {
        innerCtrl2->left = 0;
        innerCtrl2->top = 0x428C0000;
        *(uint64_t*)&innerCtrl2->right = 0x43200000;
    } else {
        (*(void (**)(char*, __m128*))((void**)innerCtrl2->vtbl + 8))((char*)innerCtrl2, &r_c0f0);
    }

    FuncStorage sortCallback;  // src: GUESS (low)
    sortCallback.vtbl = vtbl_141b5b130;
    sortCallback.fn = (void*)&sub_141613ab0;
    sortCallback.obj = this;
    sortCallback.self = &sortCallback;
    UI_Button3_AddCallback((char*)this->upArrow, &sortCallback);

    UI_Button3* btn2 = this->upArrow;  // src: GUESS (medium)
    if (*(void***)btn2 == vtbl_141b59cc8)
        btn2->visible = 0;
    else
        (*(void (**)(char*, bool))(*(void***)btn2 + 5))((char*)btn2, false);

    this->isInputLocked = 1;
    *(uint64_t*)&this->unkEC = 0x3F4CCCCD;
}
