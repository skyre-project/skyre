// name: UI_detailsPage::SetItem  // src: GUESS (confidence: medium) (stores record at self+0x68, refreshes price, owned, bookmark and title widgets for that item)
// sub_1415cad60: populates UI_detailsPage widgets and gallery from a mod/item record
#include "types/Struct_1415c9cc0.h"
#include "types/UIImageTextureSlot.h"
#include "types/Struct_1415c41f0.h"
#include "types/Struct_1415cad60.h"
#include "types/UI_image3.h"
#include "types/MemoryManager.h"
#include "types/UI_Text.h"
#include "types/ISEntry.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "types/UI_image.h"
#include "types/DebugText.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415cad60_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_unk68 {
    unsigned char _pad_0[0xA8];
    int bookmarkCount;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
    unsigned long long fileSize;           // B0  src: GUESS (low)
    unsigned long long likeCount;           // B8  src: GUESS (medium)
    unsigned char _pad_C0[0x1F];
    unsigned char unkDF;  // DF
    unsigned char _pad_E0[0x5];
    unsigned char isCreationClub;  // E5  src: GUESS (medium)
    unsigned char _pad_E6[0x2];
    unsigned char unkE8;  // E8
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1415cad60_unk68) == 0xF0, "Struct_1415cad60_unk68 layout");
}

namespace {
// Struct_1415cad60_unkE0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_unkE0 {
    unsigned char _pad_0[0x68];
    char* authorText;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cad60_unkE0) == 0x70, "Struct_1415cad60_unkE0 layout");
}

namespace {
// Struct_1415cad60_unk190: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_unk190 {
    unsigned char _pad_0[0x9E];
    unsigned char hasNoImages;  // 9E  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cad60_unk190) == 0x9F, "Struct_1415cad60_unk190 layout");
}

namespace {
struct Struct_1415cad60_t110;
}
namespace {
struct Struct_1415cad60_w180;
}
namespace {
struct Struct_1415cad60_w1d8;
}
namespace {
struct Struct_1415cad60_w1f8;
}
namespace {
// Struct_1415cad60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_self {
    unsigned char _pad_0[0x68];
    char* itDesc;                        // 68  src: GUESS (low)
    void* listArray;                        // 70  src: GUESS (low)
    unsigned char _pad_78[0x10];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    unsigned char isCreationClub;  // 90  src: GUESS (medium)
    unsigned char _pad_91[0x1];
    unsigned char unk92;  // 92
    unsigned char _pad_93[0x1];
    int shownPrice;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x38];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x4];
    char* titleText;                        // D8  src: GUESS (medium)
    char* authorPanel;                        // E0  src: GUESS (low)
    char* priceText;                        // E8  src: GUESS (medium)
    char* salePriceText;                        // F0  src: GUESS (medium)
    void* ownedText;                        // F8  src: GUESS (medium)
    unsigned char _pad_100[0x10];
    Struct_1415cad60_t110* bookmarkText;      // 110  src: GUESS (medium)
    unsigned char isTitleTooWide;               // 118  src: GUESS (medium)
    unsigned char _pad_119[0x3];
    float scrollOffset;                       // 11C  src: GUESS (low)
    float previousScrollOffset;                       // 120  src: GUESS (low)
    unsigned int unk124;                // 124
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned char _pad_138[0x10];
    void* sizer;  // 148  src: GUESS (medium)
    unsigned char _pad_150[0x28];
    void* saleDisplay;                       // 178  src: GUESS (medium)
    Struct_1415cad60_w180* progressBar;      // 180  src: GUESS (low)
    char* descriptionBox;                       // 188  src: GUESS (medium)
    char* galleryPage;                       // 190  src: GUESS (medium)
    char* galleryLabel;                       // 198  src: GUESS (medium)
    unsigned char _pad_1A0[0x38];
    Struct_1415cad60_w1d8* bookmarkButton;  // 1D8  src: GUESS (low)
    unsigned char _pad_1E0[0x10];
    unsigned char unk1F0;  // 1F0
    unsigned char _pad_1F1[0x7];
    Struct_1415cad60_w1f8* likesLabel;  // 1F8  src: GUESS (medium)
    unsigned char _pad_200[0x8];
    unsigned char isOnSale;               // 208  src: GUESS (medium)
    unsigned char isItemChanged;               // 209  src: GUESS (medium)
    unsigned char _pad_20A[0x6];
};
static_assert(sizeof(Struct_1415cad60_self) == 0x210, "Struct_1415cad60_self layout");
}

namespace {
// Struct_1415cad60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cad60_unk00) == 0x30, "Struct_1415cad60_unk00 layout");
}

namespace {
// Struct_1415cad60_t110b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_t110b {
    unsigned char _pad_0[0xB9];
    unsigned char unkB9[0x7];  // B9  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cad60_t110b) == 0xC0, "Struct_1415cad60_t110b layout");
}

namespace {
// Struct_1415cad60_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_unk00_2 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cad60_unk00_2) == 0x78, "Struct_1415cad60_unk00_2 layout");
}

namespace {
// Struct_1415cad60_author: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_author {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cad60_author) == 0x20, "Struct_1415cad60_author layout");
}

namespace {
// Struct_1415cad60_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_p0 {
    unsigned char _pad_0[0x9];
    unsigned char isDirty;  // 09  src: GUESS (low)
    unsigned char _pad_A[0x6E];
    unsigned char items[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cad60_p0) == 0x80, "Struct_1415cad60_p0 layout");
}

namespace {
// Struct_1415cad60_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_p1 {
    unsigned char _pad_0[0x9];
    unsigned char isDirty;  // 09  src: GUESS (low)
    unsigned char _pad_A[0x6E];
    unsigned char items[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cad60_p1) == 0x80, "Struct_1415cad60_p1 layout");
}

namespace {
// Struct_1415cad60_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_p2 {
    unsigned char _pad_0[0x9];
    unsigned char isDirty;  // 09  src: GUESS (low)
    unsigned char _pad_A[0x6E];
    unsigned char items[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cad60_p2) == 0x80, "Struct_1415cad60_p2 layout");
}

namespace {
// Struct_1415cad60_w178: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_w178 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415cad60_w178) == 0x10, "Struct_1415cad60_w178 layout");
}

namespace {
// Struct_1415cad60_wD8c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_wD8c {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long textCapacity;           // 70  src: GUESS (medium)
    unsigned char upperText[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long upperTextCapacity;           // 90  src: GUESS (medium)
    unsigned char textStyle[0x48];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415cad60_wD8c) == 0xE8, "Struct_1415cad60_wD8c layout");
}

namespace {
// Struct_1415cad60_wD8e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_wD8e {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long textCapacity;           // 70  src: GUESS (medium)
    unsigned char upperText[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long upperTextCapacity;           // 90  src: GUESS (medium)
    unsigned char textStyle[0x48];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415cad60_wD8e) == 0xE8, "Struct_1415cad60_wD8e layout");
}

namespace {
// Struct_1415cad60_w1f8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_w1f8 {
    unsigned char _pad_0[0x60];
    void* targetText;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1415cad60_w1f8) == 0x68, "Struct_1415cad60_w1f8 layout");
}

namespace {
// Struct_1415cad60_w1d8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_w1d8 {
    Struct_1415cad60_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned char notCC;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415cad60_w1d8) == 0x10, "Struct_1415cad60_w1d8 layout");
}

namespace {
// Struct_1415cad60_wE8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_wE8 {
    unsigned char _pad_0[0x98];
    unsigned int textColor;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* ref;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415cad60_wE8) == 0xE0, "Struct_1415cad60_wE8 layout");
}

namespace {
// Struct_1415cad60_t110: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_t110 {
    Struct_1415cad60_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0xB1];
    unsigned char unkBA;  // BA
    unsigned char _pad_BB[0x1D];
    void* ref;                        // D8  src: GUESS (low)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415cad60_t110) == 0xE8, "Struct_1415cad60_t110 layout");
}

namespace {
// Struct_1415cad60_w180: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_w180 {
    Struct_1415cad60_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x80];
    unsigned long long currentAmount;           // 88  src: GUESS (low)
    unsigned long long maxAmount;           // 90  src: GUESS (low)
    unsigned char isBelowMax;                // 98  src: GUESS (medium)
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_1415cad60_w180) == 0xA0, "Struct_1415cad60_w180 layout");
}

namespace {
// Struct_1415cad60_w190: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_w190 {
    unsigned char _pad_0[0x58];
    void* entries;                        // 58  src: GUESS (medium)
    unsigned int entryCapacity;                 // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned int entryCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x8];
    float scrollOffset;                        // 74  src: GUESS (low)
    float previousScrollOffset;                        // 78  src: GUESS (low)
    unsigned int unk7C;                 // 7C
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
};
static_assert(sizeof(Struct_1415cad60_w190) == 0x90, "Struct_1415cad60_w190 layout");
}

namespace {
// Struct_1415cad60_wD8d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_wD8d {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x58];
    unsigned long long textCapacity;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x18];
    unsigned long long upperTextCapacity;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x10];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* ref;                        // D8  src: GUESS (low)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415cad60_wD8d) == 0xE8, "Struct_1415cad60_wD8d layout");
}

typedef uint64_t u64;

struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* holder;
};

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t cap;
};

struct TC;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char* ISEntry_ctor(ISEntry* self, void* parent, void** owner);  // 140118cf0
extern "C" void ClearOwnedElementVector(char** v);  // 140131400
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
extern "C" void BSStringUtil_ToUpperUTF8(unsigned long long* src, unsigned long long* dst);  // 1415c09f0
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceItemEvent(unsigned id, char* ev);  // 1415c1930
extern "C" void MenuItem_UpdateSaleDisplay(void* self, float baseValue, float salePrice, uint8_t showSale);  // 1415c2c50
extern "C" void UIImageListMenu_UpdateImageLayout(void* self, float a2, void* a3);  // 1415c41f0
extern "C" void sub_1415c4ed0(void* self, void* child);
extern "C" long long I_detailsPage_SetFocused(void* a1, bool focused);  // 1415c5000
extern "C" char I_detailsPage_SetFocusedSlot(char* self, unsigned newSlot);  // 1415c51c0
extern "C" void** I_detailsPage_HideOnSale(char* self);  // 1415c67d0
extern "C" long long IDetailsPage_UpdateActionButtons(char* self);  // 1415ca000
extern "C" void CreationClubMenu_PopulateItemDetails(char* self);  // 1415ca830
extern "C" long long RecordCache_GetTexture(unsigned long long key);  // 1415e3c30
extern "C" void UI_Text_SetText(UI_Text* self, Str* s);  // 1415f5400
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" char vtbl_141b583a0[];
extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b599b8[];
extern "C" char vtbl_141b5a398[];
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bee8;
extern "C" float DAT_141b5bf10;
extern "C" float DAT_141b5c030;
extern "C" __m128i DAT_141b5c0d0;
extern "C" __m128 DAT_141b5c4e0;
extern "C" __m128 DAT_141b5c4f0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369ade0;

namespace {

__forceinline void FreeStdStr(Str& s) {
    if (s.cap >= 0x10) {
        char* p = s.ptr;
        if (s.cap + 1 >= 0x1000) {
            char* raw = ((char**)p)[-1];
            if ((size_t)(p - raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized(p);
    }
}

__forceinline void InitStdStr(Str& s) {
    _mm_storeu_si128((__m128i*)&s.size, _mm_load_si128(&kInt4_0_0_f_0));
    s.buf[0] = 0;
}

__forceinline uint32_t* FindSizerItemFlags(void* sizer, void* target) {
    void** vt = *(void***)sizer;
    if ((char*)vt == vtbl_141b5a398) {
        uint64_t** cur = *(uint64_t***)((char*)sizer + 0x58);
        uint64_t** end = *(uint64_t***)((char*)sizer + 0x60);
        size_t count = end - cur;
        for (size_t i = 0; i < count; ++i, ++cur) {
            uint64_t* item = *cur;
            if ((void*)*item == target)
                return (uint32_t*)item;
        }
        return nullptr;
    }
    return (*(uint32_t* (**)(void*, void*))((char*)vt + 0xD8))(sizer, target);
}

struct StrGuard {
    Str s;
    __forceinline StrGuard() { InitStdStr(s); }
    __forceinline ~StrGuard() { FreeStdStr(s); }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1415cad60(Struct_1415cad60_self* self /* src: GUESS (high) */, Struct_1415cad60* record /* src: GUESS (medium) */) {
    if (record && (char*)record != self->itDesc) {
        SendMarketplaceItemEvent(0x13u, (char*)record);
        self->isItemChanged = 1;
        self->unkD0 = 0;
    }

    self->itDesc = (char*)record;
    self->unk88 = 0;
    float prev11c = self->scrollOffset;
    *(uint32_t*)&self->scrollOffset = 0;
    self->previousScrollOffset = prev11c;
    self->unk124 = 0;
    self->unk128 = 3;
    self->unk130 = 0;
    self->isCreationClub = ((Struct_1415cad60_unk68*)self->itDesc)->isCreationClub;

    Struct_1415cad60_p0* firstList = (Struct_1415cad60_p0*)*(char**)self->listArray;
    ClearOwnedElementVector((char**)&firstList->items);
    firstList->isDirty = 1;

    Struct_1415cad60_p1* secondList = (Struct_1415cad60_p1*)*((char**)self->listArray + 1);
    ClearOwnedElementVector((char**)&secondList->items);
    secondList->isDirty = 1;

    Struct_1415cad60_p2* thirdList = (Struct_1415cad60_p2*)*((char**)self->listArray + 2);
    ClearOwnedElementVector((char**)&thirdList->items);
    thirdList->isDirty = 1;

    Struct_1415cad60* item = (Struct_1415cad60*)self->itDesc;
    int price = item->fullPrice;
    const char* defStr = str_Empty_19;
    char buffer[128];

    if (price > 0 && item->unkDB && !item->unkDE) {
        UIComponent_SetLabelText(self->priceText, defStr);
        const char* owned = (const char*)StringInternMap_GetOrInsert("Owned");
        UIComponent_SetLabelText((char*)self->ownedText, owned);
        FindSizerItemFlags(self->sizer, self->priceText)[2] |= 0x400u;
        FindSizerItemFlags(self->sizer, self->ownedText)[2] &= ~0x400u;
        I_detailsPage_HideOnSale((char*)self);
    } else if (price == 0 || (item->unkDB && item->unkDE)) {
        UIComponent_SetLabelText(self->priceText, defStr);
        FindSizerItemFlags(self->sizer, self->priceText)[2] |= 0x400u;
        FindSizerItemFlags(self->sizer, self->ownedText)[2] |= 0x400u;
        I_detailsPage_HideOnSale((char*)self);
    } else {
        int val = item->usesAlternatePrice ? item->alternatePrice : item->salePrice;
        crt_sprintf_s_18990(buffer, 0x80u, "%d", val);
        UIComponent_SetLabelText(self->salePriceText, buffer);

        Struct_1415cad60* item2 = (Struct_1415cad60*)self->itDesc;
        int val2 = item2->usesAlternatePrice ? item2->alternatePrice : item2->salePrice;
        self->shownPrice = val2;
        crt_sprintf_s_18990(buffer, 0x80u, "%d", item2->fullPrice);
        UIComponent_SetLabelText(self->priceText, buffer);

        Struct_1415cad60_wE8* wE8 = (Struct_1415cad60_wE8*)self->priceText;
        if (wE8->textColor != 0xFFFFFFFFu) {
            void* heldRef = wE8->ref;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            wE8->ref = nullptr;
            wE8->textColor = 0xFFFFFFFFu;
        }

        FindSizerItemFlags(self->sizer, self->priceText)[2] &= ~0x400u;
        FindSizerItemFlags(self->sizer, self->ownedText)[2] |= 0x400u;

        Struct_1415cad60* item3 = (Struct_1415cad60*)self->itDesc;
        int curPrice = item3->usesAlternatePrice ? item3->alternatePrice : item3->salePrice;
        if (item3->fullPrice == curPrice) {
            I_detailsPage_HideOnSale((char*)self);
        } else {
            self->isOnSale = 1;
            Struct_1415cad60_wE8* wE8b = (Struct_1415cad60_wE8*)self->priceText;
            if (wE8b->textColor != 0xFF8C979Au) {
                void* heldRef = wE8b->ref;
                if (heldRef)
                    GRefCountNTSImpl_Release(heldRef);
                wE8b->ref = nullptr;
                wE8b->textColor = 0xFF8C979Au;
            }
            Struct_1415cad60_wE8* wF0 = (Struct_1415cad60_wE8*)self->salePriceText;
            if (wF0->textColor != 0xFF14CD71u) {
                void* heldRef = wF0->ref;
                if (heldRef)
                    GRefCountNTSImpl_Release(heldRef);
                wF0->ref = nullptr;
                wF0->textColor = 0xFF14CD71u;
            }
            Struct_1415cad60* item4 = (Struct_1415cad60*)self->itDesc;
            int salePrice = item4->usesAlternatePrice ? item4->alternatePrice : item4->salePrice;
            MenuItem_UpdateSaleDisplay(self->saleDisplay, item4->fullPrice, salePrice, item4->unkD7);

            FindSizerItemFlags(self->sizer, self->salePriceText)[2] &= ~0x400u;

            Struct_1415cad60_w178* saleDisplay = (Struct_1415cad60_w178*)*(char**)&self->saleDisplay;
            if (saleDisplay->vtbl == vtbl_141b583a0) {
                saleDisplay->isVisible = 1;
            } else {
                (*(void (**)(char*, bool))(saleDisplay->vtbl + 0x28))((char*)saleDisplay, true);
            }

            FindSizerItemFlags(self->sizer, self->saleDisplay)[2] &= ~0x400u;
        }
    }

    bool notCC = ((Struct_1415cad60_unk68*)self->itDesc)->unkE8 == 0;
    Struct_1415cad60_w1d8* w1d8 = self->bookmarkButton;
    if ((char*)w1d8->vtbl == vtbl_141b59880)
        w1d8->notCC = notCC;
    else
        (*(void (**)(char*, bool))(w1d8->vtbl)->unk28)((char*)w1d8, notCC);

    bool notCC2 = ((Struct_1415cad60_unk68*)self->itDesc)->unkE8 == 0;
    Struct_1415cad60_t110* bookmarkWidget = self->bookmarkText;
    if ((char*)bookmarkWidget->vtbl == vtbl_141b599b8)
        bookmarkWidget->isVisible = notCC2;
    else
        (*(void (**)(char*, bool))(bookmarkWidget->vtbl)->unk28)((char*)bookmarkWidget, notCC2);

    Struct_1415c9cc0* curItem = (Struct_1415c9cc0*)self->itDesc;
    if (!curItem->unkE8) {
        const char* bm = (const char*)StringInternMap_GetOrInsert("Bookmarks");
        Str tmp;
        InitStdStr(tmp);
        std_string_assign_0d1b0((long long*)&tmp, bm, strlen(bm));
        crt_sprintf_s_18990(buffer, 0x80u, "%d", ((Struct_1415cad60_unk68*)self->itDesc)->bookmarkCount);
        std_string_append_14530((u64*)&tmp, ": ", 2u);
        std_string_append_14530((u64*)&tmp, buffer, strlen(buffer));
        UI_Text_SetText((UI_Text*)(self->bookmarkText), &tmp);

        UI_Text* bookmarkText = (UI_Text*)self->bookmarkText;
        if (bookmarkText->isUpperCase) {
            DebugText* heldRef = bookmarkText->debugText;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            bookmarkText->debugText = nullptr;
            bookmarkText->isUpperCase = 0;
        }
        Struct_1415cad60_t110* t110b = self->bookmarkText;
        if (t110b->unkBA) {
            void* heldRef = t110b->ref;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            t110b->ref = nullptr;
            *(uint16_t*)((Struct_1415cad60_t110b*)t110b)->unkB9 = 0;
        }
        FreeStdStr(tmp);
        curItem = (Struct_1415c9cc0*)self->itDesc;
    }

    const char* titlePtr = (char*)curItem;
    if (curItem->unk18 >= 0x10u)
        titlePtr = (const char*)curItem->unk00;

    StrGuard strTitle;
    std_string_assign_0d1b0((long long*)&strTitle.s, titlePtr, strlen(titlePtr));

    StrGuard strTitleUpper;
    BSStringUtil_ToUpperUTF8((unsigned long long*)&strTitle.s, (unsigned long long*)&strTitleUpper.s);

    if (self->isItemChanged)
        UI_Text_SetText((UI_Text*)(self->titleText), &strTitleUpper.s);

    char* wD8 = self->titleText;
    __m128 rect = kVec4_65_150_1940_350;
    (*(void (**)(char*, __m128*))(*(char**)wD8 + 0x40))(wD8, &rect);

    Struct_1415cad60_wD8d* wD8b = (Struct_1415cad60_wD8d*)self->titleText;
    if (wD8b->fontSize != kFloat_98) {
        void* heldRef = wD8b->ref;
        if (heldRef)
            GRefCountNTSImpl_Release(heldRef);
        wD8b->ref = nullptr;
        *(uint32_t*)&wD8b->fontSize = 0x42C40000u;
    }

    Struct_1415cad60_wD8c* wD8c = (Struct_1415cad60_wD8c*)self->titleText;
    float widthD8 = wD8c->right - wD8c->left;
    float measured = 0.0f;
    float outA_s[2] = {0.0f}, outB_s[2] = {0.0f};  // sub_141182970 writes two floats
    float& outA = outA_s[0];
    float& outB = outB_s[0];
    if (wD8c->isUpperCase) {
        char* s = (char*)&wD8c->upperText;
        if (wD8c->upperTextCapacity >= 0x10u)
            s = *(char**)s;
        MeasureTextExtent(g_pGFxDrawTextManager, outA_s, s, widthD8, (const TC*)&wD8c->textStyle);
        measured = outA;
    } else {
        char* s = (char*)&wD8c->text;
        if (wD8c->textCapacity >= 0x10u)
            s = *(char**)s;
        MeasureTextExtent(g_pGFxDrawTextManager, outB_s, s, widthD8, (const TC*)&wD8c->textStyle);
        measured = outB;
    }

    Struct_1415cad60_wD8d* wD8d = (Struct_1415cad60_wD8d*)self->titleText;
    if (measured > kFloat_1795) {
        if (wD8d->fontSize != kFloat_80) {
            void* heldRef = wD8d->ref;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            wD8d->ref = nullptr;
            *(uint32_t*)&wD8d->fontSize = 0x42A00000u;
        }
        Struct_1415cad60_wD8e* wD8e = (Struct_1415cad60_wD8e*)self->titleText;
        float widthD8e = wD8e->right - wD8e->left;
        if (wD8e->isUpperCase) {
            char* s = (char*)&wD8e->upperText;
            if (wD8e->upperTextCapacity >= 0x10u)
                s = *(char**)s;
            MeasureTextExtent(g_pGFxDrawTextManager, outA_s, s, widthD8e, (const TC*)&wD8e->textStyle);
            self->isTitleTooWide = outA > kFloat_1795;
        } else {
            char* s = (char*)&wD8e->text;
            if (wD8e->textCapacity >= 0x10u)
                s = *(char**)s;
            MeasureTextExtent(g_pGFxDrawTextManager, outB_s, s, widthD8e, (const TC*)&wD8e->textStyle);
            self->isTitleTooWide = outB > kFloat_1795;
        }
    } else {
        if (wD8d->fontSize != kFloat_98) {
            void* heldRef = wD8d->ref;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            wD8d->ref = nullptr;
            *(uint32_t*)&wD8d->fontSize = 0x42C40000u;
        }
        self->isTitleTooWide = 0;
    }

    if (self->isItemChanged) {
        const char* byWhom = (const char*)StringInternMap_GetOrInsert("ByWhom: ");
        Str tmp;
        InitStdStr(tmp);
        std_string_assign_0d1b0((long long*)&tmp, byWhom, strlen(byWhom));
        Struct_1415c9cc0* it = (Struct_1415c9cc0*)self->itDesc;
        if (it->unkE5) {
            std_string_assign_0d1b0((long long*)&tmp, "Creation Club", 0xDu);
        } else {
            const Struct_1415cad60_author* author;
            size_t authorLen;
            if (it->unkD5) {
                author = (Struct_1415cad60_author*)("Bethesda Game Studios");
                authorLen = 0x15u;
            } else {
                author = (Struct_1415cad60_author*)&it->unk40;
                if (author->capacity >= 0x10u)
                    author = (Struct_1415cad60_author*)author->next;
                authorLen = strlen((const char*)author);
            }
            std_string_append_14530((u64*)&tmp, (const char*)author, authorLen);
        }
        UI_Text* authorWidget = (UI_Text*)((Struct_1415cad60_unkE0*)self->authorPanel)->authorText;
        UI_Text_SetText(authorWidget, &tmp);
        if (authorWidget->isUpperCase) {
            DebugText* heldRef = authorWidget->debugText;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            authorWidget->debugText = nullptr;
            authorWidget->isUpperCase = 0;
        }
        CreationClubMenu_PopulateItemDetails((char*)self);
        FreeStdStr(tmp);
    }

    Struct_1415c9cc0* itDesc = (Struct_1415c9cc0*)self->itDesc;
    BSStr bsDesc = {nullptr, 0, 0};
    const char* rawDesc = (const char*)itDesc->unk80;
    BSString_Set_0d710(&bsDesc, rawDesc ? rawDesc : defStr, 0);
    BSString_Set_0d710((BSStr*)(self->descriptionBox + 0x78), bsDesc.data ? bsDesc.data : defStr, 0);
    if (bsDesc.data) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(bsDesc.data, false);
    }

    self->unk92 = ((Struct_1415cad60_unk68*)self->itDesc)->unkDF;
    I_detailsPage_SetFocusedSlot(self->galleryPage, 0);
    Struct_1415cad60_w190* galleryPage = (Struct_1415cad60_w190*)self->galleryPage;
    if (galleryPage->entries) {
        BSTArrayHeapAllocator_Deallocate(&galleryPage->entries);
        galleryPage->entryCount = 0;
        galleryPage = (Struct_1415cad60_w190*)self->galleryPage;
    }
    float prev74 = galleryPage->scrollOffset;
    *(uint32_t*)&galleryPage->scrollOffset = 0;
    galleryPage->previousScrollOffset = prev74;
    galleryPage->unk7C = 0;
    galleryPage->unk80 = 3;
    galleryPage->unk88 = 0;

    int64_t numGallery = ((int64_t)record->galleryImagesEnd - (int64_t)record->galleryImages) >> 3;
    if (numGallery) {
        size_t idx = 0;
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            UI_image* img = (UI_image3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8u, 0, false);
            if (img) {
                img->Construct(nullptr);
                *(char**)img = vtbl_141b59880;
            } else {
                img = nullptr;
            }

            UIImageTextureSlot* tex = 0;
            if ((int)idx >= 0) {
                uint64_t* arr = (uint64_t*)record->galleryImages;
                uint64_t count = ((int64_t)record->galleryImagesEnd - (int64_t)arr) >> 3;
                if ((uint64_t)(int64_t)(int)idx < count)
                    tex = (UIImageTextureSlot*)RecordCache_GetTexture(arr[(int)idx]);
            }
            img->picture = tex;

            float w = kFloat_50;
            float h = kFloat_50;
            if (tex) {
                h = tex->height;
                w = tex->width;
            }
            struct {
                uint64_t z;
                float w;
                float h;
            } imgRect = {0, w, h};
            img->vf8(&imgRect);

            Struct_1415c41f0* gal = (Struct_1415c41f0*)self->galleryPage;
            sub_1415c4ed0(gal, img);

            __m128 galRect = kVec4_0_0_670_360;
            if (*(char**)img == vtbl_141b59880) {
                *(uint64_t*)&img->left = 0;
                *(uint32_t*)&img->right = 0x44278000u;
                *(uint32_t*)&img->bottom = 0x43B40000u;
            } else {
                img->vf8(&galRect);
            }

            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ISEntry* entryMem = (ISEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88u, 0, false);
            char* entry = entryMem ? ISEntry_ctor(entryMem, gal, (void**)img) : nullptr;

            IAllocatorFunctor func = {vtbl_1417e16e8, (char*)&gal->imageEntries};
            unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&gal->imageCount, &func, (gal->unk60), 8u);
            func.vtbl = vtbl_1417e1408;
            if (slot != 0xFFFFFFFFu)
                ((char**)gal->imageEntries)[slot] = entry;

            ++idx;
        } while (idx < (uint64_t)(((int64_t)record->galleryImagesEnd - (int64_t)record->galleryImages) >> 3));

        ((Struct_1415cad60_unk190*)self->galleryPage)->hasNoImages = 0;
        I_detailsPage_SetFocusedSlot(self->galleryPage, 0);
        const char* galStr = (const char*)StringInternMap_GetOrInsert("GALLERY");
        UIComponent_SetLabelText(self->galleryLabel, galStr);
    } else {
        ((Struct_1415cad60_unk190*)self->galleryPage)->hasNoImages = 1;
        const char* noGalStr = (const char*)StringInternMap_GetOrInsert("NO GALLERY");
        UIComponent_SetLabelText(self->galleryLabel, noGalStr);
    }

    I_detailsPage_SetFocused(self->galleryPage, false);
    UIImageListMenu_UpdateImageLayout(self->galleryPage, 0.0f, self->itDesc);

    uint32_t likes = ((Struct_1415cad60_unk68*)self->itDesc)->likeCount;
    Struct_1415cad60_w1f8* w1f8 = self->likesLabel;
    Str likesStr;
    InitStdStr(likesStr);
    std_string_assign_0d1b0((long long*)&likesStr, "Likes: ", 7u);
    crt_sprintf_s_18990(buffer, 0x80u, "%u", likes);
    std_string_append_14530((u64*)&likesStr, buffer, strlen(buffer));

    UI_Text* targetText = (UI_Text*)w1f8->targetText;
    Str* dstStr = (Str*)&targetText->plainText;
    const char* srcChars = likesStr.cap >= 0x10 ? likesStr.ptr : likesStr.buf;
    const char* dstChars = dstStr->cap >= 0x10 ? dstStr->ptr : dstStr->buf;
    if (dstStr->size != likesStr.size || crt_memcmp(dstChars, srcChars, dstStr->size) != 0) {
        DebugText* heldRef = targetText->debugText;
        if (heldRef)
            GRefCountNTSImpl_Release(heldRef);
        targetText->debugText = nullptr;
        if (dstStr != &likesStr) {
            const char* p = likesStr.cap >= 0x10 ? likesStr.ptr : likesStr.buf;
            std_string_assign_0d1b0((long long*)dstStr, p, likesStr.size);
        }
        if (targetText->isUpperCase)
            BSStringUtil_ToUpperUTF8((unsigned long long*)dstStr, (unsigned long long*)&targetText->upperText);
    }
    FreeStdStr(likesStr);

    self->unk1F0 = 1;
    uint64_t b0Val = ((Struct_1415cad60_unk68*)self->itDesc)->fileSize;
    Struct_1415cad60_w180* progressBar = self->progressBar;
    progressBar->currentAmount = b0Val;
    progressBar->isBelowMax = b0Val < progressBar->maxAmount;
    (*(void (**)(char*))(progressBar->vtbl)->unk70)((char*)progressBar);

    IDetailsPage_UpdateActionButtons((char*)self);
    if (self->isItemChanged)
        (*(void (**)(char*, float))(*(char**)self + 0x18))((char*)self, 0.0f);
    self->isItemChanged = 0;
}
