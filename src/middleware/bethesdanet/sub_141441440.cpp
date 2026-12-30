// name: bnet::Catalog::NewContentsResponse  // src: GUESS (confidence: medium) (Allocates and initializes a 0x8D8-byte record; copies 16 bytes from *a1 into +0x8C0)
// Allocates and initializes a 0x8D8-byte record; copies 16 bytes from *a1 into +0x8C0.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141441440_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141441440_r {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x4F];
    long long unk70;                    // 70
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7FF];
    long long unk890;                   // 890
    long long unk898;                   // 898
    long long unk8A0;                   // 8A0
    long long unk8A8;                   // 8A8
    long long unk8B0;                   // 8B0
    long long unk8B8;                   // 8B8
    unsigned char unk8C0[0x10];         // 8C0  src: SHAPE (embedded object: address only)
    long long unk8D0;                   // 8D0
};
static_assert(sizeof(Struct_141441440_r) == 0x8D8, "Struct_141441440_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_141441440(__m128* source /* src: GUESS (low) */) {
    Struct_141441440_r* r = (Struct_141441440_r*)g_bnet_ModDetails_dtor_pItem(0x8d8);
    r->unk00 = 0;
    r->unk08 = 0;
    r->unk10 = 0;
    r->unk18 = 0;
    r->unk20 = 0;
    *(volatile long long*)&r->unk08 = *(volatile long long*)&r->unk00;
    r->unk70 = 0;
    r->unk78 = 0;
    r->unk80 = 0;
    r->unk88 = 0;
    r->unk90 = 0;
    *(volatile long long*)&r->unk78 = *(volatile long long*)&r->unk70;
    r->unk890 = 0;
    r->unk898 = 0;
    r->unk8A0 = 0;
    r->unk8A8 = 0;
    r->unk8B0 = 0;
    r->unk8B8 = 0;
    _mm_storeu_ps((float*)&r->unk8C0, _mm_loadu_ps((const float*)source));
    r->unk8D0 = 0;
    return r;
}
