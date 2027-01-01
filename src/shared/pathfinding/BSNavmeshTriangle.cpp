// BSNavmeshTriangle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshTriangle.h
#include "types/BSNavmeshTriangle.h"
#include "skd_ints.h"
// sub_1411fdf90  name: BSNavmeshTriangle::Write  // src: FO4_PDB (?Write@BSNavmeshTriangle@@QEBAXAEAVBSPathingStreamWrite@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 6.1 above the next one)
long long BSNavmeshTriangle::Write(void* target /* src: GUESS (low) */) {
    SKD_FN(1411fdf90);
    BSNavmeshTriangle* codes /* src: GUESS (low) */ = (BSNavmeshTriangle*)this;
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
