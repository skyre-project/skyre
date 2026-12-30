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
    int unkA8;  // A8
    unsigned char _pad_AC[0x4];
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned char _pad_C0[0x1F];
    unsigned char unkDF;  // DF
    unsigned char _pad_E0[0x5];
    unsigned char unkE5;  // E5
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
    char* unk68;  // 68
};
static_assert(sizeof(Struct_1415cad60_unkE0) == 0x70, "Struct_1415cad60_unkE0 layout");
}

namespace {
// Struct_1415cad60_unk190: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cad60_unk190 {
    unsigned char _pad_0[0x9E];
    unsigned char unk9E;  // 9E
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
    void* unk70;                        // 70
    unsigned char _pad_78[0x10];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    unsigned char unk90;  // 90
    unsigned char _pad_91[0x1];
    unsigned char unk92;  // 92
    unsigned char _pad_93[0x1];
    int unk94;  // 94
    unsigned char _pad_98[0x38];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x4];
    char* unkD8;                        // D8
    char* unkE0;                        // E0
    char* unkE8;                        // E8
    char* unkF0;                        // F0
    void* unkF8;                        // F8
    unsigned char _pad_100[0x10];
    Struct_1415cad60_t110* unk110;      // 110
    unsigned char unk118;               // 118
    unsigned char _pad_119[0x3];
    float unk11C;                       // 11C
    float unk120;                       // 120
    unsigned int unk124;                // 124
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned char _pad_138[0x10];
    void* unk148;  // 148
    unsigned char _pad_150[0x28];
    void* unk178;                       // 178
    Struct_1415cad60_w180* progressBar;      // 180  src: GUESS (low)
    char* unk188;                       // 188
    char* unk190;                       // 190
    char* unk198;                       // 198
    unsigned char _pad_1A0[0x38];
    Struct_1415cad60_w1d8* unk1D8;  // 1D8
    unsigned char _pad_1E0[0x10];
    unsigned char unk1F0;  // 1F0
    unsigned char _pad_1F1[0x7];
    Struct_1415cad60_w1f8* unk1F8;  // 1F8
    unsigned char _pad_200[0x8];
    unsigned char unk208;               // 208
    unsigned char unk209;               // 209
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
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1415cad60_author) == 0x20, "Struct_1415cad60_author layout");
}

namespace {
// Struct_1415cad60_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_p0 {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
    unsigned char _pad_A[0x6E];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cad60_p0) == 0x80, "Struct_1415cad60_p0 layout");
}

namespace {
// Struct_1415cad60_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_p1 {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
    unsigned char _pad_A[0x6E];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cad60_p1) == 0x80, "Struct_1415cad60_p1 layout");
}

namespace {
// Struct_1415cad60_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_p2 {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
    unsigned char _pad_A[0x6E];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cad60_p2) == 0x80, "Struct_1415cad60_p2 layout");
}

namespace {
// Struct_1415cad60_w178: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_w178 {
    char* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415cad60_w178) == 0x10, "Struct_1415cad60_w178 layout");
}

namespace {
// Struct_1415cad60_wD8c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_wD8c {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x40];
    unsigned char unk58[0x18];          // 58  src: SHAPE (embedded object: address only)
    unsigned long long unk70;           // 70
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x48];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415cad60_wD8c) == 0xE8, "Struct_1415cad60_wD8c layout");
}

namespace {
// Struct_1415cad60_wD8e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cad60_wD8e {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x40];
    unsigned char unk58[0x18];          // 58  src: SHAPE (embedded object: address only)
    unsigned long long unk70;           // 70
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x48];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkE0;                // E0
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
    Struct_1415cad60_unk00* unk00;      // 00
    unsigned char notCC;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415cad60_w1d8) == 0x10, "Struct_1415cad60_w1d8 layout");
}

namespace {
// Struct_1415cad60_wE8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_wE8 {
    unsigned char _pad_0[0x98];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x3C];
    void* ref;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415cad60_wE8) == 0xE0, "Struct_1415cad60_wE8 layout");
}

namespace {
// Struct_1415cad60_t110: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_t110 {
    Struct_1415cad60_unk00* unk00;      // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0xB1];
    unsigned char unkBA;  // BA
    unsigned char _pad_BB[0x1D];
    void* ref;                        // D8  src: GUESS (low)
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415cad60_t110) == 0xE8, "Struct_1415cad60_t110 layout");
}

namespace {
// Struct_1415cad60_w180: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_w180 {
    Struct_1415cad60_unk00_2* unk00;  // 00
    unsigned char _pad_8[0x80];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_1415cad60_w180) == 0xA0, "Struct_1415cad60_w180 layout");
}

namespace {
// Struct_1415cad60_w190: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cad60_w190 {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x8];
    float unk74;                        // 74
    float unk78;                        // 78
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
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x58];
    unsigned long long unk70;  // 70
    unsigned char _pad_78[0x18];
    unsigned long long unk90;  // 90
    unsigned char _pad_98[0x10];
    float unkA8;  // A8
    unsigned char _pad_AC[0x2C];
    void* ref;                        // D8  src: GUESS (low)
    unsigned char unkE0;                // E0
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
        self->unk209 = 1;
        self->unkD0 = 0;
    }

    self->itDesc = (char*)record;
    self->unk88 = 0;
    float prev11c = self->unk11C;
    *(uint32_t*)&self->unk11C = 0;
    self->unk120 = prev11c;
    self->unk124 = 0;
    self->unk128 = 3;
    self->unk130 = 0;
    self->unk90 = ((Struct_1415cad60_unk68*)self->itDesc)->unkE5;

    Struct_1415cad60_p0* firstList = (Struct_1415cad60_p0*)*(char**)self->unk70;
    ClearOwnedElementVector((char**)&firstList->unk78);
    firstList->unk09 = 1;

    Struct_1415cad60_p1* secondList = (Struct_1415cad60_p1*)*((char**)self->unk70 + 1);
    ClearOwnedElementVector((char**)&secondList->unk78);
    secondList->unk09 = 1;

    Struct_1415cad60_p2* thirdList = (Struct_1415cad60_p2*)*((char**)self->unk70 + 2);
    ClearOwnedElementVector((char**)&thirdList->unk78);
    thirdList->unk09 = 1;

    Struct_1415cad60* item = (Struct_1415cad60*)self->itDesc;
    int price = item->unkCC;
    const char* defStr = str_Empty_19;
    char buffer[128];

    if (price > 0 && item->unkDB && !item->unkDE) {
        UIComponent_SetLabelText(self->unkE8, defStr);
        const char* owned = (const char*)StringInternMap_GetOrInsert("Owned");
        UIComponent_SetLabelText((char*)self->unkF8, owned);
        FindSizerItemFlags(self->unk148, self->unkE8)[2] |= 0x400u;
        FindSizerItemFlags(self->unk148, self->unkF8)[2] &= ~0x400u;
        I_detailsPage_HideOnSale((char*)self);
    } else if (price == 0 || (item->unkDB && item->unkDE)) {
        UIComponent_SetLabelText(self->unkE8, defStr);
        FindSizerItemFlags(self->unk148, self->unkE8)[2] |= 0x400u;
        FindSizerItemFlags(self->unk148, self->unkF8)[2] |= 0x400u;
        I_detailsPage_HideOnSale((char*)self);
    } else {
        int val = item->unkE8 ? item->unkD0 : item->unkC8;
        crt_sprintf_s_18990(buffer, 0x80u, "%d", val);
        UIComponent_SetLabelText(self->unkF0, buffer);

        Struct_1415cad60* item2 = (Struct_1415cad60*)self->itDesc;
        int val2 = item2->unkE8 ? item2->unkD0 : item2->unkC8;
        self->unk94 = val2;
        crt_sprintf_s_18990(buffer, 0x80u, "%d", item2->unkCC);
        UIComponent_SetLabelText(self->unkE8, buffer);

        Struct_1415cad60_wE8* wE8 = (Struct_1415cad60_wE8*)self->unkE8;
        if (wE8->unk98 != 0xFFFFFFFFu) {
            void* heldRef = wE8->ref;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            wE8->ref = nullptr;
            wE8->unk98 = 0xFFFFFFFFu;
        }

        FindSizerItemFlags(self->unk148, self->unkE8)[2] &= ~0x400u;
        FindSizerItemFlags(self->unk148, self->unkF8)[2] |= 0x400u;

        Struct_1415cad60* item3 = (Struct_1415cad60*)self->itDesc;
        int curPrice = item3->unkE8 ? item3->unkD0 : item3->unkC8;
        if (item3->unkCC == curPrice) {
            I_detailsPage_HideOnSale((char*)self);
        } else {
            self->unk208 = 1;
            Struct_1415cad60_wE8* wE8b = (Struct_1415cad60_wE8*)self->unkE8;
            if (wE8b->unk98 != 0xFF8C979Au) {
                void* heldRef = wE8b->ref;
                if (heldRef)
                    GRefCountNTSImpl_Release(heldRef);
                wE8b->ref = nullptr;
                wE8b->unk98 = 0xFF8C979Au;
            }
            Struct_1415cad60_wE8* wF0 = (Struct_1415cad60_wE8*)self->unkF0;
            if (wF0->unk98 != 0xFF14CD71u) {
                void* heldRef = wF0->ref;
                if (heldRef)
                    GRefCountNTSImpl_Release(heldRef);
                wF0->ref = nullptr;
                wF0->unk98 = 0xFF14CD71u;
            }
            Struct_1415cad60* item4 = (Struct_1415cad60*)self->itDesc;
            int salePrice = item4->unkE8 ? item4->unkD0 : item4->unkC8;
            MenuItem_UpdateSaleDisplay(self->unk178, item4->unkCC, salePrice, item4->unkD7);

            FindSizerItemFlags(self->unk148, self->unkF0)[2] &= ~0x400u;

            Struct_1415cad60_w178* saleDisplay = (Struct_1415cad60_w178*)*(char**)&self->unk178;
            if (saleDisplay->unk00 == vtbl_141b583a0) {
                saleDisplay->unk08 = 1;
            } else {
                (*(void (**)(char*, bool))(saleDisplay->unk00 + 0x28))((char*)saleDisplay, true);
            }

            FindSizerItemFlags(self->unk148, self->unk178)[2] &= ~0x400u;
        }
    }

    bool notCC = ((Struct_1415cad60_unk68*)self->itDesc)->unkE8 == 0;
    Struct_1415cad60_w1d8* w1d8 = self->unk1D8;
    if ((char*)w1d8->unk00 == vtbl_141b59880)
        w1d8->notCC = notCC;
    else
        (*(void (**)(char*, bool))(w1d8->unk00)->unk28)((char*)w1d8, notCC);

    bool notCC2 = ((Struct_1415cad60_unk68*)self->itDesc)->unkE8 == 0;
    Struct_1415cad60_t110* bookmarkWidget = self->unk110;
    if ((char*)bookmarkWidget->unk00 == vtbl_141b599b8)
        bookmarkWidget->unk08 = notCC2;
    else
        (*(void (**)(char*, bool))(bookmarkWidget->unk00)->unk28)((char*)bookmarkWidget, notCC2);

    Struct_1415c9cc0* curItem = (Struct_1415c9cc0*)self->itDesc;
    if (!curItem->unkE8) {
        const char* bm = (const char*)StringInternMap_GetOrInsert("Bookmarks");
        Str tmp;
        InitStdStr(tmp);
        std_string_assign_0d1b0((long long*)&tmp, bm, strlen(bm));
        crt_sprintf_s_18990(buffer, 0x80u, "%d", ((Struct_1415cad60_unk68*)self->itDesc)->unkA8);
        std_string_append_14530((u64*)&tmp, ": ", 2u);
        std_string_append_14530((u64*)&tmp, buffer, strlen(buffer));
        UI_Text_SetText((UI_Text*)(self->unk110), &tmp);

        UI_Text* bookmarkText = (UI_Text*)self->unk110;
        if (bookmarkText->unkE0) {
            DebugText* heldRef = bookmarkText->debugText;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            bookmarkText->debugText = nullptr;
            bookmarkText->unkE0 = 0;
        }
        Struct_1415cad60_t110* t110b = self->unk110;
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

    if (self->unk209)
        UI_Text_SetText((UI_Text*)(self->unkD8), &strTitleUpper.s);

    char* wD8 = self->unkD8;
    __m128 rect = kVec4_65_150_1940_350;
    (*(void (**)(char*, __m128*))(*(char**)wD8 + 0x40))(wD8, &rect);

    Struct_1415cad60_wD8d* wD8b = (Struct_1415cad60_wD8d*)self->unkD8;
    if (wD8b->unkA8 != kFloat_98) {
        void* heldRef = wD8b->ref;
        if (heldRef)
            GRefCountNTSImpl_Release(heldRef);
        wD8b->ref = nullptr;
        *(uint32_t*)&wD8b->unkA8 = 0x42C40000u;
    }

    Struct_1415cad60_wD8c* wD8c = (Struct_1415cad60_wD8c*)self->unkD8;
    float widthD8 = wD8c->unk14 - wD8c->unk0C;
    float measured = 0.0f;
    float outA_s[2] = {0.0f}, outB_s[2] = {0.0f};  // sub_141182970 writes two floats
    float& outA = outA_s[0];
    float& outB = outB_s[0];
    if (wD8c->unkE0) {
        char* s = (char*)&wD8c->unk78;
        if (wD8c->unk90 >= 0x10u)
            s = *(char**)s;
        MeasureTextExtent(g_pGFxDrawTextManager, outA_s, s, widthD8, (const TC*)&wD8c->unk98);
        measured = outA;
    } else {
        char* s = (char*)&wD8c->unk58;
        if (wD8c->unk70 >= 0x10u)
            s = *(char**)s;
        MeasureTextExtent(g_pGFxDrawTextManager, outB_s, s, widthD8, (const TC*)&wD8c->unk98);
        measured = outB;
    }

    Struct_1415cad60_wD8d* wD8d = (Struct_1415cad60_wD8d*)self->unkD8;
    if (measured > kFloat_1795) {
        if (wD8d->unkA8 != kFloat_80) {
            void* heldRef = wD8d->ref;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            wD8d->ref = nullptr;
            *(uint32_t*)&wD8d->unkA8 = 0x42A00000u;
        }
        Struct_1415cad60_wD8e* wD8e = (Struct_1415cad60_wD8e*)self->unkD8;
        float widthD8e = wD8e->unk14 - wD8e->unk0C;
        if (wD8e->unkE0) {
            char* s = (char*)&wD8e->unk78;
            if (wD8e->unk90 >= 0x10u)
                s = *(char**)s;
            MeasureTextExtent(g_pGFxDrawTextManager, outA_s, s, widthD8e, (const TC*)&wD8e->unk98);
            self->unk118 = outA > kFloat_1795;
        } else {
            char* s = (char*)&wD8e->unk58;
            if (wD8e->unk70 >= 0x10u)
                s = *(char**)s;
            MeasureTextExtent(g_pGFxDrawTextManager, outB_s, s, widthD8e, (const TC*)&wD8e->unk98);
            self->unk118 = outB > kFloat_1795;
        }
    } else {
        if (wD8d->unkA8 != kFloat_98) {
            void* heldRef = wD8d->ref;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            wD8d->ref = nullptr;
            *(uint32_t*)&wD8d->unkA8 = 0x42C40000u;
        }
        self->unk118 = 0;
    }

    if (self->unk209) {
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
                if (author->unk18 >= 0x10u)
                    author = (Struct_1415cad60_author*)author->next;
                authorLen = strlen((const char*)author);
            }
            std_string_append_14530((u64*)&tmp, (const char*)author, authorLen);
        }
        UI_Text* authorWidget = (UI_Text*)((Struct_1415cad60_unkE0*)self->unkE0)->unk68;
        UI_Text_SetText(authorWidget, &tmp);
        if (authorWidget->unkE0) {
            DebugText* heldRef = authorWidget->debugText;
            if (heldRef)
                GRefCountNTSImpl_Release(heldRef);
            authorWidget->debugText = nullptr;
            authorWidget->unkE0 = 0;
        }
        CreationClubMenu_PopulateItemDetails((char*)self);
        FreeStdStr(tmp);
    }

    Struct_1415c9cc0* itDesc = (Struct_1415c9cc0*)self->itDesc;
    BSStr bsDesc = {nullptr, 0, 0};
    const char* rawDesc = (const char*)itDesc->unk80;
    BSString_Set_0d710(&bsDesc, rawDesc ? rawDesc : defStr, 0);
    BSString_Set_0d710((BSStr*)(self->unk188 + 0x78), bsDesc.data ? bsDesc.data : defStr, 0);
    if (bsDesc.data) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(bsDesc.data, false);
    }

    self->unk92 = ((Struct_1415cad60_unk68*)self->itDesc)->unkDF;
    I_detailsPage_SetFocusedSlot(self->unk190, 0);
    Struct_1415cad60_w190* galleryPage = (Struct_1415cad60_w190*)self->unk190;
    if (galleryPage->unk58) {
        BSTArrayHeapAllocator_Deallocate(&galleryPage->unk58);
        galleryPage->unk68 = 0;
        galleryPage = (Struct_1415cad60_w190*)self->unk190;
    }
    float prev74 = galleryPage->unk74;
    *(uint32_t*)&galleryPage->unk74 = 0;
    galleryPage->unk78 = prev74;
    galleryPage->unk7C = 0;
    galleryPage->unk80 = 3;
    galleryPage->unk88 = 0;

    int64_t numGallery = ((int64_t)record->unk118 - (int64_t)record->unk110) >> 3;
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
                uint64_t* arr = (uint64_t*)record->unk110;
                uint64_t count = ((int64_t)record->unk118 - (int64_t)arr) >> 3;
                if ((uint64_t)(int64_t)(int)idx < count)
                    tex = (UIImageTextureSlot*)RecordCache_GetTexture(arr[(int)idx]);
            }
            img->unkB0 = tex;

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

            Struct_1415c41f0* gal = (Struct_1415c41f0*)self->unk190;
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

            IAllocatorFunctor func = {vtbl_1417e16e8, (char*)&gal->unk58};
            unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&gal->unk68, &func, (gal->unk60), 8u);
            func.vtbl = vtbl_1417e1408;
            if (slot != 0xFFFFFFFFu)
                ((char**)gal->unk58)[slot] = entry;

            ++idx;
        } while (idx < (uint64_t)(((int64_t)record->unk118 - (int64_t)record->unk110) >> 3));

        ((Struct_1415cad60_unk190*)self->unk190)->unk9E = 0;
        I_detailsPage_SetFocusedSlot(self->unk190, 0);
        const char* galStr = (const char*)StringInternMap_GetOrInsert("GALLERY");
        UIComponent_SetLabelText(self->unk198, galStr);
    } else {
        ((Struct_1415cad60_unk190*)self->unk190)->unk9E = 1;
        const char* noGalStr = (const char*)StringInternMap_GetOrInsert("NO GALLERY");
        UIComponent_SetLabelText(self->unk198, noGalStr);
    }

    I_detailsPage_SetFocused(self->unk190, false);
    UIImageListMenu_UpdateImageLayout(self->unk190, 0.0f, self->itDesc);

    uint32_t likes = ((Struct_1415cad60_unk68*)self->itDesc)->unkB8;
    Struct_1415cad60_w1f8* w1f8 = self->unk1F8;
    Str likesStr;
    InitStdStr(likesStr);
    std_string_assign_0d1b0((long long*)&likesStr, "Likes: ", 7u);
    crt_sprintf_s_18990(buffer, 0x80u, "%u", likes);
    std_string_append_14530((u64*)&likesStr, buffer, strlen(buffer));

    UI_Text* targetText = (UI_Text*)w1f8->targetText;
    Str* dstStr = (Str*)&targetText->unk58;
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
        if (targetText->unkE0)
            BSStringUtil_ToUpperUTF8((unsigned long long*)dstStr, (unsigned long long*)&targetText->unk78);
    }
    FreeStdStr(likesStr);

    self->unk1F0 = 1;
    uint64_t b0Val = ((Struct_1415cad60_unk68*)self->itDesc)->unkB0;
    Struct_1415cad60_w180* progressBar = self->progressBar;
    progressBar->unk88 = b0Val;
    progressBar->unk98 = b0Val < progressBar->unk90;
    (*(void (**)(char*))(progressBar->unk00)->unk70)((char*)progressBar);

    IDetailsPage_UpdateActionButtons((char*)self);
    if (self->unk209)
        (*(void (**)(char*, float))(*(char**)self + 0x18))((char*)self, 0.0f);
    self->unk209 = 0;
}
