// name: bnet::Wallet::NewBalanceResponse  // src: GUESS (confidence: medium) (Allocates a 0x88-byte object via the allocator pointer, zeroes it, initializes fields, returns it)
// Allocates a 0x88-byte object via the allocator pointer, zeroes it, initializes fields, returns it.
#include "global_names.h"  // global names

namespace {
// Struct_14139cf90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139cf90_p {
    unsigned char _pad_0[0x8];
    long long begin;                    // 08  src: GUESS (low)
    long long end;                    // 10  src: GUESS (low)
    long long capacityEnd;                    // 18  src: GUESS (low)
    long long length;                    // 20  src: GUESS (low)
    char inlineText;                         // 28  src: GUESS (low)
    unsigned char _pad_29[0x4F];
    long long unk78;                    // 78
    long long unk80;                    // 80
};
static_assert(sizeof(Struct_14139cf90_p) == 0x88, "Struct_14139cf90_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_14139cf90(void) {
    Struct_14139cf90_p* p = (Struct_14139cf90_p*)g_bnet_ModDetails_dtor_pItem(0x88);
    crt_memset(p, 0, 0x88);
    p->end = 0;
    p->capacityEnd = 0;
    p->length = 0;
    p->inlineText = 0;
    p->end = p->begin;
    p->unk78 = 0;
    p->unk80 = 0;
    return p;
}
