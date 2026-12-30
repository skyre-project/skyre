// name: CreationsMenuItem::SetupSaleBadge  // src: GUESS (confidence: medium) (looks up icons 0x20/0x23, builds "N% CreationsSaleText" label, sets element layouts)
// sub_141622a50: initializes sale badge icon, formatted percentage text, and background layout on a Creations menu item
#include "types/UI_image.h"
#include "types/UI_Text.h"
#include "types/UI_listEntry__OnSale.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141622a50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141622a50_self {
    unsigned char _pad_0[0x74];
    float salePrice;  // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_141622a50_self) == 0x78, "Struct_141622a50_self layout");
}

namespace {
// Struct_141622a50_bg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141622a50_bg {
    void* unk00;  // 00
    unsigned char _pad_8[0x64];
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x24];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_141622a50_bg) == 0xB8, "Struct_141622a50_bg layout");
}

namespace {
// Struct_141622a50_textElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141622a50_textElem {
    void* unk00;  // 00
    unsigned char _pad_8[0x94];
    unsigned int unk9C;  // 9C
    unsigned char _pad_A0[0x8];
    float unkA8;  // A8
    unsigned char _pad_AC[0x2C];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_141622a50_textElem) == 0xE0, "Struct_141622a50_textElem layout");
}

typedef unsigned long long u64;

namespace {
struct Str;
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UI_Text_SetText(char* self, Str* s);  // 1415f5400
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {

struct IconNode {
    unsigned int key;
    unsigned int pad04[9];
    float* val;
    IconNode* next;
};

struct Rect {
    u64 xy;
    float w;
    float h;
};

struct Str {
    union {
        char* ptr;
        char buf[16];
    };
    u64 size;
    u64 res;

    __forceinline Str(const char* s) {
        size = 0;
        res = 15;
        buf[0] = 0;
        u64 len = -1;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0((long long*)this, s, len);
    }

    __forceinline void append(const char* s, u64 len) {
        std_string_append_14530((u64*)this, s, len);
    }

    __forceinline void append_cstr(const char* s) {
        u64 len = -1;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_append_14530((u64*)this, s, len);
    }

    __forceinline ~Str() noexcept {
        u64 r = res;
        if (r >= 0x10) {
            u64 sz = r + 1;
            char* p = ptr;
            char* raw = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((u64)(raw - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

}  // namespace

extern "C" IconNode* DAT_14369aea8;
extern "C" __m128 DAT_141b5c340;
extern "C" __m128 DAT_141b5c350;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141622a50(UI_listEntry__OnSale* self /* src: GUESS (medium) */) {
    IconNode* node = g_pListNode_2;
    float* icon20 = nullptr;
    if (node) {
        while (node->key != 0x20) {
            node = node->next;
            if (!node) {
                goto after_lookup_20;
            }
        }
        icon20 = node->val;
    }
after_lookup_20:
    UI_image* elem58 = self->priceStrike;
    *(float**)&elem58->picture = icon20;
    float defSize = 50.0f;
    float iconWidth = defSize;
    float iconHeight = defSize;
    if (icon20) {
        iconHeight = icon20[3];
        iconWidth = icon20[2];
    }

    Rect rect;
    rect.xy = 0;
    rect.w = iconWidth;
    rect.h = iconHeight;
    elem58->vf8(&rect);

    char buffer[128];
    int pct = (1.0f - (((Struct_141622a50_self*)self)->salePrice / *(float*)&self->unk70)) * 100.0f;
    crt_sprintf_s_18990(buffer, 0x80, "%d", pct);

    Str saleStr(buffer);
    saleStr.append("% ", 2);
    // sub_1415c0f90 = StringInternMap_GetOrInsert
    const char* locText = (const char*)StringInternMap_GetOrInsert("CreationsSaleText");
    saleStr.append_cstr(locText);

    UI_Text_SetText((char*)self->saleText, &saleStr);

    *(__m128*)&rect = kVec4_Neg450_17_450_87;
    UI_Text* elem60 = self->saleText;
    elem60->vf8(&rect);

    UI_Text* textElem = self->saleText;
    if (textElem->fontSize != 57.0f) {
        void* cached = textElem->debugText;
        if (cached) {
            GRefCountNTSImpl_Release(cached);
        }
        textElem->debugText = nullptr;
        textElem->fontSize = 57.0f;
    }

    textElem = self->saleText;
    if (textElem->alignment != 2) {
        void* cached = textElem->debugText;
        if (cached) {
            GRefCountNTSImpl_Release(cached);
        }
        textElem->debugText = nullptr;
        textElem->alignment = 2;
    }

    IconNode* node2 = g_pListNode_2;
    float* icon23 = nullptr;
    if (node2) {
        while (node2->key != 0x23) {
            node2 = node2->next;
            if (!node2) {
                goto after_lookup_23;
            }
        }
        icon23 = node2->val;
    }
after_lookup_23:
    UI_image* elem68 = self->saleBackground;
    *(float**)&elem68->picture = icon23;
    float badgeHeight = defSize;
    float badgeWidth = defSize;
    if (icon23) {
        badgeHeight = icon23[3];
        badgeWidth = icon23[2];
    }

    rect.xy = 0;
    rect.w = badgeWidth;
    rect.h = badgeHeight;
    elem68->vf8(&rect);

    UI_image* bg = self->saleBackground;
    *(unsigned int*)&bg->leftBorder = 0x41a00000;
    *(unsigned int*)&bg->topBorder = 0x41a00000;
    *(unsigned int*)&bg->rightBorder = 0x41a00000;
    *(unsigned int*)&bg->bottomBorder = 0x41a00000;
    _ReadWriteBarrier();
    bg = self->saleBackground;
    *(unsigned int*)&bg->leftBorderInPicture = 0x3e99999a;
    *(unsigned int*)&bg->topBorderInPicture = 0x3e99999a;
    *(unsigned int*)&bg->rightBorderInPicture = 0x3ecccccd;
    *(unsigned int*)&bg->bottomBorderInPicture = 0x3e99999a;

    *(__m128*)&rect = kVec4_Neg445_15_445_90;
    elem68 = self->saleBackground;
    elem68->vf8(&rect);
}
