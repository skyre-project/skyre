#include "global_names.h"
// name: sha1_init  // src: GUESS (confidence: high) (libtomcrypt: SHA-1 start values)

namespace {
// Struct_1414134b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414134b0_a1 {
    unsigned long long unk00;           // 00
    unsigned int hashA;                 // 08  src: GUESS (low)
    unsigned int hashB;                 // 0C  src: GUESS (low)
    unsigned int hashC;                 // 10  src: GUESS (low)
    unsigned int hashD;                 // 14  src: GUESS (low)
    unsigned int hashE;                 // 18  src: GUESS (low)
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1414134b0_a1) == 0x20, "Struct_1414134b0_a1 layout");
}
extern "C" void crypt_argchk(const char* expr, const char* file, int line);  // 141444380
extern "C" char DAT_141b0c350[];
extern "C" char DAT_141b110b0[];

extern "C" long long sub_1414134b0(Struct_1414134b0_a1* self /* src: GUESS (high) */) {
    if (!self)
        crypt_argchk(str_mdNULL, str_eProjectsSkyrimhdSkyrim10Sdk10_2, 0xa5);
    self->hashA = 0x67452301;
    self->unk1C = 0;
    self->unk00 = 0;
    self->hashB = 0xefcdab89;
    self->hashC = 0x98badcfe;
    self->hashD = 0x10325476;
    self->hashE = 0xc3d2e1f0;
    return 0;
}
