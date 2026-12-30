// name: BSPlatform::Vccs::BundlePreviewInfo::Item::Item  // src: GUESS (confidence: medium) (moves a text and two vectors; BundlePreviewInfo's constructor adds one per bundle item with it)
// sub_1412883d0: init dest string from src (sub_14010d710), move slot blocks +0x10/+0x28 from src to dest, zero src.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412883d0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412883d0_d {
    unsigned long long name;           // 00  src: GUESS (medium)
    unsigned int nameLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long firstBegin;           // 10  src: GUESS (medium)
    unsigned long long firstEnd;           // 18  src: GUESS (medium)
    unsigned long long firstLimit;           // 20  src: GUESS (medium)
    unsigned long long secondBegin;           // 28  src: GUESS (medium)
    unsigned long long secondEnd;           // 30  src: GUESS (medium)
    unsigned long long secondLimit;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412883d0_d) == 0x40, "Struct_1412883d0_d layout");
}

namespace {
// Struct_1412883d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412883d0_s {
    char* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long firstBegin;           // 10  src: GUESS (medium)
    unsigned long long firstEnd;           // 18  src: GUESS (medium)
    unsigned long long firstLimit;           // 20  src: GUESS (medium)
    unsigned long long secondBegin;           // 28  src: GUESS (medium)
    unsigned long long secondEnd;           // 30  src: GUESS (medium)
    unsigned long long secondLimit;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412883d0_s) == 0x40, "Struct_1412883d0_s layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" unsigned long long sub_1412883d0(void* a1, Struct_1412883d0_d* d, Struct_1412883d0_s* s) {
    (void)a1;
    d->name = 0;
    d->nameLength = 0;
    const char* v = str_Empty_19;
    if (s->name)
        v = s->name;
    BSString_Set_0d710(d, v, 0);
    d->firstBegin = 0;
    d->firstEnd = 0;
    d->firstLimit = 0;
    d->firstBegin = s->firstBegin;
    d->firstEnd = s->firstEnd;
    d->firstLimit = s->firstLimit;
    s->firstBegin = 0;
    s->firstEnd = 0;
    s->firstLimit = 0;
    d->secondBegin = 0;
    d->secondEnd = 0;
    d->secondLimit = 0;
    d->secondBegin = s->secondBegin;
    d->secondEnd = s->secondEnd;
    unsigned long long result = s->secondLimit;
    d->secondLimit = result;
    s->secondBegin = 0;
    s->secondEnd = 0;
    s->secondLimit = 0;
    return result;
}
