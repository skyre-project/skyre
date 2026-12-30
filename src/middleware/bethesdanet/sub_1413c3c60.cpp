// name: bnet::Account::NewExternalAccountInfoResponse  // src: GUESS (confidence: low) (Allocate 0x7F0-byte record, zero header fields and body from +0x21, return it)
// Allocate 0x7F0-byte record, zero header fields and body from +0x21, return it.
#include "global_names.h"  // global names

namespace {
// Struct_1413c3c60_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c3c60_v0 {
    unsigned long long begin;           // 00  src: GUESS (low)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned long long capacityEnd;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (low)
    char inlineText;                         // 20  src: GUESS (low)
    unsigned char unk21[0x7];           // 21  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413c3c60_v0) == 0x28, "Struct_1413c3c60_v0 layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_1413c3c60() {
    Struct_1413c3c60_v0* v0 = (Struct_1413c3c60_v0*)g_bnet_ModDetails_dtor_pItem(0x7f0);
    crt_memset(&v0->unk21, 0, 0x7cf);
    v0->begin = 0;
    v0->end = 0;
    v0->capacityEnd = 0;
    v0->length = 0;
    v0->inlineText = 0;
    v0->end = v0->begin;
    return v0;
}
