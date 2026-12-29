#include "global_names.h"
// name: sha1_init  // src: GUESS (confidence: high) (libtomcrypt: SHA-1 start values)

namespace {
// Struct_1414134b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414134b0_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1414134b0_a1) == 0x20, "Struct_1414134b0_a1 layout");
}
extern "C" void crypt_argchk(const char* expr, const char* file, int line);  // 141444380
extern "C" char DAT_141b0c350[];
extern "C" char DAT_141b110b0[];

extern "C" long long sub_1414134b0(Struct_1414134b0_a1* a1) {
    if (!a1)
        crypt_argchk(str_mdNULL, str_eProjectsSkyrimhdSkyrim10Sdk10_2, 0xa5);
    a1->unk08 = 0x67452301;
    a1->unk1C = 0;
    a1->unk00 = 0;
    a1->unk0C = 0xefcdab89;
    a1->unk10 = 0x98badcfe;
    a1->unk14 = 0x10325476;
    a1->unk18 = 0xc3d2e1f0;
    return 0;
}
