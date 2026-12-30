// name: hkpChainSolver_buildLinkMatrices  // src: GUESS (confidence: low) (fills the 3x3 blocks of every 0x3C0-byte chain link from the two bodies' mass vectors, then runs sub_140c54f40 per link)
// sub_140c54760: for every link of a chain, builds 3x3 blocks from the link's Jacobian-like rows and the two bodies' vectors
// (diagonal blocks get scale/offset from params, coupling blocks to the next link or zero for the last), then steps each link.
#include <cstddef>
#include <xmmintrin.h>
#include <emmintrin.h>

namespace {
// one 0x3C0-byte chain link record this function fills from 0x240 on; src: SHAPE (unk<offset>)
struct alignas(16) Struct_140c54760_link {
    unsigned char _pad_0[0x240];
    float unk240[3][4];                 // 240  symmetric block from the angular rows
    __m128 unk270[3];                   // 270  transpose of unk2A0
    float unk2A0[3][4];                 // 2A0  mixed block
    float unk2D0[3][4];                 // 2D0  symmetric block from the linear rows
    float unk300[3][4];                 // 300  coupling to the next link
    float unk330[3][4];                 // 330
    float unk360[3][4];                 // 360
    float unk390[3][4];                 // 390
};
static_assert(sizeof(Struct_140c54760_link) == 0x3C0, "Struct_140c54760_link layout");
static_assert(offsetof(Struct_140c54760_link, unk240) == 0x240, "unk240");
static_assert(offsetof(Struct_140c54760_link, unk270) == 0x270, "unk270");
static_assert(offsetof(Struct_140c54760_link, unk2A0) == 0x2A0, "unk2A0");
static_assert(offsetof(Struct_140c54760_link, unk2D0) == 0x2D0, "unk2D0");
static_assert(offsetof(Struct_140c54760_link, unk300) == 0x300, "unk300");
static_assert(offsetof(Struct_140c54760_link, unk390) == 0x390, "unk390");

// 0x90-byte per-link block of three rows of three vectors; src: SHAPE
struct Struct_140c54760_rowsA {
    __m128 row[3][3];  // 00
};
static_assert(sizeof(Struct_140c54760_rowsA) == 0x90, "Struct_140c54760_rowsA layout");

// 0x60-byte per-link block of three rows of two vectors; src: SHAPE
struct Struct_140c54760_rowsB {
    __m128 row[3][2];  // 00
};
static_assert(sizeof(Struct_140c54760_rowsB) == 0x60, "Struct_140c54760_rowsB layout");

// a body reached by byte offset; only its vector at +0x30 is read (w = scalar part); src: SHAPE
struct Struct_140c54760_body {
    unsigned char _pad_0[0x30];
    __m128 unk30;  // 30
};
static_assert(offsetof(Struct_140c54760_body, unk30) == 0x30, "Struct_140c54760_body layout");

// z + (y + x), as hkVector4::horizontalAdd3
static __forceinline float Sum3(__m128 v) {
    const float x = _mm_cvtss_f32(v);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    return z + (y + x);
}

static __forceinline __m128 BodyVector(const unsigned char* bodies, const unsigned int* offsets, int index) {
    return reinterpret_cast<const Struct_140c54760_body*>(bodies + offsets[index])->unk30;
}
}  // namespace

extern "C" void hkPoweredChain_ComputeLuDecompositionForOneRow(bool notLast, Struct_140c54760_link* link, const unsigned char* record, __m128i* scratch,
                              __m128i** scratchTop);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c54760(int count /* src: GUESS (high) */, const float* params /* src: GUESS (medium) */,
                              const unsigned char* records /* src: GUESS (medium) */,
                              const Struct_140c54760_rowsA* rowsA /* src: GUESS (low) */,
                              const Struct_140c54760_rowsB* rowsB /* src: GUESS (low) */,
                              const unsigned int* bodyOffsets /* src: GUESS (medium) */,
                              const unsigned char* bodies /* src: GUESS (medium) */,
                              Struct_140c54760_link* links /* src: GUESS (medium) */) {
    alignas(16) __m128i scratch[12] = {};  // src: GUESS (low) (work space shared by all sub_140c54f40 calls)
    __m128i* scratchTop = scratch;  // src: GUESS (low)

    for (int i = 0; i < count; ++i) {
        Struct_140c54760_link* link = &links[i];
        const Struct_140c54760_rowsA& rowA = rowsA[i];
        const Struct_140c54760_rowsB& b0 = rowsB[i];

        // symmetric diagonal blocks
        for (int j = 0; j < 3; ++j) {
            for (int k = j; k < 3; ++k) {
                const __m128 bodyVecA = BodyVector(bodies, bodyOffsets, i);
                const __m128 bodyVecB = BodyVector(bodies, bodyOffsets, i + 1);
                const __m128 t0 = _mm_mul_ps(rowA.row[j][0], rowA.row[k][0]);
                const __m128 s = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(bodyVecB, bodyVecB, 0xFF), t0), _mm_mul_ps(_mm_shuffle_ps(bodyVecA, bodyVecA, 0xFF), t0)),
                    _mm_add_ps(_mm_mul_ps(_mm_mul_ps(rowA.row[k][2], rowA.row[j][2]), bodyVecB),
                               _mm_mul_ps(_mm_mul_ps(rowA.row[k][1], rowA.row[j][1]), bodyVecA)));
                const float angular = Sum3(s);
                link->unk240[k][j] = angular;
                link->unk240[j][k] = angular;
                const __m128 u = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(b0.row[k][1], b0.row[j][1]), bodyVecB),
                                            _mm_mul_ps(_mm_mul_ps(b0.row[j][0], b0.row[k][0]), bodyVecA));
                const float linear = Sum3(u);
                link->unk2D0[k][j] = linear;
                link->unk2D0[j][k] = linear;
            }
            link->unk240[j][j] = link->unk240[j][j] * params[1];
            link->unk2D0[j][j] = params[3] * link->unk2D0[j][j];
            link->unk240[j][j] = link->unk240[j][j] + params[0];
            link->unk2D0[j][j] = params[2] + link->unk2D0[j][j];
        }

        // mixed block
        for (int m = 0; m < 3; ++m) {
            for (int n = 0; n < 3; ++n) {
                const __m128 bodyVecB = BodyVector(bodies, bodyOffsets, i + 1);
                const __m128 bodyVecA = BodyVector(bodies, bodyOffsets, i);
                const __m128 s = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(rowA.row[n][2], b0.row[m][1]), bodyVecB),
                                            _mm_mul_ps(_mm_mul_ps(b0.row[m][0], rowA.row[n][1]), bodyVecA));
                link->unk2A0[n][m] = Sum3(s);
            }
        }

        // its transpose
        const __m128 x = _mm_load_ps(link->unk2A0[0]);
        const __m128 y = _mm_load_ps(link->unk2A0[1]);
        const __m128 z = _mm_load_ps(link->unk2A0[2]);
        const __m128 lo = _mm_unpacklo_ps(x, y);
        const __m128 hi = _mm_unpackhi_ps(x, y);
        const __m128 col0 = _mm_movelh_ps(lo, z);
        link->unk270[0] = col0;
        link->unk270[1] = _mm_shuffle_ps(_mm_movehl_ps(col0, lo), z, 0xD4);
        link->unk270[2] = _mm_shuffle_ps(hi, z, 0xE4);

        if (i >= count - 1) {
            const __m128 zero = _mm_setzero_ps();
            for (int r = 0; r < 3; ++r)
                _mm_store_ps(link->unk300[r], zero);
            for (int r = 0; r < 3; ++r)
                _mm_store_ps(link->unk330[r], zero);
            for (int r = 0; r < 3; ++r)
                _mm_store_ps(link->unk360[r], zero);
            for (int r = 0; r < 3; ++r)
                _mm_store_ps(link->unk390[r], zero);
            continue;
        }

        // coupling to the next link
        const Struct_140c54760_rowsA& nextRowA = rowsA[i + 1];
        const Struct_140c54760_rowsB& b1 = rowsB[i + 1];
        for (int m = 0; m < 3; ++m) {
            for (int n = 0; n < 3; ++n) {
                const __m128 bodyVecB = BodyVector(bodies, bodyOffsets, i + 1);
                const __m128 w1 = _mm_shuffle_ps(bodyVecB, bodyVecB, 0xFF);
                link->unk300[n][m] = Sum3(_mm_sub_ps(_mm_mul_ps(_mm_mul_ps(rowA.row[m][2], nextRowA.row[n][1]), bodyVecB),
                                                     _mm_mul_ps(_mm_mul_ps(nextRowA.row[n][0], rowA.row[m][0]), w1)));
                link->unk390[n][m] = Sum3(_mm_mul_ps(_mm_mul_ps(b0.row[m][1], b1.row[n][0]), bodyVecB));
                link->unk330[n][m] = Sum3(_mm_mul_ps(_mm_mul_ps(rowA.row[m][2], b1.row[n][0]), bodyVecB));
                link->unk360[n][m] = Sum3(_mm_mul_ps(_mm_mul_ps(b0.row[m][1], nextRowA.row[n][1]), bodyVecB));
            }
        }
    }

    int remaining = count - 1;
    for (int i = 0; i < count; ++i) {
        hkPoweredChain_ComputeLuDecompositionForOneRow(remaining != 0, &links[i], records + i * 0x40, scratch, &scratchTop);
        --remaining;
    }
}
