// name: bnet::BaseFileDownloader::GetProgress  // src: FO4_PDB (bnet::BaseFileDownloader::GetProgress, matching code,  0x14137b6e0)
// sub_14137b6e0: returns 1 - numerator / denominator as a float, with special cases: a -1 denominator with a
// non-zero numerator gives 0, and a zero numerator gives 1.
#include "global_names.h"  // global names

extern "C" float DAT_141b5be28;  // 1.0f
extern "C" float DAT_141b5c090;  // 2^64 as float, added to negative 64-bit values read as unsigned

namespace {
// Struct_14137b6e0_progress: the two 64-bit counters GetProgress reads; src: SHAPE (class not known)
struct Struct_14137b6e0_progress {
    unsigned char _pad_0[0x70];
    long long denominator;              // 70  // src: GUESS (confidence: low) (-1 when the size is not known yet)
    long long numerator;                // 78  // src: GUESS (confidence: low) (0 means nothing is left to count)
};
static_assert(sizeof(Struct_14137b6e0_progress) == 0x80, "Struct_14137b6e0_progress layout");
}

extern "C" float sub_14137b6e0(Struct_14137b6e0_progress* self /* src: GUESS (high) */) {
    const long long denominator = self->denominator;
    const long long numerator = self->numerator;
    if (denominator == -1 && numerator != 0)
        return 0.0f;
    if (numerator == 0)
        return kFloat_1_copy10;

    float numeratorF = (float)numerator;
    if (numerator < 0)
        numeratorF += kFloat_1p844674e19;
    float denominatorF = (float)denominator;
    if (denominator < 0)
        denominatorF += kFloat_1p844674e19;
    return kFloat_1_copy10 - numeratorF / denominatorF;
}
