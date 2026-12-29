// name: AccumulateScoresWithLimit  // src: GUESS (confidence: low) (loops summing sub_141044190 scores, returns FLT_MAX when the total exceeds limit, 0 when count is ze)
// sub_1410430c0: accumulate per-element scores via sub_141044190 until sum > limit (returns FLT_MAX), 0 if count==0
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_141040450_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040450_ctx;

extern "C" unsigned char DAT_1420d1630[];

extern "C" void BC7_GeneratePaletteQuantized(void* ctx /* src: GUESS (low) */, unsigned char* index_ptr /* src: GUESS (low) */, long long flag /* src: GUESS (low) */, long long arg6 /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 141040040
extern "C" float DirectX_ComputeError(void* score_ptr /* src: GUESS (low) */, void* out /* src: GUESS (low) */, unsigned char weight_a /* src: GUESS (low) */, unsigned char weight_b /* src: GUESS (low) */, long long z1, long long z2);  // 141044190

extern "C" float sub_1410430c0(Opaque_141040450_ctx* ctx /* src: GUESS (low) */, unsigned char* index_ptr /* src: GUESS (medium) */, char* scores /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, long long flag /* src: GUESS (low) */, long long variant /* src: GUESS (low) */, float limit /* src: GUESS (medium) */) {
    unsigned char buf[64];  // src: GUESS (low) scratch filled by sub_141040040
    long long entry_off = 0xF * (long long)*index_ptr;  // src: GUESS (medium)
    unsigned char weight_a;  // src: GUESS (low)
    unsigned char weight_b;  // src: GUESS (low)
    if (flag)
        weight_a = g_BC7_data[entry_off + 6];
    else
        weight_a = g_BC7_data[entry_off + 5];
    if (flag)
        weight_b = g_BC7_data[entry_off + 5];
    else
        weight_b = g_BC7_data[entry_off + 6];
    float total = 0.0f;  // src: GUESS (medium) running sum
    BC7_GeneratePaletteQuantized(ctx, index_ptr, flag, variant, buf);
    size_t i = 0;  // src: GUESS (medium) loop index
    if (!count)
        return 0.0f;
    while (1) {
        float score = DirectX_ComputeError(scores, buf, weight_a, weight_b, 0, 0);  // src: GUESS (medium)
        total = total + score;
        if (total > limit)
            break;
        ++i;
        scores += 4;
        if (i >= count)
            return total;  // src: GUESS (low)
    }
    unsigned max_float_bits = 0x7F7FFFFF;  // src: GUESS (medium) FLT_MAX bit pattern
    return *(float*)&max_float_bits;
}
