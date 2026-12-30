// UI_listEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_listEntry.h
#include "types/UI_Text.h"
#include "types/Struct_141623c40.h"
#include "types/Struct_141626380.h"
#include "types/Struct_141624510.h"
#include "types/Struct_1416264e0.h"
#include "types/UI_listEntry.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141624510_unkC0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141624510_unkC0 {
    unsigned char _pad_0[0x78];
    unsigned char unk78;  // 78
};
static_assert(sizeof(Struct_141624510_unkC0) == 0x79, "Struct_141624510_unkC0 layout");
}

namespace {
// Struct_141624050_onSale: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141624050_onSale {
    void* unk00;  // 00
    unsigned char _pad_8[0x50];
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_141624050_onSale) == 0x70, "Struct_141624050_onSale layout");
}

namespace {
// Struct_141624510_bar: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141624510_bar {
    unsigned char _pad_0[0x70];
    float fullPrice;                        // 70  src: GUESS (medium)
    float secondaryVal;                        // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141624510_bar) == 0x78, "Struct_141624510_bar layout");
}

// Opaque_141623c40_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141623c40_obj;
extern "C" long long GFxDrawTextManager_EndDisplay(char* a1);  // 141181bb0
extern "C" char vtbl_141b5bb10[];
extern "C" float DAT_1420db8b0[];
extern "C" char DAT_1420cce50[];
extern "C" int DAT_14369acb0;
extern "C" char* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
namespace {

__forceinline void CallVFunc10(void* obj /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
}

__forceinline void FlushRenderState() {
    int state = g_MenuManager_UpdateViewportLayout_int_5;  // src: GUESS (medium) pending render-state mode
    if (state != 0) {
        if (state == 1) {
            void* dev = g_pGRenderer;  // src: GUESS (medium) device pointer
            (*(void (**)(void*))(*(char**)dev + 0x68))(dev);
        } else if (state == 2) {
            GFxDrawTextManager_EndDisplay(g_pGFxDrawTextManager);
        }
        g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
}

}
using u64 = unsigned long long;
namespace {
struct TC;
struct Str;
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" __declspec(noreturn) void std_String_base_Xran(void);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" long long* std_vector_T_ctor_2c5c0(long long* self, long long* other);  // 14012c5c0
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
namespace {
struct TC_141624510;
}
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC_141624510* style);  // 141182970
extern "C" void operator_delete_sized(void* p, u64 sz);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void* UI_Text_assign(char* self, char* other);  // 1415f44e0
extern "C" void UI_Text_dtor_f4d50(char* self) noexcept;  // 1415f4d50
namespace {
struct Str_141624510;
}
extern "C" void UI_Text_SetText(char* self, Str_141624510* s);  // 1415f5400
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0
extern "C" void UI_listEntry_Deactivate(void* self);  // 141623c40
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void CreationsMenuItem_SetupSaleBadge(void* p);  // 141622a50
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" __m128 DAT_141b5c410;
extern "C" float DAT_141b5bf4c;
extern "C" char vtbl_141b59808[];
extern "C" char vtbl_141b59f80[];
namespace {

struct TC_141624510 {
    char data[0x40];
    __forceinline TC_141624510() { GFxDrawTextManager_TextParams_ctor(data); }
    __forceinline ~TC_141624510() {}
};

struct Str_141624510 {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 cap;

    __forceinline Str_141624510() : size(0), cap(15) {
        buf[0] = 0;
    }

    __forceinline Str_141624510(const char* s) : size(0), cap(15) {
        buf[0] = 0;
        u64 n = -1;
        do { ++n; } while (s[n]);
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~Str_141624510() noexcept {
        if (cap >= 16) {
            u64 sz = cap + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((u64)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
        size = 0;
        cap = 15;
        buf[0] = 0;
    }

    __forceinline char* c_str() {
        return cap >= 16 ? ptr : buf;
    }
};

struct Sub38 {
    long long d[3];
    __forceinline Sub38(long long* src) {
        std_vector_T_ctor_2c5c0(d, src);
    }
    __forceinline ~Sub38() {}
};

struct UI_element_base {
    void* vftable;
    uint8_t f8;
    uint8_t f9;
    uint8_t fA;
    uint8_t padB;
    float fC[4];
    uint32_t pad1C;
    uint64_t f20;
    uint32_t f28;
    uint32_t pad2C;
    uint64_t f30;
    Sub38 f38;
    uint32_t f50;
    uint32_t pad54;

    __forceinline UI_element_base(char* o)
        : vftable(vtbl_141b59808),
          f8(*(uint8_t*)(o + 8)),
          f9(*(uint8_t*)(o + 9)),
          fA(*(uint8_t*)(o + 0xA)),
          f20(*(uint64_t*)(o + 0x20)),
          f28(*(uint32_t*)(o + 0x28)),
          f30(*(uint64_t*)(o + 0x30)),
          f38((long long*)(o + 0x38)),
          f50(*(uint32_t*)(o + 0x50)) {
        _mm_storeu_ps(fC, _mm_loadu_ps((const float*)(o + 0xC)));
    }
    __forceinline ~UI_element_base() {}
};

struct UI_Text_members : UI_element_base {
    Str_141624510 f58;
    Str_141624510 f78;
    TC_141624510 f98;
    uint64_t fD8;
    uint8_t fE0;
    uint8_t padE1[15];

    __forceinline UI_Text_members(char* o)
        : UI_element_base(o), f58(), f78(), f98(), fD8(0) {
        vftable = vtbl_141b59f80;
        UI_Text_assign((char*)this, o);
    }
    __forceinline ~UI_Text_members() {}
};

struct UI_Text_full : UI_Text_members {
    __forceinline UI_Text_full(char* o) : UI_Text_members(o) {}
    __forceinline ~UI_Text_full() noexcept {
        UI_Text_dtor_f4d50((char*)this);
    }
};

}
namespace {
// Struct_141622de0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141622de0_out {
    void* hitElement;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int kind;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141622de0_out) == 0x18, "Struct_141622de0_out layout");
}
// 140cf3270
namespace {
struct Blk16 {
    long long lo;
    long long hi;
};
}
namespace {
// Struct_141623c40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141623c40_entry {
    char* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141623c40_entry) == 0x10, "Struct_141623c40_entry layout");
}
namespace {
struct TC_141623cc0;
}
// 141182970
namespace {

struct Rect {
    float left;
    float top;
    float right;
    float bottom;
};

struct WStr {
    void* ptr;
    uint64_t pad;
    uint64_t len;
    uint64_t cap;
};

struct Control {
    void** vtbl;
    char pad08[4];
    Rect rect;
    char pad1c[0x58 - 0x1c];
    WStr str1;
    WStr str2;
    char tc[0x48];
    uint8_t flagE0;

    __forceinline void SetRect(const Rect& r) {
        (*(void(__fastcall**)(Control*, const Rect*))((char*)vtbl + 0x40))(this, &r);
    }

    __forceinline float GetTextHeight() {
        float w = rect.right - rect.left;  // src: GUESS (medium)
        if (flagE0) {
            float out1_s[2];  // sub_141182970 writes two floats  // src: GUESS (medium)
            float& out1 = out1_s[0];  // src: GUESS (medium)
            void* s = (str2.cap >= 0x10) ? str2.ptr : &str2;  // src: GUESS (medium)
            ((float* (*)(void* self, void* out, const void* p3, float p4, const void* p5))MeasureTextExtent)(g_pGFxDrawTextManager, out1_s, s, w, tc);
            return out1;
        } else {
            float out2_s[2];  // sub_141182970 writes two floats  // src: GUESS (medium)
            float& out2 = out2_s[0];  // src: GUESS (medium)
            void* s = (str1.cap >= 0x10) ? str1.ptr : &str1;  // src: GUESS (medium)
            ((float* (*)(void* self, void* out, const void* p3, float p4, const void* p5))MeasureTextExtent)(g_pGFxDrawTextManager, out2_s, s, w, tc);
            return out2;
        }
    }
};

}

// sub_141624050  name: I_listEntry::Render  // src: GUESS (confidence: medium) (early-outs on visibility fields, builds 2x3 transform, sets it on device, then dispatches child draw)
// sub_141624050: UI list entry transform calculation and render dispatch
void UI_listEntry::Render() {
    SKD_FN(141624050);
    // Early-outs: skip hidden entries and entries outside the visible region.
    if (!this->visible) {
        return;
    }

    Struct_1416264e0* ctx = (Struct_1416264e0*)this->viewport;  // src: GUESS (medium)
    if ((float)ctx->unk0C > this->unk7C) {
        return;
    }

    if ((g_MenuManager_UpdateViewportLayout_vector_6[2] + 1.0f) * 2160.0f < this->unk74) {
        return;
    }

    if (3840.0f < this->unk70) {
        return;
    }

    if ((float)(ctx->unk08 - 300) > this->unk78) {
        return;
    }

    float scale = ctx->unk28;  // src: GUESS (low)
    float width = ctx->unk10;  // src: GUESS (low)

    float mat[6];  // src: GUESS (medium) 2x3 transform matrix passed to the device
    mat[1] = 0.0f;
    mat[3] = 0.0f;

    float f10c = this->highlight;  // src: GUESS (low)
    float negScaled = f10c * -0.30000001f;  // src: GUESS (low)
    float posScaled = f10c * 0.30000001f;  // src: GUESS (low)

    mat[0] = posScaled + 0.80000001f;
    mat[4] = posScaled + 0.80000001f;

    float tx = ((scale * this->centerX) * ctx->unk2C) / width;  // src: GUESS (low)
    float ty = ((scale + scale) * this->centerY) / (float)ctx->viewportHeight;  // src: GUESS (low)

    mat[2] = ((tx + tx) - 0.19999999f) + posScaled;
    mat[5] = ((1.0f - ty) + negScaled) - 0.80000001f;

    FlushRenderState();

    {
        void* dev = g_pGRenderer;  // src: GUESS (medium) device pointer
        (*(void (**)(void*, float*))(*(char**)dev + 0x78))(dev, mat);
    }

    CallVFunc10(this->shadowImage);
    CallVFunc10(this->pictureImage);
    CallVFunc10(this->loadingImage);
    CallVFunc10(this->ownedFrame);
    CallVFunc10(this->textPanel);
    CallVFunc10(this->priceIcon);
    CallVFunc10(this->officialIcon);
    CallVFunc10(this->unkF0);
    CallVFunc10(this->glowImage);
    CallVFunc10(this->priceText);

    if ((char)this->isOnSale != 0) {
        Struct_141624050_onSale* onSale = (Struct_141624050_onSale*)this->saleBadge;  // src: GUESS (medium)
        // Sub-object with the known vtable is a composite; dispatch its parts directly.
        if (onSale->unk00 == (void*)vtbl_141b5bb10) {
            CallVFunc10(onSale->unk58);
            CallVFunc10(onSale->unk68);
            CallVFunc10(onSale->unk60);
        } else {
            CallVFunc10(onSale);
        }
        CallVFunc10(this->salePriceText);
    }

    CallVFunc10(this->titleText);
    CallVFunc10(this->bundleIcon);
    CallVFunc10(this->bundleLabel);

    FlushRenderState();

    {
        void* dev = g_pGRenderer;  // src: GUESS (medium) device pointer
        (*(void (**)(void*, void*))(*(char**)dev + 0x78))(dev, g_MapMenu_GetVisibleRect_vector);
    }
}

// sub_1416243f0  name: I_listEntry::SetSelected  // src: GUESS (confidence: low) (takes a bool and drives two fade-in/fade-out interpolation blocks; the exact meaning of the flag is )
// sub_1416243f0: updates two float interpolation state blocks from a bool flag
long long UI_listEntry::SetSelected(bool active /* src: GUESS (medium) */) {
    SKD_FN(1416243f0);
    this->unk108 = active;  // store the selected flag byte
    float targetA = active ? 1.0f : 0.0f;  // src: GUESS (medium)

    // Block A: restart its transition only when the target actually changes.
    if (targetA != this->unk114) {
        float currentA = this->highlight;  // src: GUESS (medium)
        float durationA = 0.15f;  // src: GUESS (medium)
        float startA;  // src: GUESS (medium)
        if (currentA == targetA) {
            durationA = 0.0f;
            startA = targetA;
        } else {
            startA = currentA;
        }
        this->unk11C = durationA;
        this->highlight = startA;
        this->unk110 = currentA;
        this->unk114 = targetA;
        this->unk118 = 1;
        *(uint64_t*)&this->unk120 = 0;
    }

    // Block B: always updated, with separate timing for fade-in and fade-out.
    float currentB = this->glow;  // src: GUESS (medium)
    float startB;  // src: GUESS (medium)
    float targetB;  // src: GUESS (medium)
    float durationB;  // src: GUESS (medium)
    float delayB;  // src: GUESS (medium)

    if (active) {
        targetB = 1.0f;
        durationB = 0.22f;
        delayB = 0.015000001f;
        if (currentB == 1.0f) {
            durationB = 0.0f;
            startB = 1.0f;
        } else {
            startB = currentB;
        }
    } else {
        targetB = 0.0f;
        durationB = 0.15f;
        delayB = 0.0f;
        startB = currentB;
        if (currentB == 0.0f) {
            durationB = 0.0f;
            startB = 0.0f;
        }
    }

    this->glow = startB;
    this->unk12C = currentB;
    *(float*)&this->unk130 = targetB;
    this->unk134 = 2;
    this->unk140 = delayB;
    this->unk138 = durationB;
    this->unk13C = 0;
    return 0;
}

// sub_141624510  name: I_listEntry::UpdateEntryText  // src: GUESS (confidence: medium) (formats price/owned text into child nodes, updates gauge, truncates title with "...")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141624510: UI_listEntry price/status display and title truncation with "..."
void UI_listEntry::UpdateEntryText() {
    SKD_FN(141624510);
    Struct_141624510* entryData = this->itemInfo;  // src: GUESS (medium) list entry data block
    int primary = entryData->fullPrice;  // src: GUESS (medium) primary value (printed as %d)
    if (!primary && !entryData->isCreationClub) {
        __m128 col = kVec4_0_0_864_190;
        (*(void(__fastcall**)(char*, void*, const char*, int, __m128*, int))(*(u64*)this + 0x80))(
            (char*)this, this->priceText, "", 0x3F, &col, 1);
        UI_listEntry_Deactivate(this);
    } else if (entryData->unkDB) {
        __m128 col = kVec4_0_0_864_190;
        u64 vft = *(u64*)this;
        u64* sOwned = StringInternMap_GetOrInsert("Owned");
        (*(void(__fastcall**)(char*, void*, u64*, int, __m128*, int))(vft + 0x80))(
            (char*)this, this->priceText, sOwned, 0x3F, &col, 1);
        UI_listEntry_Deactivate(this);
    } else {
        char textBuf[0x80];  // src: GUESS (medium) formatting buffer for numbers
        crt_sprintf_s_18990(textBuf, 0x80, "%d", primary);
        __m128 col = kVec4_0_0_864_190;
        (*(void(__fastcall**)(char*, void*, const char*, int, __m128*, int))(*(u64*)this + 0x80))(
            (char*)this, this->priceText, textBuf, 0x3F, &col, 1);

        Struct_141624510* curData = this->itemInfo;  // src: GUESS (medium) list entry data block
        int secondary = curData->usesAlternatePrice ? curData->alternatePrice : curData->salePrice;  // src: GUESS (low) secondary value
        crt_sprintf_s_18990(textBuf, 0x80, "%d", secondary);
        col = kVec4_0_0_864_190;
        (*(void(__fastcall**)(char*, void*, const char*, int, __m128*, int))(*(u64*)this + 0x80))(
            (char*)this, this->salePriceText, textBuf, 0x3F, &col, 1);

        Struct_141624510* curData2 = this->itemInfo;  // src: GUESS (medium) list entry data block
        int secondary2 = curData2->usesAlternatePrice ? curData2->alternatePrice : curData2->salePrice;  // src: GUESS (low) secondary value
        if (curData2->fullPrice == secondary2) {
            UI_listEntry_Deactivate(this);
        } else {
            this->isOnSale = 1;
            Struct_141623c40* textA = this->priceText;  // src: GUESS (medium) text sub-object
            if (textA->textColor != 0xFF8C979Au) {
                Opaque_141623c40_obj* oldA = (Opaque_141623c40_obj*)textA->cachedLayout;  // src: GUESS (low) cached handle
                if (oldA)
                    GRefCountNTSImpl_Release(oldA);
                textA->cachedLayout = nullptr;
                *(uint32_t*)&textA->textColor = 0xFF8C979Au;
            }
            UI_Text* textB = this->salePriceText;  // src: GUESS (medium) text sub-object
            if ((textB->textColor) != 0xFF14CD71u) {
                Opaque_141623c40_obj* oldB = (Opaque_141623c40_obj*)textB->debugText;  // src: GUESS (low) cached handle
                if (oldB)
                    GRefCountNTSImpl_Release(oldB);
                textB->debugText = nullptr;
                *(uint32_t*)&*(int32_t*)&textB->textColor = 0xFF14CD71u;
            }
            ((Struct_141624510_unkC0*)this->saleBadge)->unk78 = this->itemInfo->unkD7;
            Struct_141624510* data3 = this->itemInfo;  // src: GUESS (medium) list entry data block
            int secondaryVal = data3->usesAlternatePrice ? data3->alternatePrice : data3->salePrice;  // src: GUESS (low) secondary value
            Struct_141624510_bar* bar = (Struct_141624510_bar*)this->saleBadge;  // src: GUESS (medium) bar/gauge object
            bar->fullPrice = data3->fullPrice;
            bar->secondaryVal = secondaryVal;
            CreationsMenuItem_SetupSaleBadge(this->saleBadge);
            char* barVt = (char*)this->saleBadge;  // src: GUESS (medium) bar/gauge object
            if (*(void**)barVt == (void*)vtbl_141b5bb10) {
                barVt[8] = 1;
            } else {
                (*(void(__fastcall**)(char*, bool))(*(u64*)barVt + 0x28))(barVt, true);
            }
        }
    }

    {
        __m128 col = kVec4_0_0_864_190;
        Str_141624510* entryText = (Str_141624510*)this->itemInfo;
        (*(void(__fastcall**)(char*, void*, const char*, int, __m128*, int))(*(u64*)this + 0x80))(
            (char*)this, this->titleText, entryText->c_str(), 0x3F, &col, 0);
    }

    Struct_141626380* textNode = this->titleText;  // src: GUESS (medium) title text node
    float avail = textNode->unk14 - textNode->unk0C;  // src: GUESS (medium) available width
    float measure[2];  // src: GUESS (medium) measured text size out-param
    float measure2[2];  // src: GUESS (medium) measured text size out-param
    float textW;  // src: GUESS (medium) measured text width
    if (textNode->unkE0) {
        Str_141624510* srcS = (Str_141624510*)&textNode->unk78;  // src: GUESS (low)
        MeasureTextExtent(g_pGFxDrawTextManager, measure, srcS->c_str(), avail, (const TC_141624510*)&textNode->unk98);  // src: GUESS (low)
        textW = measure[1];
    } else {
        Str_141624510* srcS = (Str_141624510*)&textNode->unk58;  // src: GUESS (low)
        MeasureTextExtent(g_pGFxDrawTextManager, measure2, srcS->c_str(), avail, (const TC_141624510*)&textNode->unk98);  // src: GUESS (low)
        textW = measure2[1];
    }

    bool over = textW > kFloat_190;
    this->unk144 = over;
    if (over) {
        Struct_141626380* cellRef = this->titleText;  // src: GUESS (medium) title text node
        UI_Text_full tmpText((char*)cellRef);

        Str_141624510* srcStr = (Str_141624510*)&this->titleText->unk58;
        Str_141624510 workStr(srcStr->c_str());

        while (true) {
            float w = tmpText.fC[2] - tmpText.fC[0];
            float curW;
            if (tmpText.fE0) {
                MeasureTextExtent(g_pGFxDrawTextManager, measure, tmpText.f78.c_str(), w, &tmpText.f98);
                curW = measure[1];
            } else {
                MeasureTextExtent(g_pGFxDrawTextManager, measure2, tmpText.f58.c_str(), w, &tmpText.f98);
                curW = measure2[1];
            }
            if (curW <= kFloat_190)
                break;

            u64 sz = workStr.size;
            char* lastChar = workStr.c_str() + sz - 1;
            u64 off = lastChar - workStr.c_str();
            if (sz < off)
                std_String_base_Xran();
            u64 rem = sz - off;
            u64 cnt = 1;
            if (rem < cnt)
                cnt = rem;
            char* base = workStr.c_str();
            u64 newSz = sz - cnt;
            workStr.size = newSz;
            crt_memmove(base + off, base + off + cnt, newSz - off + 1);
            UIComponent_SetLabelText((char*)&tmpText, workStr.c_str());
        }

        int extra = 0;
        Struct_141624510* listData2 = this->itemInfo;  // src: GUESS (medium) list entry data block
        if (listData2->fullPrice > 0 && !listData2->unkDB)
            extra = 3;
        if (listData2->unkD5 || listData2->isCreationClub || listData2->unkD4)
            extra += 3;

        u64 sz = workStr.size;
        char* endPtr = workStr.c_str() + sz;
        Str_141624510* labelText = (Str_141624510*)&this->priceText->unk58;
        char* labelChars = labelText->c_str();
        char* base1 = workStr.c_str();
        u64 len98 = -1;
        do { ++len98; } while (labelChars[len98]);

        char* cutPtr = base1 + (sz - len98) - (u64)(unsigned int)extra - 4;
        u64 off = cutPtr - workStr.c_str();
        if (sz < off)
            std_String_base_Xran();
        u64 cnt = endPtr - cutPtr;
        u64 rem = sz - off;
        if (rem < cnt)
            cnt = rem;
        char* base2 = workStr.c_str();
        u64 newSz = sz - cnt;
        workStr.size = newSz;
        crt_memmove(base2 + off, base2 + off + cnt, newSz - off + 1);

        std_string_append_14530((u64*)&workStr, "...", 3);
        UI_Text_SetText((char*)this->titleText, &workStr);
    }

    Struct_141626380* textNode2 = this->titleText;  // src: GUESS (medium) title text node
    if ((uint8_t)textNode2->unkBA != 1) {
        void* oldPtr = textNode2->unkD8;  // src: GUESS (low) cached handle
        if (oldPtr)
            GRefCountNTSImpl_Release(oldPtr);
        textNode2->unkD8 = nullptr;
        *(uint16_t*)&textNode2->unkB9 = 0x101;
    }
    this->visible = 1;
}

// sub_140145260  name: UI_listEntry::GetField58  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
Struct_141624510* UI_listEntry::GetField58() {
    SKD_FN(140145260);
    return this->itemInfo;
}

// sub_141622de0  name: UI_listEntry::HitTest  // src: GUESS (confidence: high) (point against the entry's rectangle, writes entry and its id to the hit record; called from the lists' HitTest)
// sub_141622de0: 2D bounds and threshold check populating hit result
bool UI_listEntry::HitTest(const float* pt, void* out__p) {
    SKD_FN(141622de0);
    Struct_141622de0_out* out = (Struct_141622de0_out*)out__p;
    float x = pt[0];
    if (x > this->right || x < this->left)
        return false;
    float y = pt[1];
    if (y > this->bottom || y < this->top || x <= 20.0f)
        return false;
    out->hitElement = this;
    out->kind = this->kind;
    return true;
}

// sub_141624330  name: UI_listEntry::SetupText  // src: GUESS (confidence: medium) (sets a text child's string, font size, rectangle and one more layout value, dropping its cached text on change)
// sub_141624330: update float@+0xA8 / int@+0x9C with cached-ptr reset, then vcall slot 0x40.
long long UI_listEntry::SetValue(UI_Text* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int newFloatVal /* src: GUESS (low) */, void* srcKey__p, int newIntVal /* src: GUESS (low) */) {
    SKD_FN(141624330);
    Blk16* srcKey /* src: GUESS (medium) */ = (Blk16*)srcKey__p;
    long long vcallResult;  // src: GUESS (medium)
    Blk16 key;  // src: GUESS (medium)
    ((void (*)(UI_Text* self, const char* s))UIComponent_SetLabelText)(self, name);
    if ((float)newFloatVal != self->fontSize) {
        long long cachedPtr = (long long)self->debugText;  // src: GUESS (medium)
        if (cachedPtr)
            ((long long (*)(void* p))GRefCountNTSImpl_Release)((void*)cachedPtr);
        // reset cached pointer when the float value changes
        self->debugText = nullptr;
        self->fontSize = newFloatVal;
    }
    key = *srcKey;
    vcallResult = (*(long long (**)(void*, Blk16*))(*(char**)self + 0x40))(self, &key);
    if (self->alignment != newIntVal) {
        long long cachedPtr2 = (long long)self->debugText;  // src: GUESS (medium)
        if (cachedPtr2)
            vcallResult = ((long long (*)(void* p))GRefCountNTSImpl_Release)((void*)cachedPtr2);  // src: GUESS (low)
        // reset cached pointer when the int value changes
        self->debugText = nullptr;
        self->alignment = newIntVal;
    }
    return vcallResult;  // src: GUESS (low)
}

// sub_141623c40  name: UI_listEntry::Deactivate  // src: GUESS (confidence: medium) (clears a flag, deactivates a child entry via vtable, then releases the object at +0xD8; the comment )
// Deactivate UI_listEntry::OnSale and release its associated object
void UI_listEntry::Deactivate() {
    SKD_FN(141623c40);
    this->isOnSale = 0;
    Struct_141623c40_entry* entry = (Struct_141623c40_entry*)*(char**)&this->saleBadge;  // src: GUESS (medium)
    char* vt = entry->unk00;  // src: GUESS (medium)
    if (vt == vtbl_141b5bb10) {
        entry->unk08 = 0;
    } else {
        (*(void (**)(void*, uint8_t))(vt + 0x28))(entry, 0);
    }

    Struct_141623c40* sub = this->priceText;  // src: GUESS (medium)
    if (sub->textColor != -1) {
        Opaque_141623c40_obj* obj = (Opaque_141623c40_obj*)sub->cachedLayout;  // src: GUESS (medium)
        if (obj)
            GRefCountNTSImpl_Release(obj);
        sub->cachedLayout = 0;
        sub->textColor = -1;
    }
}

// sub_141623cc0  name: UI_listEntry::LayoutChildren  // src: GUESS (confidence: medium) (positions three child controls at self+0x90/0x98/0xa0 via SetRect, then offsets two caller rects by )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141623cc0: layouts three child UI controls (+0x90, +0x98, +0xa0) and adjusts two bounding rects
void UI_listEntry::LayoutChildren(float* bounds /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */) {
    SKD_FN(141623cc0);
    Control* ctrl90 = (Control*)this->titleText;  // src: GUESS (low)
    float right = bounds[2] - 8.0f;  // src: GUESS (medium)
    float left = bounds[0] + 8.0f;  // src: GUESS (medium)
    float top0 = bounds[1];  // src: GUESS (medium)
    float top = top0 + 5.0f;  // src: GUESS (medium)

    Rect rc;  // src: GUESS (medium)
    rc.left = left;
    rc.top = top;
    rc.right = right;
    rc.bottom = top + 190.0f;
    ctrl90->SetRect(rc);

    Control* ctrl98 = (Control*)this->priceText;  // src: GUESS (low)
    top += 150.0f;
    float bottom = top0 + 240.0f;  // src: GUESS (medium)
    rc.left = left;
    rc.right = right;
    rc.top = top;
    rc.bottom = bottom;
    ctrl98->SetRect(rc);

    float textOffset = -(((Control*)this->priceText))->GetTextHeight();  // src: GUESS (low)
    Control* ctrlA0 = (Control*)this->salePriceText;  // src: GUESS (low)
    left += textOffset;
    rc.top = top;
    rc.bottom = bottom;
    rc.left = left;
    rc.right = right + textOffset;
    ctrlA0->SetRect(rc);

    float dy = top + 10.0f;  // src: GUESS (medium)
    outA[1] = dy + outA[1];
    outA[3] = dy + outA[3];
    outB[1] = dy + outB[1];
    outB[3] = dy + outB[3];

    if (this->isOnSale) {
        (((Control*)this->salePriceText))->GetTextHeight();
    }

    float textHeight = (((Control*)this->priceText))->GetTextHeight();  // src: GUESS (low)
    float shiftB = (right - textHeight) - (outB[2] - outB[0]);  // src: GUESS (low)
    outB[2] = shiftB + outB[2];
    outB[0] = shiftB + outB[0];

    float measuredHeight = (((Control*)this->priceText))->GetTextHeight();  // src: GUESS (low)
    float shiftA = (right - measuredHeight) - (outA[2] - outA[0]);  // src: GUESS (low)
    outA[2] = shiftA + outA[2];
    outA[0] = shiftA + outA[0];
}
