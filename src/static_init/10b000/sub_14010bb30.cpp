// name: std::_Timevec::_Init  // src: GUESS (confidence: medium) (fills cvt block from _Getcvt, weekday/month name tables from _W_Getdays/_W_Getmonths, and allocates )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14010bb30: std::_Locinfo-based init of cvt block, weekday/month name tables, and a 13-wchar string buffer
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_14010bb30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010bb30_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long dayNames;           // 10  src: GUESS (low)
    unsigned long long monthNames;           // 18  src: GUESS (low)
    void* amPmNames;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x4];
    unsigned char timeVector[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14010bb30_a1) == 0x30, "Struct_14010bb30_a1 layout");
}

namespace {
// Struct_14010bb30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010bb30_p {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14010bb30_p) == 0x20, "Struct_14010bb30_p layout");
}

extern "C" char DAT_141b54590[];
extern "C" char DAT_141b545a0[];
extern "C" char DAT_141b545a8[];

extern "C" char DAT_1417c86d8[];   // MSVCP140.dll ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ
typedef void* (*sub_10000000000000146_fn)(void* self, void* out);
#define sub_10000000000000146 ((sub_10000000000000146_fn)*(void**)DAT_1417c86d8)
extern "C" char DAT_1417c86e0[];   // MSVCP140.dll ?_W_Getdays@_Locinfo@std@@QEBAPEBGXZ
typedef void* (*sub_10000000000000147_fn)(void* self);
#define sub_10000000000000147 ((sub_10000000000000147_fn)*(void**)DAT_1417c86e0)
extern "C" char DAT_1417c86e8[];   // MSVCP140.dll ?_W_Getmonths@_Locinfo@std@@QEBAPEBGXZ
typedef void* (*sub_10000000000000148_fn)(void* self);
#define sub_10000000000000148 ((sub_10000000000000148_fn)*(void**)DAT_1417c86e8)
extern "C" char DAT_1417c86c8[];   // MSVCP140.dll ?_Xbad_alloc@std@@YAXXZ
typedef void (*sub_10000000000000144_fn)(void);
#define sub_10000000000000144 ((sub_10000000000000144_fn)*(void**)DAT_1417c86c8)
extern "C" __declspec(dllimport) void* calloc(size_t, size_t);
extern "C" unsigned long long crt_wcsdup(void* p);  // 14010b920

struct Cvt44 { char b[0x2C]; };

extern "C" __int64 sub_14010bb30(Struct_14010bb30_a1* object /* src: GUESS (low) */, __int64 unusedArg /* src: GUESS (low) */, void* locale /* src: GUESS (medium) */) {
    Cvt44 cvt;
    *(Cvt44*)&object->timeVector = *(Cvt44*)sub_10000000000000146(locale, &cvt);
    object->dayNames = crt_wcsdup(sub_10000000000000147(locale));
    object->monthNames = crt_wcsdup(sub_10000000000000148(locale));
    Struct_14010bb30_p* p = (Struct_14010bb30_p*)calloc(0xD, 2);
    if (!p) {
        sub_10000000000000144();
    }
    *(__m128i*)p = *(__m128i*)wstr_AMAmPMPm;
    p->unk10 = *(unsigned long long*)wstr_MPm;
    p->unk18 = *(unsigned short*)DAT_141b545a8;
    object->amPmNames = p;
    return 0;
}
