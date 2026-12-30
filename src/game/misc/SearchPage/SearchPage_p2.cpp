// SearchPage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SearchPage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SearchPage.cpp.
#include "types/SearchPage.h"
#include "types/Struct_141611f30.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */);  // 1415c1cc0
extern "C" void sub_1415c2530(const char* p, int z);
extern "C" char DAT_141b58f80[];
extern "C" char DAT_141b58f90[];
namespace {
// Struct_141611f30_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141611f30_unk58 {
    unsigned char _pad_0[0x70];
    char* mainSizer;                        // 70  src: GUESS (low)
    void* children;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_141611f30_unk58) == 0x80, "Struct_141611f30_unk58 layout");
}
namespace {
struct Struct_141611f30_s0;
}
namespace {
// Struct_141611f30_s0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611f30_s0 {
    void* sizerTopItem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141611f30_s0) == 0x8, "Struct_141611f30_s0 layout");
}
namespace {
// Struct_141611f30_sizers: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611f30_sizers {
    Struct_141611f30_s0* sizerTop;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141611f30_sizers) == 0x8, "Struct_141611f30_sizers layout");
}
namespace {
// Struct_141611f30_vt1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141611f30_vt1 {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
    unsigned char _pad_78[0x20];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_141611f30_vt1) == 0xA0, "Struct_141611f30_vt1 layout");
}
extern "C" extern char vtbl_141b5a398[];
extern "C" extern char vtbl_141b5b0a0[];
extern "C" extern char vtbl_141b58e68[];
extern "C" extern char vtbl_141b5afb8[];
extern "C" extern const __m128i DAT_141b5c0d0;
extern "C" extern unsigned char DAT_1420daa87;
extern "C" extern int DAT_14369aca8;
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(__int64 aw1, unsigned __int64 sz);  // 1415a743c
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_string_push_back(void* s, char ch);  // 1401143a0
extern "C" uint64_t* std_string_append_14530(uint64_t* self, const char* ptr, uint64_t count);  // 140114530
extern "C" uint64_t* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void ui_GoBack();  // 1415e59a0
extern "C" void UIMenu_AddButtonRow(char* menu, const char* text, int id, void* fn, void*, void*, int p7);  // 1415e5de0
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" void sub_141611810(char* self);
extern "C" char SearchPage_SubmitSearchText(char* self);  // 141611b30
namespace {
struct FuncStorage {
    void* vtbl;
    void* fn;
    void* obj;
    void* pad[4];
    void* self;
};

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;

    ~StdStr() {
        if (res >= 0x10) {
            uint64_t sz = res + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((uint64_t)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p, sz);
        }
    }
};

struct EhGuard {
    ~EhGuard() {}
};
}

// sub_141611b30  name: SearchPage::SubmitSearchText  // src: GUESS (confidence: medium) (reads search string at +0x68, sends menu OK/cancel sounds, sets done flags at +0xB0/+0xA1)
// sub_141611b30: checks menu-cancel state; if active, sends UIMenuOK, resets flags at +0xB0/+0xA1, returns 1 (else sends UIMenuCancel, returns 0).
char SearchPage::SubmitSearchText() {
    SKD_FN(141611b30);
    if (!this->searchTextLength || (int)this->searchState == 1) {
        void* r8Arg;  // src: GUESS (low)
        void* r9Arg;  // src: GUESS (low)
        SendMarketplaceEvent_c1cc0(3u, str_UIMenuCancel, r8Arg, r9Arg);
        return 0;
    }
    SendMarketplaceEvent(0x17u);
    char* str = (char*)&this->searchText;  // src: GUESS (medium)
    // unk80 is the length; at 16 or more the string is stored out-of-line behind a pointer
    if (this->searchTextCapacity >= 0x10u)
        str = *(char**)str;
    sub_1415c2530(str, 0);
    {
        void* r8Arg;  // src: GUESS (low)
        void* r9Arg;  // src: GUESS (low)
        SendMarketplaceEvent_c1cc0(3u, str_UIMenuOK, r8Arg, r9Arg);
    }
    this->searchState = 1;
    this->unkA1 = 0;
    return 1;
}

// sub_141611f30  name: SearchPage::SetupBottomBarButtons  // src: GUESS (confidence: medium) (takes SearchPage*, calls UIMenu_AddButtonRow for "Search", "Back", and conditional "SaveGameShow" bu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141611f30 — SearchPage bottom-bar button setup
__int64 SearchPage::SetupBottomBarButtons() {
    SKD_FN(141611f30);
    SearchPage* const self_ = this;
    EhGuard eh;
    Sizing_mpSizer_DeleteAllChildren((char*)self_->bottomBar);

    Struct_141611f30_sizers* sizers = (Struct_141611f30_sizers*)*(char***)&((Struct_141611f30_unk58*)self_->bottomBar)->children;
    {
        Struct_141611f30_s0* sizerTop = sizers->sizerTop;
        Struct_141611f30* sizerTopItem = (Struct_141611f30*)sizerTop->sizerTopItem;
        void (*f98)(void*, int) = (void (*)(void*, int))sizerTopItem->unk98;
        if ((char*)sizerTopItem == vtbl_141b5a398) {
            ((void (*)(void*, float, float, int, int, int))sizerTopItem->unk70)(sizerTop, 0.0f, 0.0f, 1, 0, 0);
        } else {
            f98(sizerTop, 1);
        }
    }
    {
        char* sizerMiddle = ((char**)((Struct_141611f30_unk58*)self_->bottomBar)->children)[1];
        Struct_141611f30_vt1* sizerMiddleItem = (Struct_141611f30_vt1*)*(void***)sizerMiddle;
        void (*f98)(void*, int) = (void (*)(void*, int))sizerMiddleItem->unk98;
        if ((char*)sizerMiddleItem == vtbl_141b5a398) {
            ((void (*)(void*, float, float, int, int, int))sizerMiddleItem->unk70)(sizerMiddle, 0.0f, 0.0f, 1, 0, 0);
        } else {
            f98(sizerMiddle, 1);
        }
    }
    {
        char* sizerBottom = ((char**)((Struct_141611f30_unk58*)self_->bottomBar)->children)[2];
        Struct_141611f30_vt1* sizerBottomItem = (Struct_141611f30_vt1*)*(void***)sizerBottom;
        void (*f98)(void*, int) = (void (*)(void*, int))sizerBottomItem->unk98;
        if ((char*)sizerBottomItem == vtbl_141b5a398) {
            ((void (*)(void*, float, float, int, int, int))sizerBottomItem->unk70)(sizerBottom, 0.0f, 0.0f, 1, 0, 0);
        } else {
            f98(sizerBottom, 1);
        }
    }

    int searchButtonId = g_UIPageManager_SetPageState_flag ? 0x24 : 0x1d;
    FuncStorage searchCallback;
    searchCallback.vtbl = vtbl_141b5b0a0;
    searchCallback.fn = (void*)&SearchPage_SubmitSearchText;
    searchCallback.obj = this;
    searchCallback.self = &searchCallback;
    const char* txt1 = (const char*)StringInternMap_GetOrInsert("Search");
    UIMenu_AddButtonRow((char*)self_->bottomBar, txt1, searchButtonId, &searchCallback, 0, 0, 0);

    int backButtonId = g_UIPageManager_SetPageState_flag ? 0x25 : 0x14;
    searchCallback.vtbl = vtbl_141b58e68;
    searchCallback.fn = (void*)&ui_GoBack;
    searchCallback.obj = self_->bottomBar;
    searchCallback.self = &searchCallback;
    const char* txt2 = (const char*)StringInternMap_GetOrInsert("Back");
    UIMenu_AddButtonRow((char*)self_->bottomBar, txt2, backButtonId, &searchCallback, 0, 0, 0);

    if (g_MemoryManager_Shutdown_bb9b0_int == 1) {
        int saveButtonId = g_UIPageManager_SetPageState_flag ? 0x23 : 0x1e;
        const char* showStr = (const char*)StringInternMap_GetOrInsert("SaveGameShow");

        StdStr* str = (StdStr*)&searchCallback;
        _mm_storeu_si128((__m128i*)&str->size, _mm_load_si128(&kInt4_0_0_f_0));
        str->buf[0] = 0;

        size_t len1 = -1;
        do {
            ++len1;
        } while (showStr[len1] != 0);
        std_string_assign_0d1b0((long long*)str, showStr, len1);

        std_string_push_back(str, ' ');

        const char* missStr = (const char*)StringInternMap_GetOrInsert("SaveGameMissingContent");
        size_t len2 = -1;
        do {
            ++len2;
        } while (missStr[len2] != 0);
        std_string_append_14530((uint64_t*)str, missStr, len2);

        FuncStorage saveCallback;
        saveCallback.vtbl = vtbl_141b5afb8;
        saveCallback.fn = (void*)&sub_141611810;
        saveCallback.obj = this;
        saveCallback.self = &saveCallback;

        const char* cstr = (str->res >= 0x10) ? str->ptr : str->buf;
        UIMenu_AddButtonRow((char*)self_->bottomBar, cstr, saveButtonId, &saveCallback, 0, 0, 1);

        self_->hasMissingContent = 1;
        str->StdStr::~StdStr();
    }

    char* target = ((Struct_141611f30_unk58*)self_->bottomBar)->mainSizer;
    return (*(__int64 (**)(char*))(*(char**)target + 0xb0))(target);
}
