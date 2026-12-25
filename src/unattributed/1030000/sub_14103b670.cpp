// name: ValidateCompressedBlockEndpointBits  // src: GUESS (confidence: medium) (checks per-channel bit lengths of comps against descriptor limits, signed flag from header, returns )
// Validates that integer component bit-widths in a2 fit within the format descriptor at DAT_1420d1510.
#include "types/BC7BlockEncodeParams.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14103b670_descriptor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14103b670_descriptor {
    unsigned char _pad_0[0x1];
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x1];
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
    unsigned char unk08;                // 08
    unsigned char unk09;                // 09
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x1];
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char _pad_F[0x1];
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char unk12;                // 12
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
extern "C" bool sub_14103b670(const BC7BlockEncodeParams* fmt /* src: GUESS (medium) */, const int* comps /* src: GUESS (medium) */) {
    uint8_t signedFlag = fmt->isSigned;  // src: GUESS (medium)
    const Struct_14103b670_descriptor* descriptor = (Struct_14103b670_descriptor*)&g_RefineEndpointPairComponent_data[20ULL * (const uint8_t)fmt->mode];  // src: GUESS (medium)
    uint8_t altFlag = descriptor->unk02;  // src: GUESS (low)

    int r0 = BitLength(comps[0], signedFlag != 0);  // src: GUESS (medium)
    int g0 = BitLength(comps[1], signedFlag != 0);  // src: GUESS (medium)
    int b0 = BitLength(comps[2], signedFlag != 0);  // src: GUESS (medium)
    int r1 = BitLength(comps[3], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int g1 = BitLength(comps[4], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int b1 = BitLength(comps[5], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)

    if (r0 > (const uint8_t)descriptor->unk04 || r1 > (const uint8_t)descriptor->unk08 || g0 > (const uint8_t)descriptor->unk05 || g1 > (const uint8_t)descriptor->unk09 || b0 > (const uint8_t)descriptor->unk06 || b1 > (const uint8_t)descriptor->unk0A)
        return false;

    if (!descriptor->unk01)
        return true;

    int r2 = GetSignedIntBitCount(comps[6], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int g2 = GetSignedIntBitCount(comps[7], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int b2 = GetSignedIntBitCount(comps[8], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int r3 = GetSignedIntBitCount(comps[9], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int g3 = GetSignedIntBitCount(comps[10], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)
    int b3 = GetSignedIntBitCount(comps[11], altFlag != 0 || signedFlag != 0);  // src: GUESS (medium)

    if (r2 > (const uint8_t)descriptor->unk0C || r3 > (const uint8_t)descriptor->unk10 || g2 > (const uint8_t)descriptor->unk0D || g3 > (const uint8_t)descriptor->unk11 || b2 > (const uint8_t)descriptor->unk0E || b3 > (const uint8_t)descriptor->unk12)
        return false;

    return true;
}
