// name: ComputeBlockPaletteError  // src: GUESS (confidence: medium) (sums per-point minimum squared distance to an interpolated palette of 1<<bits entries, with early-ou)
// sub_14103bba0: accumulate minimum squared error of 3D int points against an interpolated palette
#include "types/BC7BlockEncodeParams.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14103b290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103b290_self;

extern "C" uint8_t DAT_1420d1513[];
extern "C" void DirectX_D3DX_BC6H_GeneratePaletteQuantized(void* a1, const uint8_t* a2, const int* endpoints, int (*outPalette)[3]);  // 14103b990

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_14103bba0(Opaque_14103b290_self* ctx /* src: GUESS (low) */, const BC7BlockEncodeParams* desc /* src: GUESS (low) */, const int* points /* src: GUESS (medium) */, size_t pointCount /* src: GUESS (high) */, const int* paletteSrc /* src: GUESS (low) */) {
    int palette[16][3];  // src: GUESS (medium) interpolated palette entries
    uint8_t paletteCount = 1u << g_ComputeBlockPaletteError_data[20 * static_cast<size_t>((const uint8_t)desc->mode)];  // src: GUESS (medium)
    DirectX_D3DX_BC6H_GeneratePaletteQuantized(ctx, (const uint8_t*)desc, paletteSrc, palette);

    float total = 0.0f;  // src: GUESS (medium) accumulated squared error
    if (!pointCount)
        return 0.0f;

    float paletteX = palette[0][0];  // src: GUESS (medium)
    float paletteY = palette[0][1];  // src: GUESS (medium)
    float paletteZ = palette[0][2];  // src: GUESS (medium)

    do {
        float x = points[0];  // src: GUESS (medium)
        float y = points[1];  // src: GUESS (medium)
        float z = points[2];  // src: GUESS (medium)

        float firstDiffX = x - paletteX;  // src: GUESS (medium)
        float firstDiffY = y - paletteY;  // src: GUESS (medium)
        float firstDiffZ = z - paletteZ;  // src: GUESS (medium)
        float best = (firstDiffY * firstDiffY + firstDiffX * firstDiffX) + firstDiffZ * firstDiffZ;  // src: GUESS (medium) running minimum distance

        size_t n = paletteCount;  // src: GUESS (medium)
        for (size_t i = 1; i < n; ++i) {
            // an exact match (zero error) cannot be beaten, so stop searching
            if (best <= 0.0f)
                break;

            float px = palette[i][0];  // src: GUESS (medium)
            float py = palette[i][1];  // src: GUESS (medium)
            float pz = palette[i][2];  // src: GUESS (medium)

            float dx = x - px;  // src: GUESS (medium)
            float dy = y - py;  // src: GUESS (medium)
            float dz = z - pz;  // src: GUESS (medium)
            float dist = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)

            // palette entries are assumed ordered so a worse distance ends the scan
            if (dist > best)
                break;

            best = (dist < best) ? dist : best;
        }

        points += 3;
        total += best;
        --pointCount;
    } while (pointCount);

    return total;
}
