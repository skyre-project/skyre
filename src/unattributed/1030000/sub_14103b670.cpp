// name: ValidateCompressedBlockEndpointBits  // src: GUESS (confidence: medium) (checks per-channel bit lengths of comps against descriptor limits, signed flag from header, returns )
// Validates that integer component bit-widths in a2 fit within the format descriptor at DAT_1420d1510.
#include "types/BC7BlockEncodeParams.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14103b670_descriptor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14103b670_descriptor {
    unsigned char _pad_0[0x1];
    unsigned char hasExtraSet;                // 01  src: GUESS (medium)
    unsigned char altFlag;                // 02  src: GUESS (low)
    unsigned char _pad_3[0x1];
    unsigned char redFirstBits;                // 04  src: GUESS (medium)
    unsigned char greenFirstBits;                // 05  src: GUESS (medium)
    unsigned char blueFirstBits;                // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
    unsigned char redSecondBits;                // 08  src: GUESS (medium)
    unsigned char greenSecondBits;                // 09  src: GUESS (medium)
    unsigned char blueSecondBits;                // 0A  src: GUESS (medium)
    unsigned char _pad_B[0x1];
    unsigned char redThirdBits;                // 0C  src: GUESS (medium)
    unsigned char greenThirdBits;                // 0D  src: GUESS (medium)
    unsigned char blueThirdBits;                // 0E  src: GUESS (medium)
    unsigned char _pad_F[0x1];
    unsigned char redFourthBits;                // 10  src: GUESS (medium)
    unsigned char greenFourthBits;                // 11  src: GUESS (medium)
    unsigned char blueFourthBits;                // 12  src: GUESS (medium)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_14103b670_descriptor) == 0x18, "Struct_14103b670_descriptor layout");
}

extern "C" uint8_t DAT_1420d1510[];
extern "C" int GetSignedIntBitCount(int val, bool isSigned);  // 141044bc0

namespace {
__forceinline int BitLength(int val, bool isSigned) {
    if (val == 0)
        return 0;
    if (val > 0) {
        int bits = 0;
        do {
            ++bits;
            val >>= 1;
        } while (val != 0);
        return bits + (isSigned ? 1 : 0);
    } else {
        int bits = 0;
        for (; val < -1; val >>= 1)
            ++bits;
        return bits + 1;
    }
}
}  // namespace

// fmt: format header bytes; fmt[4] = signed flag, fmt[5] = descriptor index
// descriptor: [1] = extra-set enable, [2] = alt signed flag, [4..6]/[8..10] = first/second bit limits, [12..18] = extra-set limits
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14103b670(const BC7BlockEncodeParams* fmt /* src: GUESS (medium) */, const int* comps /* src: GUESS (medium) */) {
    uint8_t signedFlag = fmt->isSigned;  // src: GUESS (medium)
    const Struct_14103b670_descriptor* descriptor = (Struct_14103b670_descriptor*)&g_RefineEndpointPairComponent_data[20ULL * (const uint8_t)fmt->mode];  // src: GUESS (medium)
    uint8_t altFlag = descriptor->altFlag;  // src: GUESS (low)

    int redFirstBits = BitLength(comps[0], signedFlag != 0);  // src: GUESS (medium)
    int greenFirstBits = BitLength(comps[1], signedFlag != 0);  // src: GUESS (medium)
    int blueFirstBits = BitLength(comps[2], signedFlag != 0);  // src: GUESS (medium)
    int redSecondBits = BitLength(comps[3], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int greenSecondBits = BitLength(comps[4], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int blueSecondBits = BitLength(comps[5], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)

    if (redFirstBits > (const uint8_t)descriptor->redFirstBits || redSecondBits > (const uint8_t)descriptor->redSecondBits || greenFirstBits > (const uint8_t)descriptor->greenFirstBits || greenSecondBits > (const uint8_t)descriptor->greenSecondBits || blueFirstBits > (const uint8_t)descriptor->blueFirstBits || blueSecondBits > (const uint8_t)descriptor->blueSecondBits)
        return false;

    if (!descriptor->hasExtraSet)
        return true;

    int redThirdBits = GetSignedIntBitCount(comps[6], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int greenThirdBits = GetSignedIntBitCount(comps[7], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int blueThirdBits = GetSignedIntBitCount(comps[8], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int redFourthBits = GetSignedIntBitCount(comps[9], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int greenFourthBits = GetSignedIntBitCount(comps[10], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int blueFourthBits = GetSignedIntBitCount(comps[11], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)

    if (redThirdBits > (const uint8_t)descriptor->redThirdBits || redFourthBits > (const uint8_t)descriptor->redFourthBits || greenThirdBits > (const uint8_t)descriptor->greenThirdBits || greenFourthBits > (const uint8_t)descriptor->greenFourthBits || blueThirdBits > (const uint8_t)descriptor->blueThirdBits || blueFourthBits > (const uint8_t)descriptor->blueFourthBits)
        return false;

    return true;
}
