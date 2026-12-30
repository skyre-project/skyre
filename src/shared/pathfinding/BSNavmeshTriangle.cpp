// BSNavmeshTriangle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshTriangle.h
#include "types/BSNavmeshTriangle.h"
#include "skd_ints.h"
namespace {
// Struct_1411fdf90_codes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411fdf90_codes {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411fdf90_codes) == 0x10, "Struct_1411fdf90_codes layout");
}

// sub_1411fdf90  name: BSNavmeshTriangle::Write  // src: FO4_PDB (?Write@BSNavmeshTriangle@@QEBAXAEAVBSPathingStreamWrite@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 6.1 above the next one)
long long BSNavmeshTriangle::Write(void* target /* src: GUESS (low) */) {
    SKD_FN(1411fdf90);
    Struct_1411fdf90_codes* codes /* src: GUESS (low) */ = (Struct_1411fdf90_codes*)this;
    s64 remaining = 3;  // src: GUESS (medium)
    unsigned short* cursor = (unsigned short*)codes;  // src: GUESS (medium)
    do {
        (*(void (**)(void*, unsigned short))(*(char**)target + 0x30))(target, *cursor++);
        --remaining;
    } while (remaining);
    s64 remaining2 = 3;  // src: GUESS (medium)
    unsigned short* cursor2 = (unsigned short*)codes + 3;  // src: GUESS (medium)
    do {
        (*(void (**)(void*, unsigned short))(*(char**)target + 0x30))(target, *cursor2++);
        --remaining2;
    } while (remaining2);
    return (*(long long (**)(void*, unsigned int))(*(char**)target + 0x20))(target, codes->flags);
}
