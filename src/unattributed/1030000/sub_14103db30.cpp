// name: CompressBlockChooseBestEncoding  // src: GUESS (confidence: low) (encodes two candidate blocks, sums per-part errors, commits the lower-error result to state)
// sub_14103db30: evaluates two candidate block encodings and commits the lower-error result
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14103b290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103b290_self;

extern "C" unsigned char DAT_1420d1510[];

extern "C" void BC6H_QuantizeEndPts(void* a1, void* params, int* quantized);  // 14103d3d0
extern "C" void BC7EncodePartitionIndices(void* a1, void* block, int* colors, void* indices, float* errors);  // 14103ce40: BC7EncodePartitionIndices
extern "C" void FixupBC7SubsetEndpoints(void* modeInfo, int* endpoints, void* indices);  // 14103cad0
extern "C" bool ValidateCompressedBlockEndpointBits(void* fmt, int* comps);  // 14103b670: ValidateCompressedBlockEndpointBits
extern "C" void DirectX_TransformInverse(int* ends, const void* precision, unsigned int isSigned);  // 141047520
extern "C" void BC6H_OptimizeEndPoints(void* a1, void* src, void* floats, long long a4, long long a5);  // 14103c730: ProcessSlotRecords
extern "C" void BC6H_EmitBlock(void* block, void* params, int* ends, void* indices);  // 14103d6f0

extern "C" void sub_14103db30(Opaque_14103b290_self* ctx /* src: GUESS (low) */, float* state /* src: GUESS (low) */) {
    unsigned char mode = ((unsigned char*)state)[5];  // src: GUESS (medium) byte selects table row
    unsigned char maxIdx = g_RefineEndpointPairComponent_data[20 * mode + 1];  // src: GUESS (medium) last error index
    unsigned char hasOffset = g_RefineEndpointPairComponent_data[20 * mode + 2];  // src: GUESS (medium) delta-encode flag

    int coords0[12];  // src: GUESS (medium) candidate A coordinates
    float err0[4];  // src: GUESS (medium) per-part error for candidate A
    float err1[4];  // src: GUESS (medium) per-part error for candidate B
    int coords1[12];  // src: GUESS (medium) candidate B coordinates
    unsigned long long block1[16];  // src: GUESS (medium) encoded block for candidate B
    unsigned long long block0[16];  // src: GUESS (medium) encoded block for candidate A

    BC6H_QuantizeEndPts(ctx, state, coords0);
    BC7EncodePartitionIndices(ctx, state, coords0, block0, err0);
    FixupBC7SubsetEndpoints(state, coords0, block0);

    int origin0 = coords0[0];  // src: GUESS (medium) saved base point for delta undo
    int origin1 = coords0[1];  // src: GUESS (medium) saved base point for delta undo
    int origin2 = coords0[2];  // src: GUESS (medium) saved base point for delta undo
    if (hasOffset) {
        coords0[3] -= origin0;
        coords0[4] -= origin1;
        coords0[5] -= origin2;
        coords0[6] -= origin0;
        coords0[7] -= origin1;
        coords0[8] -= origin2;
        coords0[9] -= origin0;
        coords0[10] -= origin1;
        coords0[11] -= origin2;
    }

    if (!ValidateCompressedBlockEndpointBits(state, coords0)) {
        return;
    }

    if (hasOffset) {
        DirectX_TransformInverse(coords0, &g_RefineEndpointPairComponent_data[20 * ((unsigned char*)state)[5] + 4], ((unsigned char*)state)[4]);
        origin2 = coords0[2];
        origin1 = coords0[1];
        origin0 = coords0[0];
    }

    BC6H_OptimizeEndPoints(ctx, state, err0, (long long)coords0, (long long)coords1);
    BC7EncodePartitionIndices(ctx, state, coords1, block1, err1);
    FixupBC7SubsetEndpoints(state, coords1, block1);

    float sum0 = 0.0f;  // src: GUESS (medium) total error of candidate A
    float sum1 = 0.0f;  // src: GUESS (medium) total error of candidate B
    for (size_t i = 0; i <= maxIdx; ++i) {  // src: GUESS (medium) loop index over error entries
        sum0 += err0[i];
        sum1 += err1[i];
    }

    if (hasOffset) {
        coords1[3] -= coords1[0];
        coords1[4] -= coords1[1];
        coords1[5] -= coords1[2];
        coords1[6] -= coords1[0];
        coords1[7] -= coords1[1];
        coords1[8] -= coords1[2];
        coords1[9] -= coords1[0];
        coords1[10] -= coords1[1];
        coords1[11] -= coords1[2];
    }

    // Prefer candidate B only if valid and strictly better than both A and the stored best.
    if (ValidateCompressedBlockEndpointBits(state, coords1) && sum1 < sum0 && sum1 < *state) {
        *state = sum1;
        BC6H_EmitBlock(ctx, state, coords1, block1);
    } else if (sum0 < *state) {
        if (hasOffset) {
            coords0[3] -= origin0;
            coords0[4] -= origin1;
            coords0[5] -= origin2;
            coords0[6] -= origin0;
            coords0[7] -= origin1;
            coords0[8] -= origin2;
            coords0[9] -= origin0;
            coords0[10] -= origin1;
            coords0[11] -= origin2;
        }
        *state = sum0;
        BC6H_EmitBlock(ctx, state, coords0, block0);
    }
}
