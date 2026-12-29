// name: ResolveObjectNameOrDefault  // src: GUESS (confidence: low) (reads obj+0x10 name, falls back to default string via BSString, then calls sub_1415bd0a0)
// sub_1415e2170: resolve name at obj+0x80 (fallback to BSStr from name/Default), then sub_1415bd0a0(result, obj).
#include "global_names.h"  // global names

// Opaque_1415e2170_resultBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2170_resultBuf;
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" unsigned long long MarketplaceItems_GetOrCreate(void* s);  // 1415e25d0
extern "C" unsigned long long MarketplaceContent_assign(unsigned long long v, unsigned long long* obj);  // 1415bd0a0
extern "C" char DAT_141b58020[];

extern "C" unsigned long long sub_1415e2170(Opaque_1415e2170_resultBuf* resultBuf /* src: GUESS (low) */, unsigned long long*** objRef /* src: GUESS (medium) */) {
    unsigned long long* obj = **objRef;  // object whose slot 0x80 holds the name  // src: GUESS (medium)
    unsigned long long name = FindMarketplaceItem(obj + 0x10);  // src: GUESS (medium)
    if (!name) {
        struct S {
            unsigned long long d;
            int n;
        };
        S str;  // scratch BSStr-sized buffer for the fallback name (src: GUESS (low))
        const char* src = str_Empty_19;  // default name when slot is empty  // src: GUESS (medium)
        str.d = 0;
        str.n = 0;
        if (obj[0x10])
            src = (const char*)obj[0x10];
        BSString_Set_0d710(&str, src, 0);  // src: GUESS (low)
        name = MarketplaceItems_GetOrCreate(&str);  // src: GUESS (low)
    }
    return MarketplaceContent_assign(name, obj);
}
