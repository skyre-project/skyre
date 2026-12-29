// name: DirectX::GetFormatNormalizeVector  // src: GUESS (confidence: low) (17-entry key table with fallback constants, returns bool on miss; DirectXTex-style callers Convert a)
// sub_1410208c0: looks up a 16-byte value by integer key in DAT_1420d07c0 or special-case constants.
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// 20-byte rows (retail steps 0x14): the GUID is kept as floats, an __m128 member would pad the row to 32 bytes
struct Entry {
    float val[4];
    int key;
};
static_assert(sizeof(Entry) == 0x14, "Entry layout");
}  // namespace

extern "C" Entry DAT_1420d07c0[];
extern "C" char DAT_141a757e8[];  // not 16-byte aligned: unaligned loads/stores only
extern "C" char DAT_141a75818[];  // not 16-byte aligned: unaligned loads/stores only
extern "C" char DAT_141a75828[];  // not 16-byte aligned: unaligned loads/stores only
extern "C" char DAT_141a75848[];  // not 16-byte aligned: unaligned loads/stores only
extern "C" char DAT_141a75858[];  // not 16-byte aligned: unaligned loads/stores only
extern "C" char DAT_141a75c78[];  // not 16-byte aligned: unaligned loads/stores only

extern "C" bool sub_1410208c0(int format /* src: GUESS (medium) */, __m128* output /* src: GUESS (medium) */) {
    for (u64 i = 0; i < 17; ++i) {
        if (g_DirectX_WICToDXGI_data[i].key == format) {
            _mm_storeu_ps((float*)output, _mm_loadu_ps(g_DirectX_WICToDXGI_data[i].val));
            return true;
        }
    }

    switch (format) {
    case 0x1D:
        _mm_storeu_ps((float*)output, _mm_loadu_ps((const float*)kInt4_f5c7ad2d_43dd6a8d_99a2a8a7_e91a2635));
        return true;
    case 0x28:
        _mm_storeu_ps((float*)output, _mm_loadu_ps((const float*)kInt4_6fddc324_4bfe4e03_773d85b1_11c98d76));
        return true;
    case 0x37:
        _mm_storeu_ps((float*)output, _mm_loadu_ps((const float*)kInt4_6fddc324_4bfe4e03_773d85b1_bc98d76));
        return true;
    case 0x5B:
        _mm_storeu_ps((float*)output, _mm_loadu_ps((const float*)kInt4_6fddc324_4bfe4e03_773d85b1_fc98d76));
        return true;
    case 0x5D:
        _mm_storeu_ps((float*)output, _mm_loadu_ps((const float*)kInt4_6fddc324_4bfe4e03_773d85b1_ec98d76));
        return true;
    default:
        _mm_storeu_ps((float*)output, _mm_loadu_ps((const float*)str_Empty_17));
        return false;
    }
}
