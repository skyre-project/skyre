// StorageSpaceBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StorageSpaceBar.h
#include "types/UI_Text3.h"
#include "types/StorageSpaceBar.h"
#include <windows.h>
#include <math.h>
#include "types/UI_image.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1415f3690_entryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f3690_entryArray {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f3690_entryArray) == 0x10, "Struct_1415f3690_entryArray layout");
}

namespace {
// Struct_1415f2ee0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f2ee0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f2ee0_unk00) == 0x48, "Struct_1415f2ee0_unk00 layout");
}

namespace {
// Struct_1415f3440_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f3440_slot {
    unsigned char _pad_0[0xA0];
    unsigned int red;                 // A0  src: GUESS (medium)
    unsigned int green;                 // A4  src: GUESS (medium)
    unsigned int blue;                 // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f3440_slot) == 0xAC, "Struct_1415f3440_slot layout");
}

namespace {
// Struct_1415f2ee0_rectA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f2ee0_rectA {
    Struct_1415f2ee0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (low) (field of UI_image3)
    unsigned int top;                 // 10  src: GUESS (low) (field of UI_image3)
    float barWidth;                        // 14  src: GUESS (low)
    unsigned int bottom;                 // 18  src: GUESS (low) (field of UI_image3)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415f2ee0_rectA) == 0x20, "Struct_1415f2ee0_rectA layout");
}

namespace {
// Struct_1415f3440_blk60: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f3440_blk60 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    int unk10;                          // 10
    float unk14;                        // 14
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415f3440_blk60) == 0x20, "Struct_1415f3440_blk60 layout");
}
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" char DAT_141b59880[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be08;
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5bf2c;
extern "C" float DAT_141b5bef0;
extern "C" float DAT_141b5bf28;
namespace {
struct Ev {
    float a;
    float b;
    float c;
    float d;
};
}
extern "C" void StorageSpaceBar_FormatUsage(void* self);  // 1415f30d0
extern "C" double DAT_141b5bfa0;
extern "C" double DAT_141b5be38;
extern "C" double DAT_141b5be58;
namespace {
struct Rec4 {
    float a;
    int b;
    float c;
    int d;
};
}
extern "C" char DAT_141b59eb8[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
struct UI_Text;
using u64 = unsigned long long;
namespace {
struct Str;
}
extern "C" __m128i DAT_141b5c0d0;
extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5bdc0;
extern "C" float DAT_141b5bdac;
extern "C" float DAT_141b5bda8;
extern "C" double DAT_141b5bdd8;
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned int bytes);  // 1415ec8c0
extern "C" void UI_Text_SetText(UI_Text* self, void* s);  // 1415f5400
// 1415f5400
namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline void init_empty() {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }

    __forceinline void init_default() {
        init_empty();
        std_string_assign_0d1b0(this, str_Empty_19, 0);
    }

    __forceinline void tidy() {
        u64 r = res;
        if (r >= 0x10) {
            u64 d = r + 1;
            char* p = ptr;
            char* a = p;
            if (d >= 0x1000) {
                p = *((char**)p - 1);
                if ((u64)(a - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((__int64)p);
        }
    }

    __forceinline void tidy_reset() {
        tidy();
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }

    __forceinline ~Str() {
        tidy();
    }
};
}

// sub_1415f2ee0  name: StorageSpaceBar::Update  // src: GUESS (confidence: medium) (takes self and dt, animates pulse alpha, writes three UI_image3 rects, then tail-calls a virtual slo)
// sub_1415f2ee0: per-frame UI pulse update; writes three UI_image3 rects and tail-calls vfunc +0x70.
long long StorageSpaceBar::Update(float dt) {
    SKD_FN(1415f2ee0);
    float pulseTime;  // src: GUESS (low)
    float alpha;  // src: GUESS (low)
    if (this->unkA8) {
        *(unsigned*)&this->pendingBar->alpha = 0x3f800000u;
    } else {
        pulseTime = dt + this->unkB8;
        this->unkB8 = pulseTime;
        float wave = crt_sinf(pulseTime) + kFloat_1_copy10;  // src: GUESS (low)
        alpha = kFloat_1_copy10 - wave * kFloat_0p32;
        alpha = alpha > 0.0f ? alpha : 0.0f;
        alpha = alpha < kFloat_1_copy10 ? alpha : kFloat_1_copy10;
        this->pendingBar->alpha = alpha;
    }

    Struct_1415f2ee0_rectA* rectA = (Struct_1415f2ee0_rectA*)this->backgroundImage;  // src: GUESS (medium) UI_image3 rect
    float barWidth = this->barWidth;  // src: GUESS (low)
    float barWidthInset = barWidth - kFloat_4;  // src: GUESS (low)
    Ev ev;  // src: GUESS (low) vertex/rect args reused for each UI call
    ev.a = 0.0f;
    ev.b = 80.0f;
    ev.c = barWidth;
    ev.d = kFloat_140;
    if (rectA->vtbl == (void*)UI_image3_vftable) {
        rectA->barWidth = barWidth;
        rectA->left = 0u;
        rectA->top = 0x42a00000u;
        rectA->bottom = 0x430c0000u;
    } else {
        (*(void (**)(void*, void*))(rectA->vtbl)->unk40)(rectA, &ev);
    }

    UI_image* rectB = this->usedBar;  // src: GUESS (medium) UI_image3 rect
    ev.a = 4.0f;
    ev.b = kFloat_84;
    ev.c = barWidthInset;
    ev.d = kFloat_136;
    if (*(void**)rectB == (void*)UI_image3_vftable) {
        rectB->right = barWidthInset;
        *(unsigned int*)&rectB->left = 0x40800000u;
        *(unsigned int*)&rectB->top = 0x42a80000u;
        *(unsigned int*)&rectB->bottom = 0x43080000u;
    } else {
        rectB->vf8(&ev);
    }

    UI_Text3* rectC = this->usedLabel;  // src: GUESS (medium) UI_image3 rect
    ev.a = 0.0f;
    ev.b = 0.0f;
    ev.c = barWidth;
    ev.d = 80.0f;
    rectC->vf8(&ev);

    return this->vfE();
}

// sub_1415f3080  name: StorageSpaceBar::UpdateChildren  // src: GUESS (confidence: low) (calls the same vtable slot +0x10 on five child fields in sequence, returns last result)
// sub_1415f3080: calls vtable slot +0x10 on the five sub-objects at this+0x58..+0x78; returns the last call's result
long long StorageSpaceBar::UpdateChildren() {
    SKD_FN(1415f3080);
    void* part58 = this->backgroundImage;  // src: GUESS (low) (named by field offset 0x58)
    (*(void (**)(void*))(*(char**)part58 + 0x10))(part58);
    UI_image* part60 = this->usedBar;  // src: GUESS (low) (named by field offset 0x60)
    part60->vf2();
    UI_image* part68 = this->pendingBar;  // src: GUESS (low) (named by field offset 0x68)
    part68->vf2();
    UI_Text3* part70 = this->usedLabel;  // src: GUESS (low) (named by field offset 0x70)
    part70->vf2();
    UI_Text3* part78 = this->freeLabel;  // src: GUESS (low) (named by field offset 0x78)
    return part78->vf2();
}

// sub_1415f3440  name: StorageSpaceBar::UpdateLayout  // src: GUESS (confidence: medium) (derives span floats from unk80/88/90 counters, writes child block fields, calls FormatUsage)
// locals: src: GUESS (confidence: low) (named from their use)
void** StorageSpaceBar::UpdateLayout() {
    SKD_FN(1415f3440);
    s64 cnt80 = this->unk80;  // src: GUESS (medium)
    double totalCount = cnt80;  // src: GUESS (medium)
    if (cnt80 < 0) totalCount = totalCount + kDouble_1p844674e19;
    s64 cnt88 = this->selectedSize;  // src: GUESS (medium)
    double scale = this->barWidth;  // src: GUESS (medium)
    double inv = kDouble_1 / totalCount;  // src: GUESS (low)
    double offsetCount = cnt88;  // src: GUESS (medium)
    if (cnt88 < 0) offsetCount = offsetCount + kDouble_1p844674e19;
    s64 cnt90 = this->freeSpace;  // src: GUESS (medium)
    double visibleCount = cnt90;  // src: GUESS (medium)
    double spanA = offsetCount * inv * scale;  // src: GUESS (low)
    if (cnt90 < 0) visibleCount = visibleCount + kDouble_1p844674e19;
    double ratio = (totalCount - visibleCount) * inv;  // src: GUESS (low)
    double spanB = (ratio < kDouble_1 ? ratio : kDouble_1) * scale;  // src: GUESS (low)
    if (this->unkA8) {
        double delta = spanA * this->unkA0;  // src: GUESS (low)
        spanB = spanB + delta;
        spanA = spanA - delta;
    }
    UI_image* blk60 = this->usedBar;  // src: GUESS (medium)
    float x = spanB;  // src: GUESS (low)
    float barStart = blk60->left;  // src: GUESS (low)
    int barTopRaw = *(int*)&blk60->top;  // src: GUESS (low)
    float yNew = x + barStart;  // src: GUESS (low)
    int barBottomRaw = *(int*)&blk60->bottom;  // src: GUESS (low)
    Rec4 r;  // src: GUESS (low)
    r.a = barStart;
    r.b = barTopRaw;
    r.d = barBottomRaw;
    r.c = yNew;
    if ((char*)(*(void**)blk60) == UI_image3_vftable) {
        blk60->left = barStart;
        *(int*)&blk60->top = barTopRaw;
        blk60->right = yNew;
        *(int*)&blk60->bottom = barBottomRaw;
    } else {
        blk60->vf8(&r);
    }
    StorageSpaceBar_FormatUsage(this);
    UI_image* blk60Again = this->usedBar;  // src: GUESS (medium)
    int fillTopRaw = *(int*)&blk60Again->top;  // src: GUESS (low)
    int fillBottomRaw = *(int*)&blk60Again->bottom;  // src: GUESS (low)
    if (this->hasEnoughSpace) {
        Struct_1415f3440_slot* slot = (Struct_1415f3440_slot*)this->pendingBar;  // src: GUESS (low)
        slot->red = 0x3e570a3d;
        slot = (Struct_1415f3440_slot*)this->pendingBar;
        slot->green = 0x3e570a3d;
        slot = (Struct_1415f3440_slot*)this->pendingBar;
        slot->blue = 0x3e570a3d;
    } else {
        double scale2 = this->barWidth;  // src: GUESS (low)
        Struct_1415f3440_slot* slot = (Struct_1415f3440_slot*)this->pendingBar;  // src: GUESS (low)
        slot->red = 0x3f0f5c29;
        slot = (Struct_1415f3440_slot*)this->pendingBar;
        slot->green = 0x3d75c28f;
        slot = (Struct_1415f3440_slot*)this->pendingBar;
        slot->blue = 0x3d75c28f;
        spanA = scale2 - (double)(float)(yNew - barStart) - kDouble_10;
    }
    UI_image* blk68 = this->pendingBar;  // src: GUESS (medium)
    r.a = yNew;
    r.b = fillTopRaw;
    r.d = fillBottomRaw;
    float yFinal = (double)yNew + spanA;  // src: GUESS (low)
    r.c = yFinal;
    Struct_1415f2ee0_unk00* vtbl68 = (Struct_1415f2ee0_unk00*)*(void***)blk68;  // src: GUESS (low)
    if ((char*)vtbl68 != UI_image3_vftable)
        return (void**)(*(void* (**)(void*, void*))vtbl68->unk40)(blk68, &r);
    blk68->left = yNew;
    *(int*)&blk68->top = fillTopRaw;
    blk68->right = yFinal;
    *(int*)&blk68->bottom = fillBottomRaw;
    return (void**)vtbl68;  // src: GUESS (low)
}

// sub_1415f3690  name: StorageSpaceBar::~StorageSpaceBar  // src: GUESS (confidence: high) (resets vtable, releases entry array at +0xC0, tail-calls base destructor)
// sub_1415f3690: StorageSpaceBar teardown; clears vtable, releases entry array at +0xC0, tail-calls base dtor.
void StorageSpaceBar::Destruct_1415f3690() {
    SKD_FN(1415f3690);
    (*(void**)this) = StorageSpaceBar_vftable;
    Struct_1415f3690_entryArray* entryArray = (Struct_1415f3690_entryArray*)(*(void**)&this->listeners);  // src: GUESS (medium)
    if (entryArray) {
        unsigned int entryCount = this->listeners.size;  // src: GUESS (medium)
        if (entryCount) {
            // entries are 16 bytes apart; the pointer of interest sits at +8 of each
            void** entry = (void**)&entryArray->controlBlock;  // src: GUESS (medium)
            s64 remaining = entryCount;  // src: GUESS (low)
            do {
                // each non-null entry is released via SharedPtrControlBlock_Decref
                if (*entry)
                    SharedPtrControlBlock_Decref(*entry);
                entry += 2;
                --remaining;
            } while (remaining);
        }
        // ReleaseEntryArray (BSTArrayBase::FreeBuffer) frees the buffer, then count is reset
        BSTArrayHeapAllocator_Deallocate((void**)&this->listeners);
        this->listeners.size = 0;
    }
    ReleaseEntryArray_0bf00(&this->listeners);
    return this->Destruct();
}

// sub_1415f30d0  name: StorageSpaceBar::FormatUsage  // src: GUESS (confidence: medium) (formats used/free memory labels)
// Formats used/free memory strings and updates UI labels at +0x70 and +0x78
void StorageSpaceBar::FormatUsage() {
    SKD_FN(1415f30d0);
    u64* self /* src: GUESS (medium) */ = (u64*)this;
    Str s_used;  // src: GUESS (medium)
    s_used.init_default();

    Str s_free;  // src: GUESS (medium)
    s_free.init_default();

    u64 total = self[0x10];  // src: GUESS (medium)
    u64 free_b = self[0x12];  // src: GUESS (medium)
    u64 used_b = total - free_b;  // src: GUESS (medium)
    if (free_b > total) {
        // clamp free to total so used never underflows
        self[0x12] = total;
        used_b = 0;
    }

    Str tmp_used;  // src: GUESS (medium)
    tmp_used.init_empty();
    float f_used = used_b;  // src: GUESS (medium)
    float kb_u = f_used * kFloat_0p0009765625;  // src: GUESS (low)
    float mb_u = f_used * kFloat_9p536743em7;  // src: GUESS (low)
    float gb_u = f_used * kFloat_9p313226em10;  // src: GUESS (low)
    float tb_u = (double)used_b * kDouble_9p094947em13;  // src: GUESS (low)
    MemoryStats_FormatSize(&tmp_used, kb_u, mb_u, gb_u, tb_u, used_b);

    std_string_append_14530(&s_used, tmp_used.c_str(), tmp_used.size);

    const char* lbl_used = (const char*)StringInternMap_GetOrInsert(" Used");  // src: GUESS (medium)
    u64 len_u = -1;  // src: GUESS (low)
    do {
        ++len_u;
    } while (lbl_used[len_u] != 0);
    std_string_append_14530(&s_used, lbl_used, len_u);

    Str tmp_free;  // src: GUESS (medium)
    tmp_free.init_empty();
    u64 cur_free = self[0x12];  // src: GUESS (medium)
    float f_free = cur_free;  // src: GUESS (medium)
    float kb_f = f_free * kFloat_0p0009765625;  // src: GUESS (low)
    float mb_f = f_free * kFloat_9p536743em7;  // src: GUESS (low)
    float gb_f = f_free * kFloat_9p313226em10;  // src: GUESS (low)
    float tb_f = (double)cur_free * kDouble_9p094947em13;  // src: GUESS (low)
    MemoryStats_FormatSize(&tmp_free, kb_f, mb_f, gb_f, tb_f, cur_free);

    std_string_append_14530(&s_free, tmp_free.c_str(), tmp_free.size);

    const char* lbl_free = (const char*)StringInternMap_GetOrInsert(" Free");  // src: GUESS (medium)
    u64 len_f = -1;  // src: GUESS (low)
    do {
        ++len_f;
    } while (lbl_free[len_f] != 0);
    std_string_append_14530(&s_free, lbl_free, len_f);

    UI_Text_SetText((UI_Text*)self[0xE], &s_used);
    UI_Text_SetText((UI_Text*)self[0xF], &s_free);

    tmp_free.tidy_reset();
    tmp_used.tidy_reset();
}
