// LoadOrderEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with LoadOrderEntry.cpp.
#include "types/MemoryManager.h"
#include "types/UIImageTextureSlot.h"
#include "types/Struct_1415fff20.h"
#include "types/UIMenuListNode.h"
#include "types/UI_image3.h"
#include "types/UI_image.h"
#include "types/LoadOrderEntry.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141600de0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141600de0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141600de0_unk00) == 0x48, "Struct_141600de0_unk00 layout");
}

namespace {
// Struct_141600de0_unk90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141600de0_unk90 {
    unsigned char _pad_0[0x59];
    unsigned char unk59;  // 59
};
static_assert(sizeof(Struct_141600de0_unk90) == 0x5A, "Struct_141600de0_unk90 layout");
}

namespace {
// Struct_141600de0_child1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141600de0_child1 {
    void* unk00;  // 00
    unsigned char _pad_8[0xA8];
    char* unkB0;  // B0
};
static_assert(sizeof(Struct_141600de0_child1) == 0xB8, "Struct_141600de0_child1 layout");
}

namespace {
// Struct_141600de0_child2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141600de0_child2 {
    void* unk00;  // 00
    unsigned char _pad_8[0xA8];
    char* unkB0;  // B0
};
static_assert(sizeof(Struct_141600de0_child2) == 0xB8, "Struct_141600de0_child2 layout");
}

namespace {
// Struct_141600de0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141600de0_entry {
    unsigned char _pad_0[0xB0];
    int slotCount;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_141600de0_entry) == 0xB4, "Struct_141600de0_entry layout");
}

// Opaque_141600de0_rawMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141600de0_rawMem;
typedef uint64_t u64;
namespace {
struct Rec {
    void* p0;
    const char* p1;
};
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 cap;
};
}
// namespace
extern "C" {
long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);
u64* std_string_append_14530(u64* self, const char* ptr, u64 count);
struct MemoryManager;
char* MarketplaceContent_ctor(char* self, const char* src);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);
void FreeBlockAndNull_Member08(char* a);
void operator_delete_sized(void* ptr, u64 size);
u64* StringInternMap_GetOrInsert(const char* s);
void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);
void UI_element_SetRect(void* self);
void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned bytes);
void UI_Text_SetText(char* self, Str* s);
void UIComponent_SetLabelText(char* self, const char* s);
void sub_1416007d0(void* self);
__declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern void* vtbl_141b5a690[];
extern void* vtbl_141b59880[];
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern void* DAT_14369aea8;

extern __m128 DAT_141b5c180;
extern __m128i DAT_141b5c0d0;
extern __m128 DAT_141b5c4d0;
extern __m128 DAT_141b5c4a0;

extern float DAT_141b5bdc0;
extern float DAT_141b5bdac;
extern float DAT_141b5bda8;
extern double DAT_141b5bdd8;
extern float DAT_141b5beb4;

extern char DAT_141b5a650[];
extern char DAT_141b5a658[];
extern char DAT_141b584c4[];
extern char DAT_141b58020[];
extern char DAT_141b5a664[];
extern char str_141b5a668[];
}
namespace {
struct BaseGuard {
    void* p;
    __forceinline BaseGuard(void* s, void* parent, const float* r) : p(s) {
        UI_element_ctor_e7a50(s, parent, 0, r);
    }
    __forceinline ~BaseGuard() {
        if (p) UI_element_SetRect(p);
    }
};

__forceinline void FreeStdStr(Str& s) {
    if (s.cap >= 0x10) {
        u64 sz = s.cap + 1;
        char* p = s.ptr;
        if (sz >= 0x1000) {
            sz = s.cap + 0x28;
            char* raw = *(char**)(p - 8);
            if ((u64)(p - raw - 8) > 0x1f) {
                _invalid_parameter_noinfo_noreturn();
            }
            p = raw;
        }
        operator_delete_sized(p, sz);
    }
}
}

// sub_141600de0  name: LoadOrderEntry::LoadOrderEntry  // src: GUESS (confidence: high) (writes vtable at offset 0, zeroes member fields, builds child UI nodes; folder is LoadOrderEntry)
// sub_141600de0: LoadOrderEntry constructor
LoadOrderEntry* LoadOrderEntry::Construct_141600de0(void* parent /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    SKD_FN(141600de0);
    union {
        __m128 f;
        Rec r;
        struct {
            u64 lo;
            float f1;
            float f2;
        } s;
        char sz[0x18];  // as Rec {id; BSString}: sub_140ce7ac0 writes +0x10 (retail room 0x68)
    } tmp;  // src: GUESS (low)

    tmp.f = kVec4_0_0_1_1;
    BaseGuard bg((char*)this, parent, (const float*)&tmp);  // src: GUESS (low)

    *(void***)this = vtbl_141b5a690;
    this->highlightTexture = 0;
    this->unkB8 = 0;
    this->unkC0 = 0;
    this->unkC8 = 0;
    *(uint32_t*)&this->unkD0 = 0;

    sub_1416007d0(this);

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Opaque_141600de0_rawMem* rawMem = (Opaque_141600de0_rawMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x170, 0, false);  // src: GUESS (medium) 0x170 allocation
    Struct_141600de0_entry* entry = (Struct_141600de0_entry*)(rawMem ? MarketplaceContent_ctor((char*)rawMem, name) : nullptr);  // src: GUESS (low)

    *(char**)&this->content = (char*)entry;
    this->ownsContent = 1;
    this->isHighlighted = 0;

    Str sizeStr;  // src: GUESS (low) formatted size text
    *(__m128i*)&sizeStr.size = _mm_load_si128(&kInt4_0_0_f_0);
    sizeStr.buf[0] = 0;

    int32_t slotCount = entry->slotCount;  // src: GUESS (low)
    float slotCountF = slotCount;  // src: GUESS (low)
    float totalBytes = (double)slotCount * kDouble_9p094947em13;  // src: GUESS (low)
    MemoryStats_FormatSize(&sizeStr, slotCountF * kFloat_0p0009765625, slotCountF * kFloat_9p536743em7,
                           slotCountF * kFloat_9p313226em10, totalBytes, slotCount);

    *(u64*)&this->left = 0;
    this->right = 1855.0f;
    this->bottom = 260.0f;

    const Struct_1415fff20* namePtr = this->content;  // src: GUESS (medium)
    if ((u64)namePtr->unk18 >= 0x10) {
        namePtr = namePtr->unk00;
    }
    UIComponent_SetLabelText((char*)this->titleText, (const char*)namePtr);
    UI_Text_SetText((char*)this->sizeText, &sizeStr);

    Str Src;  // src: GUESS (low) joined id string
    *(__m128i*)&Src.size = _mm_load_si128(&kInt4_0_0_f_0);
    Src.buf[0] = 0;

    std_string_assign_0d1b0((long long*)&Src, str_Char28, 1);
    const char* idStr = (const char*)StringInternMap_GetOrInsert(str_Version_copy2);  // src: GUESS (low)
    u64 altLen = -1;  // src: GUESS (low)
    u64 idLen = -1;  // src: GUESS (low)
    do {
        ++idLen;
    } while (idStr[idLen] != 0);
    std_string_append_14530((u64*)&Src, idStr, idLen);
    std_string_append_14530((u64*)&Src, str_Space_4, 1);

    Rec_ctor_e7ac0(&tmp.r, (const Rec*)&this->content->unk90);
    const char* altStr = str_Empty_19;  // src: GUESS (low)
    if (tmp.r.p1) {
        altStr = tmp.r.p1;
    }
    do {
        ++altLen;
    } while (altStr[altLen] != 0);
    std_string_append_14530((u64*)&Src, altStr, altLen);
    FreeBlockAndNull_Member08((char*)&tmp);

    std_string_append_14530((u64*)&Src, str_Char29, 1);
    UI_Text_SetText((char*)this->versionText, &Src);

    const char* tagStr = (const char*)StringInternMap_GetOrInsert(str_CreationsNoDescriptionLO);  // src: GUESS (low)
    UIComponent_SetLabelText((char*)this->descriptionText, tagStr);

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    UI_image3* rawMem2 = (UI_image3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb8, 0, false);  // src: GUESS (medium) 0xb8 allocation
    UI_image3* child1 = rawMem2;  // src: GUESS (low)
    if (rawMem2) {
        rawMem2->UI_image::Construct(this);
        (*(void**)child1) = vtbl_141b59880;
    } else {
        child1 = nullptr;
    }
    this->highlightImage = child1;

    UIMenuListNode* node1 = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (low) list walk
    UIImageTextureSlot* found1 = nullptr;  // src: GUESS (low)
    if (node1) {
        while ((uint32_t)node1->id != 0x0c) {
            node1 = node1->next;
            if (!node1) goto label_21;
        }
        found1 = node1->data;
    }
label_21:
    child1->picture = found1;
    float defA = kFloat_50;  // src: GUESS (low)
    float xVal = defA;  // src: GUESS (low)
    float yVal = defA;  // src: GUESS (low)
    if (found1) {
        yVal = found1->height;
        xVal = found1->width;
    }
    tmp.s.lo = 0;
    tmp.s.f1 = xVal;
    tmp.s.f2 = yVal;
    child1->vf8(&tmp);

    ((Struct_141600de0_unk90*)this->highlightImage)->unk59 = 1;
    uint32_t* words1 = (uint32_t*)this->highlightImage;  // src: GUESS (low)
    words1[0x1c] = 0x3e99999a;
    words1[0x1e] = 0x3e99999a;
    words1[0x20] = 0x3e99999a;
    words1[0x22] = 0x3e99999a;
    uint32_t* words2 = (uint32_t*)this->highlightImage;  // src: GUESS (low)
    words2[0x1b] = 0x41a00000;
    words2[0x1d] = 0x41a00000;
    words2[0x1f] = 0x41a00000;
    words2[0x21] = 0x41a00000;

    tmp.f = kVec4_0_0_1855_260;
    UI_image3* child1Alias = (UI_image3*)this->highlightImage;  // src: GUESS (low)
    if (*(void***)child1Alias == vtbl_141b59880) {
        *(u64*)&child1Alias->left = 0;
        child1Alias->right = 1855.0f;
        child1Alias->bottom = 260.0f;
    } else {
        child1Alias->vf8(&tmp);
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    UI_image* rawMem3 = (UI_image*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb8, 0, false);  // src: GUESS (medium) 0xb8 allocation
    UI_image* child2 = rawMem3;  // src: GUESS (low)
    if (rawMem3) {
        rawMem3->UI_image::Construct(this);
        (*(void**)child2) = vtbl_141b59880;
    } else {
        child2 = nullptr;
    }
    this->previewImage = child2;

    UIMenuListNode* node2 = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (low) list walk
    UIImageTextureSlot* found2 = nullptr;  // src: GUESS (low)
    if (node2) {
        while ((uint32_t)node2->id != 0x18) {
            node2 = node2->next;
            if (!node2) goto label_35;
        }
        found2 = node2->data;
    }
label_35:
    child2->picture = found2;
    float defB = defA;  // src: GUESS (low)
    if (found2) {
        defB = found2->height;
        defA = found2->width;
    }
    tmp.s.lo = 0;
    tmp.s.f1 = defA;
    tmp.s.f2 = defB;
    child2->vf8(&tmp);

    tmp.f = kVec4_5_0_467_260;
    UI_image* child2Alias = this->previewImage;  // src: GUESS (low)
    if (*(void***)child2Alias == vtbl_141b59880) {
        *(u64*)&child2Alias->left = 0x40a00000ULL;
        child2Alias->right = 467.0f;
        child2Alias->bottom = 260.0f;
    } else {
        child2Alias->vf8(&tmp);
    }

    FreeStdStr(Src);
    FreeStdStr(sizeStr);

    bg.p = nullptr;
    return this;
}
