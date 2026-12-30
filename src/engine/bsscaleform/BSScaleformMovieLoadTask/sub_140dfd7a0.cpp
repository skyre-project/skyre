// name: GFxTextFormat::operator==  // src: GUESS (confidence: high) (compares every format field, font name, url and image; GFxTextAllocator's format table uses it as key equality)
// sub_140dfd7a0 - structural equality of two records (flag word at +0x42,
// optional case-insensitive name at +8, optional sub-record at +0x30 with
// inline strcmp'd string, optional second name at +0x18 and an auxiliary
// record at +0x28 holding two strings plus scalars).
#include "types/Struct_140d94ef0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dfd7a0_auxA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfd7a0_auxA {
    unsigned char _pad_0[0x48];
    unsigned long long sourceName;           // 48  src: GUESS (low)
    unsigned long long imageId;           // 50  src: GUESS (low)
    int verticalSpace;                          // 58  src: GUESS (low)
    int horizontalSpace;                          // 5C  src: GUESS (low)
    int unk60;                          // 60
    unsigned char alignment;                // 64  src: GUESS (low)
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_140dfd7a0_auxA) == 0x68, "Struct_140dfd7a0_auxA layout");
}

namespace {
// Struct_140dfd7a0_subA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfd7a0_subA {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140dfd7a0_subA) == 0x40, "Struct_140dfd7a0_subA layout");
}
typedef unsigned long long u64;
typedef unsigned char u8;

extern "C" int GString_CompareNoCase(const void*, const void*);  // 140cfe2f0
extern "C" bool GFxTextFormat_IsUrlSet(void*);  // HasLoadedMovieData

static __forceinline const u8* strData(u64 v /* src: GUESS (high) */) { return (const u8*)((v & ~3ULL) + 0xC); }

static __forceinline int strEq(u64 a /* src: GUESS (high) */, u64 b /* src: GUESS (high) */) {
    const u8* p = strData(a);  // src: GUESS (high)
    u64 d = (u64)strData(b) - (u64)p;  // src: GUESS (high)
    int diff;  // src: GUESS (high)
    int c;  // src: GUESS (high)
    do {
        c = p[d];
        diff = *p - c;
        if (diff)
            break;
        ++p;
    } while (c);
    return diff;
}

extern "C" bool sub_140dfd7a0(Struct_140d94ef0* recA /* src: GUESS (medium) */, Struct_140d94ef0* recB /* src: GUESS (medium) */) {
    unsigned short fa = recA->formatFlags;  // src: GUESS (medium)
    unsigned short fb = recB->formatFlags;  // src: GUESS (medium)
    if (fa != fb)
        return false;
    if ((u8)recA->unk40 != (u8)recB->unk40)
        return false;
    if (recA->unk38 != recB->unk38)
        return false;
    if (recA->unk3E != recB->unk3E)
        return false;

    bool hasName = (u8)(fa >> 2) & 1;  // src: GUESS (medium)
    bool hasNameB = (u8)(fb >> 2) & 1;  // src: GUESS (medium)
    if (hasName != hasNameB)
        return false;
    if (hasName &&
        GString_CompareNoCase(strData(recA->unk08), strData(recB->unk08)))
        return false;

    if (recA->unk3C != recB->unk3C)
        return false;
    bool sa = (recA->formatFlags >> 11) & 1;  // src: GUESS (medium)
    bool sb = (recB->formatFlags >> 11) & 1;  // src: GUESS (medium)
    if (sa != sb)
        return false;
    if (sa) {
        Struct_140dfd7a0_subA* subA = (Struct_140dfd7a0_subA*)recA->unk30;  // src: GUESS (medium)
        Struct_140dfd7a0_subA* subB = (Struct_140dfd7a0_subA*)recB->unk30;  // src: GUESS (medium)
        if ((char*)subA != (char*)subB) {
            if (!subA || !subB)
                return false;
            if ((u64)subA->unk08 != (u64)subB->unk08)
                return false;
            if ((u64)subA->unk30 != (u64)subB->unk30)
                return false;
            if (subA->unk10 != subB->unk10)
                return false;
            if (strEq(subA->unk18, subB->unk18))
                return false;
            if (subA->unk20 != subB->unk20)
                return false;
            if ((u64)subA->unk38 != (u64)subB->unk38)
                return false;
            if (subA->unk24 != subB->unk24)
                return false;
            if (subA->unk28 != subB->unk28)
                return false;
        }
    }

    bool o = GFxTextFormat_IsUrlSet(recB) != 0;  // src: GUESS (low)
    if ((GFxTextFormat_IsUrlSet(recA) != 0) != o)
        return false;
    if (GFxTextFormat_IsUrlSet(recA) &&
        GString_CompareNoCase(strData((u64)recA->unk18), strData((u64)recB->unk18)))
        return false;

    Struct_140dfd7a0_auxA* auxA = (Struct_140dfd7a0_auxA*)recA->url;  // src: GUESS (medium)
    if (auxA) {
        Struct_140dfd7a0_auxA* auxB = (Struct_140dfd7a0_auxA*)recB->url;  // src: GUESS (medium)
        if (auxB) {
            if (!strEq(auxA->sourceName, auxB->sourceName) &&
                !strEq(auxA->imageId, auxB->imageId) &&
                auxA->verticalSpace == auxB->verticalSpace &&
                auxA->horizontalSpace == auxB->horizontalSpace &&
                auxA->unk60 == auxB->unk60 &&
                (u8)auxA->alignment == (u8)auxB->alignment)
                return true;
        }
    }
    return (char*)auxA == (char*)recB->url;  // src: GUESS (low)
}
