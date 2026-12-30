// name: DirectX::D3DX_BC6H::GeneratePaletteQuantized  // src: FO4_PDB (order: between 14103b5b0 and 141047520; position, no other candidate close, 1 direct neighbour paired; FO4 size 566, here 520)
// sub_14103b990: interpolates 2D RGB endpoint pairs using 3-bit or 4-bit weight tables
#include "types/BC7BlockEncodeParams.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14103b990_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14103b990_info {
    unsigned char _pad_0[0x3];
    unsigned char indexBits;                // 03  src: GUESS (low)
    unsigned char rBits;                // 04  src: GUESS (low)
    unsigned char gBits;                // 05  src: GUESS (low)
    unsigned char bBits;                // 06  src: GUESS (low)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14103b990_info) == 0x8, "Struct_14103b990_info layout");
}

extern "C" uint8_t DAT_1420d1510[];
extern "C" int DAT_141a79db0[];
extern "C" int DAT_141a79dd0[];

extern "C" int DirectX_D3DX_BC6H_Unquantize(int val, uint8_t bits, uint8_t flag);  // 14103b5b0

namespace {
struct RGB {
    int r;
    int g;
    int b;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14103b990(void* ctx /* src: GUESS (low) */, const BC7BlockEncodeParams* params /* src: GUESS (low) */, const int* endpoints /* src: GUESS (medium) */, RGB* out /* src: GUESS (medium) */) {
    (void)ctx;
    const Struct_14103b990_info* info = (Struct_14103b990_info*)&g_RefineEndpointPairComponent_data[20 * (size_t)(const uint8_t)params->mode];  // src: GUESS (low)
    uint8_t flag = params->isSigned;  // src: GUESS (low)
    uint64_t indexBits = (const uint8_t)info->indexBits;  // src: GUESS (medium)
    size_t count = 1ULL << indexBits;  // src: GUESS (medium)

    uint8_t rBits = info->rBits;  // src: GUESS (medium)
    int redStart = DirectX_D3DX_BC6H_Unquantize(endpoints[0], rBits, flag);  // src: GUESS (medium)
    uint8_t gBits = info->gBits;  // src: GUESS (medium)
    int greenStart = DirectX_D3DX_BC6H_Unquantize(endpoints[1], gBits, flag);  // src: GUESS (medium)
    uint8_t bBits = info->bBits;  // src: GUESS (medium)
    int blueStart = DirectX_D3DX_BC6H_Unquantize(endpoints[2], bBits, flag);  // src: GUESS (medium)

    int redEnd = DirectX_D3DX_BC6H_Unquantize(endpoints[3], rBits, flag);  // src: GUESS (medium)
    int greenEnd = DirectX_D3DX_BC6H_Unquantize(endpoints[4], gBits, flag);  // src: GUESS (medium)
    int blueEnd = DirectX_D3DX_BC6H_Unquantize(endpoints[5], bBits, flag);  // src: GUESS (medium)

    const int* weights;  // src: GUESS (medium)
    if (indexBits == 3) {
        weights = Table_BC7_Decode_2;
    } else if (indexBits == 4) {
        weights = Table_BC7_Decode_3;
    } else {
        for (uint64_t i = 0; i < count; ++i) {  // src: GUESS (low)
            out[i] = {0, 0, 0};
        }
        return;
    }

    for (uint64_t i = 0; i < count; ++i) {  // src: GUESS (low)
        int w_r = weights[i];  // src: GUESS (medium)
        int vr = (int)(((uint32_t)((64 - w_r) * redStart + w_r * redEnd + 32)) >> 6) * 31;  // src: GUESS (medium)
        out[i].r = ((const uint8_t)params->isSigned != 0) ? (vr >> 5) : (vr >> 6);

        int w_g = weights[i];  // src: GUESS (medium)
        int vg = (int)(((uint32_t)((64 - w_g) * greenStart + w_g * greenEnd + 32)) >> 6) * 31;  // src: GUESS (medium)
        out[i].g = ((const uint8_t)params->isSigned != 0) ? (vg >> 5) : (vg >> 6);

        int w_b = weights[i];  // src: GUESS (medium)
        int vb = (int)(((uint32_t)((64 - w_b) * blueStart + w_b * blueEnd + 32)) >> 6) * 31;  // src: GUESS (medium)
        out[i].b = ((const uint8_t)params->isSigned != 0) ? (vb >> 5) : (vb >> 6);
    }
}
