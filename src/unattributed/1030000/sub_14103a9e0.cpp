// name: BC6H::Decode  // src: GUESS (confidence: high) (DirectXTex; sub_141043df0 and sub_141043e40 call it with and without a sign)
// Decodes a BC6H block into 16 colours.
#include "bc6h_block.h"
#include "bc_block.h"
#include "bc_block_read.h"
#include "global_names.h"  // global names

namespace {
enum Field : uint8_t { kNone,
                       kMode,
                       kShape,
                       kFirstChannel,
                       kFieldEnd = kFirstChannel + 12 };  // then red, green and blue of four ends
struct HeaderBit {
    uint8_t field;
    uint8_t bit;
};
__forceinline int ExtendSign(int value, unsigned bits) { return ((value >> ((bits - 1) & 31)) & 1 ? ~0 << (bits & 31) : 0) | value; }
}

extern "C" const HeaderBit DAT_141a79e10[][82];  // by mode
extern "C" const int DAT_141a7a710[32];  // the mode of its first 2 or 5 bits, or -1
extern "C" const uint8_t DAT_141a7a7d0[3][64][16];  // the region of every pixel
extern "C" bc6h::Color* SignExtend_47490(bc6h::Color* color, const uint8_t* precision);  // 141047490: extends the sign
extern "C" void DirectX_TransformInverse(bc6h::Color* ends, const uint8_t* precision, bool isSigned);  // 141047520: turns differences back into colours
extern "C" int DirectX_D3DX_BC6H_Unquantize(int value, uint8_t bits, bool isSigned);  // 14103b5b0: BC6H::Unquantize
extern "C" float HalfToFloat(uint16_t half);  // 140909100: XMConvertHalfToFloat

extern "C" void sub_14103a9e0(const uint8_t* block, bool isSigned, bc::ColorF* pixels) {
    bc::BlockReader reader = {block, 0};
    uint8_t modeBits = reader.ReadBits(2);
    if (modeBits >= 2)  // the other modes have three more
        modeBits |= reader.ReadBits(3) << 2;
    const int modeIndex = ByteTable_00000000_6[modeBits];
    if (modeIndex < 0) {
        bc::FillBlack(pixels);
        return;
    }
    const bc6h::Mode& mode = g_RefineEndpointPairComponent_data[modeIndex];
    const HeaderBit* header = Table_BC6H_EmitBlock[modeIndex];
    const size_t headerBits = mode.lastRegion ? 82 : 65;
    unsigned shape = 0;
    bc6h::Color ends[4] = {};
    while (reader.position < headerBits) {
        const HeaderBit target = header[reader.position];
        if (!reader.ReadBit())
            continue;
        if (target.field == kShape) {
            shape |= 1 << target.bit;
        } else if (target.field >= kFirstChannel && target.field < kFieldEnd) {
            const int channel = target.field - kFirstChannel;
            ends[channel % 4].channels[channel / 4] |= 1 << target.bit;
        } else {
            bc::FillBlack(pixels);
            return;
        }
    }

    if (isSigned)
        SignExtend_47490(&ends[0], mode.precision[0]);
    if (isSigned || mode.isTransformed) {
        for (int end = 1; end < 2 * (mode.lastRegion + 1); ++end)
            for (int i = 0; i < 3; ++i) ends[end].channels[i] = ExtendSign(ends[end].channels[i], mode.precision[end][i]);
    }
    if (mode.isTransformed)
        DirectX_TransformInverse(ends, mode.precision[0], isSigned);

    for (size_t pixel = 0; pixel < 16; ++pixel) {
        const size_t indexBits = mode.indexBits - (int)bc::IsAnchor(mode.lastRegion, shape, pixel);
        if (!reader.Has(indexBits)) {
            bc::FillBlack(pixels);
            return;
        }
        const uint8_t index = reader.ReadBits(indexBits);
        if (index >= (mode.lastRegion ? 8 : 16)) {
            bc::FillBlack(pixels);
            return;
        }
        const int region = str_Empty_18[mode.lastRegion][shape][pixel];
        const int weight = (mode.lastRegion ? Table_BC7_Decode_2 : Table_BC7_Decode_3)[index];
        float channels[3];
        for (int i = 0; i < 3; ++i) {
            const int a = DirectX_D3DX_BC6H_Unquantize(ends[2 * region].channels[i], mode.precision[0][i], isSigned);
            const int b = DirectX_D3DX_BC6H_Unquantize(ends[2 * region + 1].channels[i], mode.precision[0][i], isSigned);
            const int mixed = (int)((unsigned)(a * (64 - weight) + b * weight + 32) >> 6) * 31 >> (isSigned ? 5 : 6);
            channels[i] = HalfToFloat((uint16_t)mixed);
        }
        pixels[pixel] = {channels[0], channels[1], channels[2], 1.0f};
    }
}
