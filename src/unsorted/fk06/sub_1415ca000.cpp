// name: IDetailsPage::UpdateActionButtons  // src: GUESS (confidence: medium) (Chooses Bookmark, Purchase, Update, Delete, Download, EnableMod labels by item flags, calls UI_Butto)
// Reconstructs sub_1415ca000: updates UI_detailsPage action buttons and state.
#include "types/DetailsPageState.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/Struct_1415c5d40.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415ca000_btn_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ca000_btn_2 {
    unsigned char _pad_0[0x78];
    char* callbacks;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ca000_btn_2) == 0x80, "Struct_1415ca000_btn_2 layout");
}

namespace {
// Struct_1415ca000_btn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ca000_btn {
    unsigned char _pad_0[0x9];
    unsigned char isEnabled;  // 09  src: GUESS (medium)
    unsigned char _pad_A[0x8A];
    unsigned int textColor;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ca000_btn) == 0x98, "Struct_1415ca000_btn layout");
}

namespace {
// Struct_1415ca000_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ca000_sub {
    unsigned char _pad_0[0x98];
    unsigned int color;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* gradient;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ca000_sub) == 0xE0, "Struct_1415ca000_sub layout");
}

namespace {
// Struct_1415ca000_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ca000_arr {
    unsigned char _pad_0[0x8];
    void* primaryButton;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ca000_arr) == 0x10, "Struct_1415ca000_arr layout");
}

namespace {
// Struct_1415ca000_btn2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ca000_btn2 {
    unsigned char _pad_0[0x68];
    void* label;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x28];
    unsigned int fillColor;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1415ca000_btn2) == 0xA0, "Struct_1415ca000_btn2 layout");
}

namespace {
// Struct_1415ca000_p70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ca000_p70 {
    unsigned char _pad_0[0xA0];
    unsigned int tintRed;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1415ca000_p70) == 0xA8, "Struct_1415ca000_p70 layout");
}

namespace {
// Struct_1415ca000_b_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ca000_b_sub {
    unsigned char _pad_0[0x98];
    unsigned int col;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x3C];
    void* gradient;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ca000_b_sub) == 0xE0, "Struct_1415ca000_b_sub layout");
}

namespace {
// Struct_1415ca000_b_second_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415ca000_b_second::unk70; class not known)
struct Struct_1415ca000_b_second_unk70 {
    unsigned char _pad_0[0xA4];
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
};
static_assert(sizeof(Struct_1415ca000_b_second_unk70) == 0xAC, "Struct_1415ca000_b_second_unk70 layout");
}

namespace {
// Struct_1415ca000_b_second: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ca000_b_second {
    unsigned char _pad_0[0x9];
    unsigned char isEnabled;  // 09  src: GUESS (medium)
    unsigned char _pad_A[0x57];
    unsigned char isDirty;  // 61  src: GUESS (low)
    unsigned char _pad_62[0x2];
    unsigned int state;                      // 64  src: GUESS (medium)
    void* label;                             // 68  src: GUESS (low)
    Struct_1415ca000_b_second_unk70* highlightStyle;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x1C];
    unsigned int col;                 // 94  src: GUESS (low)
    unsigned int fillColor;                 // 98  src: GUESS (low)
    unsigned int highlightColor;                 // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ca000_b_second) == 0xA0, "Struct_1415ca000_b_second layout");
}

namespace {
// Struct_1415ca000_item2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ca000_item2 {
    unsigned char _pad_0[0xB0];
    unsigned int sizeBytes;  // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x18];
    unsigned int price;  // CC  src: GUESS (medium)
    unsigned char _pad_D0[0x9];
    unsigned char isBookmarked;  // D9  src: GUESS (medium)
    unsigned char _pad_DA[0x1];
    unsigned char isPurchased;  // DB  src: GUESS (low)
    unsigned char _pad_DC[0x1];
    unsigned char hasUpdate;                // DD  src: GUESS (medium)
    unsigned char isInstalled;                // DE  src: GUESS (medium)
    unsigned char isDownloading;                // DF  src: GUESS (medium)
    unsigned char _pad_E0[0x1];
    unsigned char isEnabled;  // E1  src: GUESS (medium)
    unsigned char _pad_E2[0x6];
    unsigned char isBundle;  // E8  src: GUESS (medium)
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1415ca000_item2) == 0xF0, "Struct_1415ca000_item2 layout");
}

namespace {
struct RefCountObj;
struct Fn;
}

typedef unsigned long long u64;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" long long UI_detailsPage_AddActionButton(char** a1, const char* text, char* a3);  // 140119620
extern "C" void ClearOwnedElementVector(char** v);  // 140131400
extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" bool MarketplaceContent_ReleaseScrapEntries(char* self);  // 1415bc910
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void sub_1415c5690(char* self);
extern "C" void I_DetailsPage_PopulateBundlesWithItem(char* self);  // 1415c5950
extern "C" void sub_1415c5d20(char* a);
extern "C" u64* sub_1415c5d40(Struct_1415c5d40* self);
extern "C" void I_detailsPage_ShowDeleteCreationConfirm(char* a1);  // 1415c5da0
extern "C" long long I_detailsPage_ShowCreationsSurePrompt(void** owner);  // 1415c6000
extern "C" void I_detailsPage_OnDownloadRequested(char* self);  // 1415c6260
extern "C" void I_detailsPage_HandleBuyRequest(unsigned long long* page);  // 1415c6900
extern "C" void sub_1415c6c30(char* a);
extern "C" void sub_1415c6c50(char* a);
extern "C" void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned bytes);  // 1415ec8c0
extern "C" void UI_Button3_SetFromRgba(void* self, unsigned int color);  // 1415f1470
extern "C" void UI_Button3_AddCallback(char* self, Fn src);  // 1415f1e80
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" char vtbl_141b58418[];
extern "C" float DAT_141b5bda8;
extern "C" float DAT_141b5bdac;
extern "C" float DAT_141b5bdc0;
extern "C" double DAT_141b5bdd8;
extern "C" __m128i DAT_141b5c0d0;

namespace {
struct Fn {
    char* p;
    __forceinline operator char*() const { return p; }
};

union Slot64 {
    struct {
        void* vtbl;
        void* fn;
        void* obj;
        void* pad[4];
        void* self;
    } f;
    struct {
        union {
            char buf[16];
            char* ptr;
        } u;
        uint64_t size;
        uint64_t cap;
    } s;
};

struct CtxPair {
    char* page;
    void* slot;
};

struct EhGuard {
    ~EhGuard() {}
};

__forceinline void FreeStdString(Slot64& st) {
    uint64_t cap = st.s.cap;
    if (cap >= 0x10) {
        char* p = st.s.u.ptr;
        char* orig = p;
        if (cap + 1 >= 0x1000) {
            p = *((char**)p - 1);
            if ((uint64_t)(orig - p - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        operator_delete_sized((__int64)p);
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1415ca000(DetailsPageState* pageState /* src: GUESS (low) */) {
    EhGuard eh;
    int count = pageState->selectedIndex;
    for (int i = 0; i < count; ++i) {
        char** arr = (char**)pageState->entryList;
        Struct_1415ca000_btn* btn = (Struct_1415ca000_btn*)arr[i];
        ClearOwnedElementVector(&((Struct_1415ca000_btn_2*)btn)->callbacks);
        btn->isEnabled = 1;
    }

    Struct_1415ca000_arr* arr0 = (Struct_1415ca000_arr*)pageState->entryList;
    Struct_1415ca000_b_second* primaryButton = (Struct_1415ca000_b_second*)arr0->primaryButton;
    if (primaryButton->col != 0xFFFFFFFF) {
        primaryButton->col = 0xFFFFFFFF;
        arr0 = (Struct_1415ca000_arr*)pageState->entryList;
    }
    Struct_1415ca000_b_second* b1_2 = (Struct_1415ca000_b_second*)arr0->primaryButton;
    if (b1_2->fillColor != 0x89FFFFFF) {
        b1_2->fillColor = 0x89FFFFFF;
        Struct_1415ca000_sub* sub = (Struct_1415ca000_sub*)b1_2->label;
        if (sub && sub->color != 0x89FFFFFF) {
            RefCountObj* rc = (RefCountObj*)sub->gradient;
            if (rc) {
                GRefCountNTSImpl_Release(rc);
            }
            sub->gradient = nullptr;
            sub->color = 0x89FFFFFF;
        }
    }

    pageState->buttonCount = 0;
    CtxPair ctx;
    ctx.page = (char*)pageState;

    Struct_1415ca000_item2* item = (Struct_1415ca000_item2*)pageState->owner;
    if (!item) {
        return;
    }

    void* vtbl = vtbl_141b58418;
    Slot64 firstSlot;
    Slot64 secondSlot;
    Slot64 downloadText;

    firstSlot.f.obj = pageState;
    firstSlot.f.vtbl = vtbl;
    const char* str1;
    if (item->isBundle != 0) {
        ctx.slot = &firstSlot;
        firstSlot.f.fn = (void*)&sub_1415c5690;
        firstSlot.f.self = &firstSlot;
        str1 = "ViewIncludedCreations";
    } else {
        bool zf = (item->isBookmarked == 0);
        ctx.slot = &firstSlot;
        if (!zf) {
            firstSlot.f.fn = (void*)&sub_1415c6c30;
            firstSlot.f.self = &firstSlot;
            str1 = "Remove Bookmark";
        } else {
            firstSlot.f.fn = (void*)&sub_1415c6c50;
            firstSlot.f.self = &firstSlot;
            str1 = "Bookmark";
        }
    }
    const char* loc1 = (const char*)StringInternMap_GetOrInsert(str1);
    UI_detailsPage_AddActionButton(&ctx.page, loc1, (char*)&firstSlot);

    Struct_1415ca000_item2* item2 = (Struct_1415ca000_item2*)pageState->owner;
    if (item2->isPurchased == 0 && (item2->price != 0 || item2->isBundle != 0)) {
        ctx.slot = &firstSlot;
        firstSlot.f.vtbl = vtbl;
        firstSlot.f.fn = (void*)&I_detailsPage_HandleBuyRequest;
        firstSlot.f.obj = pageState;
        firstSlot.f.self = &firstSlot;
        const char* loc = (const char*)StringInternMap_GetOrInsert("Purchase");
        UI_detailsPage_AddActionButton(&ctx.page, loc, (char*)&firstSlot);
    } else if (item2->isInstalled != 0) {
        pageState->unk92 = 0;
        if (item2->hasUpdate != 0) {
            ctx.slot = &firstSlot;
            firstSlot.f.vtbl = vtbl;
            firstSlot.f.fn = (void*)&I_detailsPage_ShowCreationsSurePrompt;
            firstSlot.f.obj = pageState;
            firstSlot.f.self = &firstSlot;
            const char* loc = (const char*)StringInternMap_GetOrInsert("Update");
            UI_detailsPage_AddActionButton(&ctx.page, loc, (char*)&firstSlot);
        } else if (pageState->unk90 == 0) {
            ctx.slot = &firstSlot;
            firstSlot.f.vtbl = vtbl;
            firstSlot.f.fn = (void*)&I_detailsPage_ShowDeleteCreationConfirm;
            firstSlot.f.obj = pageState;
            firstSlot.f.self = &firstSlot;
            const char* loc = (const char*)StringInternMap_GetOrInsert("Delete");
            UI_detailsPage_AddActionButton(&ctx.page, loc, (char*)&firstSlot);
        } else {
            const char* loc = (const char*)StringInternMap_GetOrInsert("Installed");
            UI_Button3_SetText(((char**)pageState->entryList)[pageState->buttonCount], loc);
            char* btn = ((char**)pageState->entryList)[pageState->buttonCount];
            (*(void (**)(void*, uint64_t))(*(char**)btn + 0x30))(btn, 0);
            ++pageState->buttonCount;
        }
    } else {
        __m128i init_sc = _mm_load_si128(&kInt4_0_0_f_0);
        _mm_storeu_si128((__m128i*)&firstSlot.s.size, init_sc);
        firstSlot.s.u.buf[0] = 0;
        _mm_storeu_si128((__m128i*)&downloadText.s.size, init_sc);
        downloadText.s.u.buf[0] = 0;

        if (item2->isDownloading != 0) {
            pageState->unk92 = 1;
            char** btns = (char**)pageState->entryList;
            uint32_t idx = pageState->buttonCount;
            Struct_1415ca000_btn* btn = (Struct_1415ca000_btn*)btns[idx];
            if (btn->textColor != 0xFF000000) {
                btn->textColor = 0xFF000000;
                btns = (char**)pageState->entryList;
                idx = pageState->buttonCount;
            }
            Struct_1415ca000_btn2* btn2 = (Struct_1415ca000_btn2*)btns[idx];
            if (btn2->fillColor != 0xFF000000) {
                btn2->fillColor = 0xFF000000;
                Struct_1415ca000_sub* sub = (Struct_1415ca000_sub*)btn2->label;
                if (sub && sub->color != 0xFF000000) {
                    RefCountObj* rc = (RefCountObj*)sub->gradient;
                    if (rc) {
                        GRefCountNTSImpl_Release(rc);
                    }
                    sub->gradient = nullptr;
                    sub->color = 0xFF000000;
                }
            }
            const char* loc = (const char*)StringInternMap_GetOrInsert("Downloading");
            UI_Button3_SetText(((char**)pageState->entryList)[pageState->buttonCount], loc);
            char* btn3 = ((char**)pageState->entryList)[pageState->buttonCount];
            (*(void (**)(void*, uint64_t))(*(char**)btn3 + 0x30))(btn3, 0);
        } else {
            pageState->unk92 = 0;
            uint32_t raw_bytes = item2->sizeBytes;
            float f_bytes = (float)(int64_t)raw_bytes;
            float kb = f_bytes * kFloat_0p0009765625;
            float mb = f_bytes * kFloat_9p536743em7;
            float gb = f_bytes * kFloat_9p313226em10;
            float tb = (double)(int64_t)raw_bytes * kDouble_9p094947em13;
            MemoryStats_FormatSize(&firstSlot, kb, mb, gb, tb, raw_bytes);

            const char* dl_str = (const char*)StringInternMap_GetOrInsert("Download");
            size_t len = 0xFFFFFFFFFFFFFFFFULL;
            do {
                ++len;
            } while (dl_str[len] != 0);
            std_string_assign_0d1b0((long long*)&downloadText, dl_str, len);
            std_string_append_14530((u64*)&downloadText, " (", 2);
            const char* sz_ptr = firstSlot.s.cap >= 0x10 ? firstSlot.s.u.ptr : firstSlot.s.u.buf;
            std_string_append_14530((u64*)&downloadText, sz_ptr, firstSlot.s.size);
            std_string_append_14530((u64*)&downloadText, ") ", 2);

            const char* full_ptr = downloadText.s.cap >= 0x10 ? downloadText.s.u.ptr : downloadText.s.u.buf;
            UI_Button3_SetText(((char**)pageState->entryList)[pageState->buttonCount], full_ptr);

            secondSlot.f.vtbl = vtbl;
            secondSlot.f.fn = (void*)&I_detailsPage_OnDownloadRequested;
            secondSlot.f.obj = pageState;
            secondSlot.f.self = &secondSlot;
            Fn fn_arg;
            fn_arg.p = (char*)&secondSlot;
            UI_Button3_AddCallback(((char**)pageState->entryList)[pageState->buttonCount], fn_arg);
        }
        ++pageState->buttonCount;
        FreeStdString(downloadText);
        FreeStdString(firstSlot);
    }

    if (pageState->unk90 == 0) {
        Struct_1415ca000_item2* item3 = (Struct_1415ca000_item2*)pageState->owner;
        if (item3->isInstalled != 0) {
            secondSlot.f.vtbl = vtbl;
            secondSlot.f.obj = pageState;
            bool zf = (item3->isEnabled == 0);
            ctx.slot = &secondSlot;
            const char* mod_str;
            if (!zf) {
                secondSlot.f.fn = (void*)&sub_1415c5d20;
                secondSlot.f.self = &secondSlot;
                mod_str = "DisableMod";
            } else {
                secondSlot.f.fn = (void*)&sub_1415c5d40;
                secondSlot.f.self = &secondSlot;
                mod_str = "EnableMod";
            }
            const char* loc = (const char*)StringInternMap_GetOrInsert(mod_str);
            UI_detailsPage_AddActionButton(&ctx.page, loc, (char*)&secondSlot);
        }
    }

    if (MarketplaceContent_ReleaseScrapEntries((char*)pageState->owner)) {
        ctx.slot = &secondSlot;
        secondSlot.f.vtbl = vtbl;
        secondSlot.f.fn = (void*)&I_DetailsPage_PopulateBundlesWithItem;
        secondSlot.f.obj = pageState;
        secondSlot.f.self = &secondSlot;
        const char* loc = (const char*)StringInternMap_GetOrInsert("BundlesWithItem");
        UI_detailsPage_AddActionButton(&ctx.page, loc, (char*)&secondSlot);
    }

    for (uint32_t j = pageState->buttonCount; j < (uint32_t)pageState->selectedIndex; ++j) {
        char* btn = ((char**)pageState->entryList)[j];
        (*(void (**)(void*, uint64_t))(*(char**)btn + 0x30))(btn, 0);
    }

    Struct_1415ca000_item2* item4 = (Struct_1415ca000_item2*)pageState->owner;
    if (item4->isDownloading != 0) {
        pageState->unkD0 = 1;
        pageState->isDownloadActive = 1;
    } else if (pageState->isDownloadActive == 0) {
        return;
    }

    Struct_1415ca000_b_second* b_second = (Struct_1415ca000_b_second*)((char**)pageState->entryList)[1];
    Struct_1415ca000_b_sub* b_sub = (Struct_1415ca000_b_sub*)b_second->label;
    if (b_second->isEnabled != 0) {
        b_second->isDirty = 1;
        b_second->state = 1;
        if (b_sub) {
            uint32_t col = b_second->col;
            if (b_sub->col != col) {
                RefCountObj* rc = (RefCountObj*)b_sub->gradient;
                if (rc) {
                    GRefCountNTSImpl_Release(rc);
                }
                b_sub->gradient = 0;
                b_sub->col = col;
            }
        }
        if (b_second->highlightStyle != nullptr) {
            UI_Button3_SetFromRgba(b_second, b_second->highlightColor);
        }
    } else {
        b_second->state = 2;
        if (b_sub && b_sub->col != 0x61A0A0A0) {
            RefCountObj* rc = (RefCountObj*)b_sub->gradient;
            if (rc) {
                GRefCountNTSImpl_Release(rc);
            }
            b_sub->gradient = 0;
            b_sub->col = 0x61A0A0A0;
        }
        Struct_1415ca000_p70* highlightStyle = (Struct_1415ca000_p70*)b_second->highlightStyle;
        if (highlightStyle) {
            highlightStyle->tintRed = 0x3DCCCCCD;
            b_second->highlightStyle->unkA4 = 0x3DCCCCCD;
            b_second->highlightStyle->unkA8 = 0x3DCCCCCD;
        }
    }
    pageState->isDownloadActive = 0;
}
