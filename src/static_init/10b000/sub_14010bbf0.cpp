// name: std::_Timevec::_Init  // src: GUESS (confidence: medium) (fills cvt, day/month name tables from _Locinfo, allocates 13-wchar default format string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14010bbf0: fills a _Timevec-like facet (cvtvec at +0x2C, days/months at +0x10/+0x18, string at +0x20).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_14010bbf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010bbf0_p {
    unsigned char _pad_0[0x10];
    double unk10;                       // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14010bbf0_p) == 0x20, "Struct_14010bbf0_p layout");
}

namespace {
// Struct_14010bbf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010bbf0_self {
    unsigned char _pad_0[0x10];
    void* dayNames;                        // 10  src: GUESS (low)
    void* monthNames;                        // 18  src: GUESS (medium)
    void* amPmNames;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x4];
    unsigned char conversionState[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14010bbf0_self) == 0x30, "Struct_14010bbf0_self layout");
}

extern "C" char DAT_141b54590[];
extern "C" char DAT_141b545a0[];
extern "C" char DAT_141b545a8[];

struct Cvtvec { unsigned char b[0x2C]; };

extern "C" char DAT_1417c86d8[];   // MSVCP140.dll ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ
typedef Cvtvec* (*sub_10000000000000146_fn)(void*, Cvtvec*);
#define sub_10000000000000146 ((sub_10000000000000146_fn)*(void**)DAT_1417c86d8)
extern "C" char DAT_1417c86e0[];   // MSVCP140.dll ?_W_Getdays@_Locinfo@std@@QEBAPEBGXZ
typedef void* (*sub_10000000000000147_fn)(void*);
#define sub_10000000000000147 ((sub_10000000000000147_fn)*(void**)DAT_1417c86e0)
extern "C" char DAT_1417c86e8[];   // MSVCP140.dll ?_W_Getmonths@_Locinfo@std@@QEBAPEBGXZ
typedef void* (*sub_10000000000000148_fn)(void*);
#define sub_10000000000000148 ((sub_10000000000000148_fn)*(void**)DAT_1417c86e8)
extern "C" char DAT_1417c86c8[];   // MSVCP140.dll ?_Xbad_alloc@std@@YAXXZ
typedef void (*sub_10000000000000144_fn)(void);
#define sub_10000000000000144 ((sub_10000000000000144_fn)*(void**)DAT_1417c86c8)
extern "C" char DAT_1417c8d50[];   // api-ms-win-crt-heap-l1-1-0.dll calloc
typedef void* (*sub_1000000000000023b_fn)(unsigned int, unsigned int);
#define sub_1000000000000023b ((sub_1000000000000023b_fn)*(void**)DAT_1417c8d50)
extern "C" void* crt_wcsdup(void*);  // 14010b920

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14010bbf0(void* timeInfo /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, void* locale /* src: GUESS (medium) */) {
    Struct_14010bbf0_self* self = (Struct_14010bbf0_self*)timeInfo;
    Cvtvec cvtvec;
    *(Cvtvec*)&self->conversionState = *sub_10000000000000146(locale, &cvtvec);
    void* text = sub_10000000000000147(locale);
    self->dayNames = crt_wcsdup(text);
    unsigned short* wideMonths = (unsigned short*)sub_10000000000000148(locale);  // src: GUESS (confidence: low) (read off the code: v6 -> unsigned short*)
    self->monthNames = crt_wcsdup(wideMonths);
    Struct_14010bbf0_p* p = (Struct_14010bbf0_p*)sub_1000000000000023b(0xD, 2);
    if (!p) {
        sub_10000000000000144();
    }
    _mm_storeu_si128((__m128i*)p, _mm_loadu_si128((__m128i*)wstr_AMAmPMPm));
    p->unk10 = *(double*)wstr_MPm;
    unsigned short w = *(unsigned short*)DAT_141b545a8;
    p->unk18 = w;
    self->amPmNames = p;
    return (__int64)w;
}
