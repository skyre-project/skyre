// LoadOrderEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LoadOrderEntry.cpp.
#include "types/UIImageTextureSlot.h"
#include "types/Struct_1415fff20.h"
#include "types/UIMenuListNode.h"
#include "types/UI_image3.h"
#include "types/MemoryManager.h"
#include "types/UI_image.h"
#include "types/LoadOrderEntry.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141601360_nameSrc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601360_nameSrc {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601360_nameSrc) == 0x20, "Struct_141601360_nameSrc layout");
}

namespace {
// Struct_141601360_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601360_data {
    unsigned char _pad_0[0xE2];
    unsigned char unkE2;  // E2
};
static_assert(sizeof(Struct_141601360_data) == 0xE3, "Struct_141601360_data layout");
}

namespace {
// Struct_141601360_nodeVal: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601360_nodeVal {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601360_nodeVal) == 0x10, "Struct_141601360_nodeVal layout");
}

namespace {
// Struct_141601360_unk90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601360_unk90 {
    unsigned char _pad_0[0x59];
    unsigned char unk59;  // 59
};
static_assert(sizeof(Struct_141601360_unk90) == 0x5A, "Struct_141601360_unk90 layout");
}

namespace {
// Struct_141601360_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141601360_unkA0 {
    unsigned char _pad_0[0x100];
    unsigned long long textureKey;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601360_unkA0) == 0x108, "Struct_141601360_unkA0 layout");
}

namespace {
struct Struct_141601360_subLabelChars;
}

namespace {
// Struct_141601360_subLabelChars: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141601360_subLabelChars {
    Struct_141601360_subLabelChars* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141601360_subLabelChars) == 0x20, "Struct_141601360_subLabelChars layout");
}
typedef unsigned long long u64;
struct BSStr;
namespace {
struct Str {
    union {
        char* p;
        char inl[16];
    };
    u64 size;
    u64 cap;
};

extern "C" char DAT_141b5a690[];
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5a650[];
extern "C" char DAT_141b584c4[];
extern "C" char DAT_141b5a664[];
extern "C" char DAT_141b5a658[];
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_141b5c4d0[];
extern "C" char DAT_141b5c4a0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369aea8;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(...);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" long long RecordCache_GetTexture(unsigned long long key);  // 1415e3c30
extern "C" void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned bytes);  // 1415ec8c0
extern "C" void UI_Text_SetText(char* self, Str* s);  // 1415f5400
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0
extern "C" void sub_1416007d0(void* self);
extern "C" char DAT_1417c8ed8[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo_noreturn
typedef void (*sub_10000000000000188_fn)(void);
#define sub_10000000000000188 ((sub_10000000000000188_fn) * (void**)import_invalid_parameter_noinfo_noreturn)

}

// sub_141601360  name: LoadOrderEntry::LoadOrderEntry  // src: GUESS (confidence: medium) (sets vtable, base-initializes self, fills label/name strings, builds two UI_image bar widgets, retur)
// sub_141601360: LoadOrderEntry-style UI ctor; builds two UI_image3 widgets, version/label strings, and bar floats.
long long LoadOrderEntry::Construct_141601360(void* parent /* src: GUESS (medium) */, char* data /* src: GUESS (low) */, const char** labelPtr /* src: GUESS (low) */, const char* suffix /* src: GUESS (medium) */, void** nameSrc /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(141601360);
    __m128i vecTmp;  // src: GUESS (medium) 16-byte scratch for rect
    Str joined;  // src: GUESS (medium) concatenated label text
    Str barText;  // src: GUESS (medium) size text for bar
    u64 suffixLen = ~0ull;  // src: GUESS (medium) strlen counter for suffix

    vecTmp = _mm_load_si128((const __m128i*)kVec4_0_0_1_1);
    this->Construct(parent, 0, (const float*)&vecTmp);
    *(char**)this = LoadOrderEntry_vftable;
    this->highlightTexture = 0;
    this->unkB8 = 0;
    this->unkC0 = 0;
    this->unkC8 = 0;
    *(unsigned int*)&this->unkD0 = 0;
    sub_1416007d0(this);
    *(char**)&this->content = data;
    this->ownsContent = 0;

    char* nameChars = (char*)nameSrc;  // src: GUESS (medium) inline or heap chars of name
    if (((Struct_141601360_nameSrc*)nameSrc)->capacity >= 0x10)
        nameChars = *(char**)nameSrc;
    u64 nameLen = suffixLen;  // src: GUESS (medium) length counter
    do ++nameLen;
    while (nameChars[nameLen]);
    std_string_assign_0d1b0((long long*)(data + 0x60), nameChars, nameLen);

    *(u64*)&vecTmp = 0;
    *(unsigned*)((char*)&vecTmp + 8) = 0;
    const char* fallback = str_Empty_19;  // src: GUESS (medium) default empty text
    const char* text = str_Empty_19;  // src: GUESS (medium) text to store
    if (*labelPtr)
        text = *labelPtr;
    BSString_Set_0d710((BSStr*)&vecTmp, text, 0);
    if (*(u64*)&vecTmp)
        fallback = *(const char**)&vecTmp;
    BSString_Set_0d710((BSStr*)(data + 0x80), fallback, 0);
    char* heldStr = *(char**)&vecTmp;  // src: GUESS (medium) heap buffer to release
    if (heldStr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(heldStr, false);
    }

    ((Struct_141601360_data*)data)->unkE2 = flag;
    *(u64*)&this->left = 0;
    this->right = 1855.0f;
    this->bottom = 260.0f;
    this->isHighlighted = 0;

    _mm_storeu_si128((__m128i*)&barText.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
    barText.inl[0] = 0;
    int versionVal = *(int*)&this->content->unkB0;  // src: GUESS (medium) version as int
    float versionF = versionVal;  // src: GUESS (medium) version as float
    MemoryStats_FormatSize(&barText, versionF * 0.0009765625f, versionF * 9.5367432e-07f, versionF * 9.3132257e-10f,
                           (double)versionVal * 9.094947017729282e-13, versionVal);

    Struct_1415fff20* labelChars = this->content;  // src: GUESS (medium) label characters
    if ((u64)labelChars->unk18 >= 0x10)
        labelChars = labelChars->unk00;
    UIComponent_SetLabelText((char*)this->titleText, (char*)labelChars);
    UI_Text_SetText((char*)this->sizeText, &barText);

    _mm_storeu_si128((__m128i*)&joined.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
    joined.inl[0] = 0;
    std_string_assign_0d1b0((long long*)&joined, str_Char28, 1);
    char* keyChars = (char*)StringInternMap_GetOrInsert(str_Version_copy2);  // src: GUESS (medium) key text
    u64 keyLen = ~0ull;  // src: GUESS (medium) strlen counter for key
    do ++keyLen;
    while (keyChars[keyLen]);
    std_string_append_14530((u64*)&joined, keyChars, keyLen);
    std_string_append_14530((u64*)&joined, str_Space_4, 1);
    do ++suffixLen;
    while (suffix[suffixLen]);
    std_string_append_14530((u64*)&joined, suffix, suffixLen);
    std_string_append_14530((u64*)&joined, str_Char29, 1);
    UI_Text_SetText((char*)this->versionText, &joined);

    Struct_141601360_subLabelChars* subLabelChars = (Struct_141601360_subLabelChars*)&this->content->unk20;  // src: GUESS (medium) sub-label chars
    if ((u64)subLabelChars->capacity >= 0x10)
        subLabelChars = subLabelChars->next;
    UIComponent_SetLabelText((char*)this->descriptionText, (char*)subLabelChars);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_image* bar1 = (UI_image*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium) first bar widget [retyped bar1 -> UI_image: GUESS (confidence: medium), read off the code]
    if (bar1) {
        bar1->Construct(this);
        *(char**)bar1 = UI_image3_vftable;
    }
    this->highlightImage = bar1;

    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (medium) list node search
    while (node && node->id != 0xC)
        node = node->next;
    u64 nodeVal = node ? (u64)node->data : 0;  // src: GUESS (medium) rect source value
    *(u64*)&bar1->picture = nodeVal;

    float barY = 50.0f;  // src: GUESS (medium) bar Y
    float rectX = 50.0f;  // src: GUESS (medium) rect X
    float rectY = 50.0f;  // src: GUESS (medium) rect Y
    if (nodeVal) {
        rectY = ((Struct_141601360_nodeVal*)nodeVal)->height;
        rectX = ((Struct_141601360_nodeVal*)nodeVal)->width;
    }
    *(u64*)&vecTmp = 0;
    *(float*)((char*)&vecTmp + 8) = rectX;
    *(float*)((char*)&vecTmp + 0xc) = rectY;
    bar1->vf8(&vecTmp);

    ((Struct_141601360_unk90*)this->highlightImage)->unk59 = 1;
    UI_image* bar1Cur = (UI_image*)this->highlightImage;  // src: GUESS (medium) first bar
    *(unsigned int*)&bar1Cur->leftBorderInPicture = 0x3E99999A;
    *(unsigned int*)&bar1Cur->topBorderInPicture = 0x3E99999A;
    *(unsigned int*)&bar1Cur->rightBorderInPicture = 0x3E99999A;
    *(unsigned int*)&bar1Cur->bottomBorderInPicture = 0x3E99999A;
    bar1Cur = (UI_image*)this->highlightImage;
    *(unsigned int*)&bar1Cur->leftBorder = 0x41A00000;
    *(unsigned int*)&bar1Cur->topBorder = 0x41A00000;
    *(unsigned int*)&bar1Cur->rightBorder = 0x41A00000;
    *(unsigned int*)&bar1Cur->bottomBorder = 0x41A00000;

    vecTmp = _mm_load_si128((const __m128i*)kVec4_0_0_1855_260);
    UI_image3* bar1Cur2 = (UI_image3*)this->highlightImage;  // src: GUESS (medium) first bar
    if (*(char**)bar1Cur2 == UI_image3_vftable) {
        *(u64*)&bar1Cur2->left = 0;
        bar1Cur2->right = 1855.0f;
        bar1Cur2->bottom = 260.0f;
    } else {
        bar1Cur2->vf8(&vecTmp);
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_image* bar2 = (UI_image*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium) second bar widget
    if (bar2) {
        bar2->Construct(this);
        *(char**)bar2 = UI_image3_vftable;
    }
    this->previewImage = bar2;

    UIImageTextureSlot* bar2Src = (UIImageTextureSlot*)RecordCache_GetTexture(((Struct_141601360_unkA0*)this->content)->textureKey);  // src: GUESS (medium) rect source
    UI_image* bar2Cur = this->previewImage;  // src: GUESS (medium) second bar
    bar2Cur->picture = bar2Src;
    float barH = 50.0f;  // src: GUESS (medium) bar height
    if (bar2Src) {
        barH = bar2Src->height;
        barY = bar2Src->width;
    }
    *(u64*)&vecTmp = 0;
    *(float*)((char*)&vecTmp + 8) = barY;
    *(float*)((char*)&vecTmp + 0xc) = barH;
    bar2Cur->vf8(&vecTmp);

    vecTmp = _mm_load_si128((const __m128i*)kVec4_5_0_467_260);
    UI_image* bar2Cur2 = this->previewImage;  // src: GUESS (medium) second bar
    if (*(char**)bar2Cur2 == UI_image3_vftable) {
        *(u64*)&bar2Cur2->left = 0x40A00000;
        bar2Cur2->right = 467.0f;
        bar2Cur2->bottom = 260.0f;
    } else {
        bar2Cur2->vf8(&vecTmp);
    }

    if (joined.cap >= 0x10) {
        u64 allocSize = joined.cap + 1;  // src: GUESS (medium) allocation size
        char* strData = joined.p;  // src: GUESS (medium) heap buffer to free
        if (allocSize >= 0x1000) {
            allocSize = joined.cap + 0x28;
            strData = *(char**)(joined.p - 8);
            if ((u64)(joined.p - strData - 8) > 0x1f)
                sub_10000000000000188();
        }
        operator_delete_sized(strData, allocSize);
    }
    if (barText.cap >= 0x10) {
        u64 allocSize = barText.cap + 1;  // src: GUESS (medium) allocation size
        char* strData = barText.p;  // src: GUESS (medium) heap buffer to free
        if (allocSize >= 0x1000) {
            allocSize = barText.cap + 0x28;
            strData = *(char**)(barText.p - 8);
            if ((u64)(barText.p - strData - 8) > 0x1f)
                sub_10000000000000188();
        }
        operator_delete_sized(strData, allocSize);
    }

    const char* oldLabel = *labelPtr;  // src: GUESS (medium) previous label to release
    if (oldLabel) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)oldLabel, false);
        *labelPtr = nullptr;
    }
    return (long long)this;
}
