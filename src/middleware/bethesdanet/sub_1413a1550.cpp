// name: bnet::Wallet::NewPurchaseResponse  // src: GUESS (confidence: medium) (Allocates 0x5660-byte object, zeroes it, runs init InitSparseContainerHeaders, clears tail fields)
// Allocates 0x5660-byte object, zeroes it, runs init sub_1412a1310, clears tail fields.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413a1550_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a1550_v0 {
    unsigned char _pad_0[0x5618];
    unsigned long long begin;         // 5618  src: GUESS (low)
    unsigned long long end;         // 5620  src: GUESS (low)
    unsigned long long capacityEnd;         // 5628  src: GUESS (low)
    unsigned long long length;         // 5630  src: GUESS (low)
    unsigned char inlineText;              // 5638  src: GUESS (low)
    unsigned char _pad_5639[0x7];
};
static_assert(sizeof(Struct_1413a1550_v0) == 0x5640, "Struct_1413a1550_v0 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* crt_memset(void* d, int c, size_t n);  // 1415a97f8
extern "C" void bnet_Catalog_Bundle_ctor(void* self);  // 1412a1310

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413a1550() {
    Struct_1413a1550_v0* catalogBundle = (Struct_1413a1550_v0*)g_bnet_ModDetails_dtor_pItem(0x5660);
    crt_memset(catalogBundle, 0, 0x5660);
    bnet_Catalog_Bundle_ctor(catalogBundle);
    catalogBundle->begin = 0;
    catalogBundle->end = 0;
    catalogBundle->capacityEnd = 0;
    catalogBundle->length = 0;
    catalogBundle->inlineText = 0;
    _ReadWriteBarrier();
    catalogBundle->end = catalogBundle->begin;
    return catalogBundle;
}
