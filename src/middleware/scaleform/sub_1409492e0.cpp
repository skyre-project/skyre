// name: ItemCardUpdater::BuildEffectsString  // src: LE_MAP (?BuildEffectsString@ItemCardUpdater@@QAEXPAVMagicItem@@AAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@@Z, matched by unique string " %s%.0f%s %s")
// sub_1409492e0: formats a MagicItem description into a BSString (functor pass + effect/duration fallback): the effect text of the
// item card. Draft fk09 checked line by line against the retail asm (2026-11-26: settings read through their labels, functor vtable
// spelled out because initdata has no label 0x141978730, unsigned duration); it was a trap stub (item cards had no effect text).
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409492e0_DAT_1420aefb8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409492e0_DAT_1420aefb8 {
    unsigned char _pad_0[0x8];
    char* stringValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409492e0_DAT_1420aefb8) == 0x10, "Struct_1409492e0_DAT_1420aefb8 layout");
}

namespace {
// Struct_1409492e0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of MagicItem, field names from there)
struct Struct_1409492e0_a2 {
    unsigned char _pad_0[0x58];
    void* effects;  // 58
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1409492e0_a2) == 0x70, "Struct_1409492e0_a2 layout");
}

namespace {
// Struct_1409492e0_baseEff: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409492e0_baseEff {
    unsigned char _pad_0[0x68];
    unsigned int effectFlags;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409492e0_baseEff) == 0x6C, "Struct_1409492e0_baseEff layout");
}

namespace {
// Struct_1409492e0_eff: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409492e0_eff {
    unsigned char _pad_0[0x10];
    char* baseEff;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409492e0_eff) == 0x18, "Struct_1409492e0_eff layout");
}

namespace {
struct MemoryManager;
struct Obj;

struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad0C;
};

struct GetMagicItemDescriptionFunctor {
    void* vftbl;
    uint64_t unk08;
    BSString* outStr;
    const char* openTag;
    const char* closeTag;
    char* item;
    uint8_t flag30;
    uint8_t pad31[7];
    ~GetMagicItemDescriptionFunctor() {}
};
}  // namespace

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" float EffectItem_GetMagnitude(void* a);  // 1401488a0
extern "C" int EffectItem_GetDuration(void* a);  // 140148960
extern "C" char* EffectItem_GetEffectName(char* a);  // 140148a10
extern "C" void MagicItem_Traverse(char* self, char* param_2);  // 140151d10
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810

extern "C" void GetMagicItemDescriptionFunctor_delete_4a8f0();  // 14094a8f0
extern "C" void GetMagicItemDescriptionFunctor_call_4a7b0();  // 14094a7b0
extern "C" char DAT_1420ad4d0[];
extern "C" char DAT_1420aef58[];
extern "C" char DAT_1420aef70[];
extern "C" char DAT_1420aef88[];
extern "C" char DAT_1420aefa0[];
extern "C" char DAT_1420aefb8[];
extern "C" Obj* DAT_143230778;
extern "C" const char* DAT_143257fb0;
extern "C" const char* DAT_143257fb8;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
// vtable of GetMagicItemDescriptionFunctor, retail 0x141978730
void (*const s_functorVtbl[2])() = {GetMagicItemDescriptionFunctor_delete_4a8f0, GetMagicItemDescriptionFunctor_call_4a7b0};

__forceinline void BSString_Set(BSString* str, const char* src) {
    uint64_t slen = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++slen;
    } while (src[slen] != 0);
    uint32_t need = (uint32_t)slen + 1;
    char* oldData = str->data;
    uint32_t cap = str->cap;
    char* dst = oldData;
    char* cur = oldData;
    if (need > cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        char* p = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, need, 0, false);
        str->data = p;
        uint32_t newCap32 = p ? need : 0;
        uint16_t newCap = 0xFFFF;
        if (newCap32 <= 0xFFFF)
            newCap = newCap32;
        str->cap = newCap;
        if (newCap < need)
            need = newCap;
        dst = str->data;
        cur = dst;
        cap = newCap;
    }
    uint32_t copyLen = need - 1;
    if (need > (uint32_t)slen)
        copyLen = slen;
    if (dst) {
        if ((uint16_t)cap >= 1u) {
            if (dst > src && dst <= src + copyLen) {
                crt_memmove_s_0c1d0(dst, (uint16_t)cap, src, copyLen);
            } else if (dst != src) {
                crt_memcpy_s_0c240(dst, (uint16_t)cap, src, copyLen);
            }
            str->data[copyLen] = 0;
            uint16_t finalLen = 0xFFFF;
            if (copyLen <= 0xFFFF)
                finalLen = copyLen;
            str->len = finalLen;
            cur = str->data;
        } else {
            str->len = 0;
        }
        if (oldData != cur && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0((MemoryManager*)MemoryManager_Instance_cbuffer, oldData, false);
        }
    }
}
}  // namespace

extern "C" void sub_1409492e0(void* a1, Struct_1409492e0_a2* magicItem /* src: GUESS (low) */, BSString* descriptionOut /* src: GUESS (low) */) {
    (void)a1;
    bool hasPrev = false;
    uint32_t idx = 0;
    Struct_1409492e0_eff* eff = nullptr;
    if (magicItem) {
        if (magicItem->effectCount > 0)
            eff = (Struct_1409492e0_eff*)*(char**)magicItem->effects;
        else
            eff = nullptr;
        idx = 1;
    }

    char destination[2048];
    char source[2048];
    memset(destination, 0, sizeof(destination));

    {
        uint32_t copyLen = 0;
        uint32_t need = 1;
        char* oldData = descriptionOut->data;
        uint16_t cap = descriptionOut->cap;
        char* dst = oldData;
        char* cur = oldData;
        if ((uint16_t)need > cap) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            char* p = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, need, 0, false);
            descriptionOut->data = p;
            uint16_t newCap = p ? 1 : 0;
            descriptionOut->cap = newCap;
            if (newCap < need)
                need = newCap;
            dst = descriptionOut->data;
            cur = dst;
            cap = newCap;
            if (!need)
                copyLen = need - 1;
        }
        const char* emptyStr = "";
        if (dst) {
            if (cap >= 1u) {
                if (dst > emptyStr && dst <= emptyStr + copyLen) {
                    crt_memmove_s_0c1d0(dst, cap, emptyStr, copyLen);
                } else if (dst != emptyStr) {
                    crt_memcpy_s_0c240(dst, cap, emptyStr, copyLen);
                }
                descriptionOut->data[copyLen] = 0;
                uint16_t finalLen = 0xFFFF;
                if (copyLen <= 0xFFFF)
                    finalLen = copyLen;
                descriptionOut->len = finalLen;
                cur = descriptionOut->data;
            } else {
                descriptionOut->len = 0;
            }
            if (oldData != cur && oldData) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                MemoryManager_Deallocate_de6a0((MemoryManager*)MemoryManager_Instance_cbuffer, oldData, false);
            }
        }
    }

    if (magicItem) {
        GetMagicItemDescriptionFunctor func;
        func.unk08 = 0;
        func.vftbl = (void*)s_functorVtbl;
        func.outStr = descriptionOut;
        func.openTag = g_strFontFaceEverywhereMediumFontSize20Color;
        func.closeTag = g_strFont;
        func.item = (char*)magicItem;
        func.flag30 = 0;
        MagicItem_Traverse((char*)magicItem, (char*)&func);
    }

    uint32_t curLen;
    if (descriptionOut->len == 0xFFFF) {
        uint64_t l = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++l;
        } while (descriptionOut->data[l] != 0);
        curLen = l;
    } else {
        curLen = descriptionOut->len;
    }

    if (curLen == 0) {
        if (magicItem) {
            while (eff) {
                Struct_1409492e0_baseEff* baseEff = (Struct_1409492e0_baseEff*)eff->baseEff;
                if (((baseEff->effectFlags >> 15) & 1) == 0) {
                    if (hasPrev)
                        strcat_s(destination, 0x800, ". ");

                    float dur = EffectItem_GetDuration(eff);
                    float mag = EffectItem_GetMagnitude(eff);
                    BGSEntryPoint_HandleEntryPoint(0x1E, g_pPlayer, (char*)magicItem, (void*)0, &dur);
                    BGSEntryPoint_HandleEntryPoint(0x1D, g_pPlayer, (char*)magicItem, (void*)0, &mag);

                    int durInt = dur;
                    int magInt = mag;
                    if (magInt != 0) {
                        const char* signStr = (magInt != 0) ? "+" : "";
                        crt_sprintf_s_18990(source, 0x800, "%s%s%u%s ", g_strFontFaceEverywhereMediumFontSize20Color, signStr, magInt, g_strFont);
                        strcat_s(destination, 0x800, source);
                    }

                    char* effSetting = EffectItem_GetEffectName((char*)eff);
                    char* name = SkipIDTagPrefix((char**)effSetting);
                    strcat_s(destination, 0x800, name);

                    if (durInt != 0) {
                        float d = (float)(unsigned)durInt;
                        const char* unitStr;
                        if (d >= 3600.0f) {
                            d = d * 0.00027777778f;
                            float fl = (float)(int)d;
                            if (d - fl < 0.0f)
                                fl = fl - 1.0f;
                            unitStr = (fl == 1.0f) ? *(const char**)&((Struct_1409492e0_DAT_1420aefb8*)sEffectsListDisplayHour_Setting)->stringValue : *(const char**)&((Struct_1409492e0_DAT_1420aefb8*)sEffectsListDisplayHours_Setting)->stringValue;
                        } else if (d >= 60.0f) {
                            d = d * 0.016666668f;
                            float fl = (float)(int)d;
                            if (d - fl < 0.0f)
                                fl = fl - 1.0f;
                            unitStr = (fl == 1.0f) ? *(const char**)&((Struct_1409492e0_DAT_1420aefb8*)sEffectsListDisplayMin_Setting)->stringValue : *(const char**)&((Struct_1409492e0_DAT_1420aefb8*)sEffectsListDisplayMins_Setting)->stringValue;
                        } else {
                            float fl = (float)(int)d;
                            if (d - fl < 0.0f)
                                fl = fl - 1.0f;
                            unitStr = (fl == 1.0f) ? *(const char**)&((Struct_1409492e0_DAT_1420aefb8*)sEffectsListDisplaySec_Setting)->stringValue : *(const char**)&((Struct_1409492e0_DAT_1420aefb8*)sEffectsListDisplaySecs_Setting)->stringValue;
                        }
                        crt_sprintf_s_18990(source, 0x800, " %s%.0f%s %s", g_strFontFaceEverywhereMediumFontSize20Color, (double)d, g_strFont, unitStr);
                        strcat_s(destination, 0x800, source);
                    }

                    hasPrev = true;
                }

                if (idx < magicItem->effectCount)
                    eff = (Struct_1409492e0_eff*)((char**)magicItem->effects)[idx];
                else
                    eff = nullptr;
                ++idx;
            }
        }
        BSString_Set(descriptionOut, destination);
    }
}
