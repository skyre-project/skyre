// name: BoundAnimationData::GetRotationAtTime  // src: GUESS (confidence: high) (evaluates the rotation keys at 10 at a time into a quaternion, identity without keys)
// sub_14053ffc0: keyed-table lookup wrapper. self+0x10 is a small-vector header {ptr|inline-flag, ?, count};
// if it holds more than (header-flag-is-clear) entries, tail-calls sub_140540360(vec, key(xmm1), out, scratch)
// (r9 = a stack scratch pointer the callee never reads), else writes the default 16-byte value (DAT_1420cf010) to *out.
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14053ffc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053ffc0_self {
    unsigned char _pad_0[0x10];
    unsigned char rotationKeys[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14053ffc0_self) == 0x18, "Struct_14053ffc0_self layout");
}

namespace {
// Struct_14053ffc0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053ffc0_vec {
    unsigned char _pad_0[0x8];
    unsigned int keyCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053ffc0_vec) == 0xC, "Struct_14053ffc0_vec layout");
}

extern "C" char DAT_1420cf010[];
extern "C" long long sub_140540360(void* vec, float key, void* out, void* scratch);

extern "C" long long sub_14053ffc0(Struct_14053ffc0_self* self /* src: GUESS (medium) */, float key /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */) {
    Struct_14053ffc0_vec* vec = (Struct_14053ffc0_vec*)&self->rotationKeys;  // src: GUESS (medium) small-vector header at +0x10
    unsigned int threshold = (unsigned char)(~*(unsigned char*)vec) & 1u;  // src: GUESS (low) inline-flag bit selects the threshold
    if (vec->keyCount > threshold) {
        char scratch;  // src: GUESS (low) stack scratch, never read by callee
        return sub_140540360(vec, key, out, &scratch);
    }
    _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((const __m128i*)NiQuaternion_IDENTITY));
    return threshold;  // src: GUESS (low)
}
