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
    unsigned long long unk5618;         // 5618
    unsigned long long unk5620;         // 5620
    unsigned long long unk5628;         // 5628
    unsigned long long unk5630;         // 5630
    unsigned char unk5638;              // 5638
    unsigned char _pad_5639[0x7];
};
static_assert(sizeof(Struct_1413a1550_v0) == 0x5640, "Struct_1413a1550_v0 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* crt_memset(void* d, int c, size_t n);  // 1415a97f8
extern "C" void bnet_Catalog_Bundle_ctor(void* self);  // 1412a1310

extern "C" void* sub_1413a1550() {
    Struct_1413a1550_v0* v0 = (Struct_1413a1550_v0*)g_bnet_ModDetails_dtor_pItem(0x5660);
    crt_memset(v0, 0, 0x5660);
    bnet_Catalog_Bundle_ctor(v0);
    v0->unk5618 = 0;
    v0->unk5620 = 0;
    v0->unk5628 = 0;
    v0->unk5630 = 0;
    v0->unk5638 = 0;
    _ReadWriteBarrier();
    v0->unk5620 = v0->unk5618;
    return v0;
}
