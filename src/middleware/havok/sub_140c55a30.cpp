// name: hkpPoweredChainSolver_findRowToFree  // src: GUESS (confidence: medium) (the powered-chain solver 140c1e4b0 calls it between its sweeps; its twin 140c55840 finds the row to clamp)
// sub_140c55a30: the backward pass of the powered-chain solver, looking for a clamped motor row to set free: going from
// the last link to the first it solves the chain's spatial vectors (6x6 blocks), and for every row at its lower (1) or
// upper (3) limit whose impulse would pull back inside the limit it measures how far; the row with the largest such
// distance is freed (its state set to 0) and reported.
#include <math.h>
#include <xmmintrin.h>
#include "havok_simd.h"

namespace {
// Struct_MotorOf_motors_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MotorOf_motors_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
struct Struct_140c55a30_vector8 {  // a spatial vector: two halves
    __m128 half[2];
};

struct Struct_140c55a30_matrix6 {  // a 6x6 matrix of four 3x3 blocks (see sub_140cb9b40)
    __m128 block[2][2][3];
};
static_assert(sizeof(Struct_140c55a30_matrix6) == 0xC0, "Struct_140c55a30_matrix6 layout");

struct Struct_140c55a30_link {  // the solver's matrices of one link
    Struct_140c55a30_matrix6 matrices[5];
};
static_assert(sizeof(Struct_140c55a30_link) == 0x3C0, "Struct_140c55a30_link layout");

struct Struct_140c55a30_row {  // an angular motor row: Jacobians for body A and B, the target in B's w
    __m128 angularA;                    // 00
    __m128 angularB;                    // 10  w: the row's right-hand side
};
static_assert(sizeof(Struct_140c55a30_row) == 0x20, "Struct_140c55a30_row layout");

struct Struct_140c55a30_motorRow {  // one row's motor values
    float minImpulse;                   // 00
    float maxImpulse;                   // 04
    unsigned char _pad_8[0x4];
    float tau;                          // 0C
    float damping;                      // 10
};
static_assert(sizeof(Struct_140c55a30_motorRow) == 0x14, "Struct_140c55a30_motorRow layout");

struct Struct_140c55a30_motor {  // the motor record of a link
    unsigned char rowStates;  // 00 two bits a row: 0 free, 1 at its lower limit, 3 at its upper
    unsigned char _pad_1[0x3];
    Struct_140c55a30_motorRow rows[3];  // 04
};
static_assert(sizeof(Struct_140c55a30_motor) == 0x40, "Struct_140c55a30_motor layout");

struct Struct_140c55a30_accumulator {  // hkpVelocityAccumulator, as far as used
    unsigned char _pad_0[0x20];
    __m128 angularVelocity;  // 20
    unsigned char _pad_30[0x20];
    __m128 scratch;  // 50 the velocity this solve started from
};

struct Struct_140c55a30_info {  // hkpSolverInfo, as far as used
    unsigned char _pad_0[0x40];
    float tauFactor;  // 40
};

struct Struct_140c55a30_chain {  // the solver's view of the chain (sub_140c1e4b0's ChainCtx)
    const Struct_140c55a30_info* info;  // 00
    int count;                          // 08 links
    unsigned char _pad_C[0x14];
    const Struct_140c55a30_row* rows;        // 20 three a link
    const unsigned int* accumulatorOffsets;  // 28 one a body, count + 1
    const char* accumulators;                // 30
    const Struct_140c55a30_link* links;      // 38
    char* motors;                            // 40 0x40 a link
    const Struct_140c55a30_vector8* temps;   // 48 one before the first link, then one a link
};
static_assert(sizeof(Struct_140c55a30_chain) == 0x50, "Struct_140c55a30_chain layout");

typedef Struct_140c55a30_vector8 Vector8;
typedef Struct_140c55a30_matrix6 Matrix6;
typedef Struct_140c55a30_link Link;
typedef Struct_140c55a30_motor Motor;
typedef Struct_140c55a30_accumulator Accumulator;

enum RowState {  // src: GUESS (medium)
    kRowFree = 0,
    kRowAtLower = 1,
    kRowAtUpper = 3,
};

__forceinline Motor* MotorOf(char* motors, long long index) { return (Motor*)&((Struct_MotorOf_motors_el*)motors)[index]; }

// x + y + z, added as retail does: z + (y + x)
__forceinline float Sum3(__m128 v) { return hksimd::Z(v) + (hksimd::Y(v) + hksimd::X(v)); }
}  // namespace

extern "C" void hkMatrix6_multiplyVector(Vector8* result, const Matrix6* matrix, const Vector8* vector);  // 140cb9b40: hkMatrix6::multiplyVector
extern "C" void hkpChainMatrix6_setTranspose(Matrix6* result, const Matrix6* matrix);  // 140cb9c10: hkMatrix6::setTranspose  src: GUESS (medium)

extern "C" void sub_140c55a30(const Struct_140c55a30_chain* chain /* src: GUESS (high) */, int* linkOut /* src: GUESS (high) */, int* rowOut /* src: GUESS (high) */) {
    using namespace hksimd;
    const Vector8* temps = chain->temps + 1;
    int bestLink = -1;
    int bestRow = -1;
    float bestDistance = 0.0f;

    alignas(16) Vector8 beforePrevious;
    alignas(16) Vector8 previous;
    alignas(16) Vector8 current;
    alignas(16) Vector8 product;
    beforePrevious.half[0] = beforePrevious.half[1] = _mm_setzero_ps();
    previous.half[0] = previous.half[1] = _mm_setzero_ps();
    current.half[0] = current.half[1] = _mm_setzero_ps();
    hkMatrix6_multiplyVector(&product, &chain->links[chain->count - 1].matrices[2], &current);
    int link = chain->count - 1;
    current.half[0] = _mm_sub_ps(temps[link].half[0], product.half[0]);
    current.half[1] = _mm_sub_ps(temps[link].half[1], product.half[1]);

    for (; link >= 0; --link) {
        const int before = link - 1;
        beforePrevious = previous;
        previous = current;
        const Link* beforeLink = chain->links + (short)before;
        if (before >= 0) {
            hkMatrix6_multiplyVector(&product, &beforeLink->matrices[2], &current);
            current.half[0] = _mm_sub_ps(temps[before].half[0], product.half[0]);
            current.half[1] = _mm_sub_ps(temps[before].half[1], product.half[1]);
        } else {
            current.half[0] = current.half[1] = _mm_setzero_ps();
        }

        alignas(16) Matrix6 coupling;
        if (before >= 0) {
            hkpChainMatrix6_setTranspose(&coupling, &beforeLink->matrices[4]);
        } else {  // the identity
            for (int r = 0; r < 2; ++r)
                for (int c = 0; c < 2; ++c)
                    for (int k = 0; k < 3; ++k)
                        coupling.block[r][c][k] = _mm_setzero_ps();
            for (int k = 0; k < 3; ++k) {
                coupling.block[0][0][k].m128_f32[k] = 1.0f;
                coupling.block[1][1][k].m128_f32[k] = 1.0f;
            }
        }
        alignas(16) Vector8 impulse;
        hkMatrix6_multiplyVector(&impulse, &coupling, &current);
        hkMatrix6_multiplyVector(&product, &beforeLink[1].matrices[3], &previous);
        impulse.half[0] = _mm_add_ps(impulse.half[0], product.half[0]);
        impulse.half[1] = _mm_add_ps(impulse.half[1], product.half[1]);
        hkMatrix6_multiplyVector(&product, &beforeLink[1].matrices[4], &beforePrevious);
        impulse.half[0] = _mm_add_ps(impulse.half[0], product.half[0]);
        impulse.half[1] = _mm_add_ps(impulse.half[1], product.half[1]);

        Motor* motor = MotorOf(chain->motors, link);
        const unsigned char states = motor->rowStates;
        for (int row = 0; row < 3; ++row) {
            const int state = (states >> (2 * row)) & 3;
            if (state != kRowAtLower && state != kRowAtUpper)
                continue;
            const Accumulator* bodyA = (const Accumulator*)(chain->accumulators + chain->accumulatorOffsets[link]);
            const Accumulator* bodyB = (const Accumulator*)(chain->accumulators + chain->accumulatorOffsets[link + 1]);
            const Struct_140c55a30_row& jacobian = chain->rows[3 * link + row];
            const float tau = motor->rows[row].tau;
            const __m128 change = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(bodyA->angularVelocity, bodyA->scratch), jacobian.angularA),
                                             _mm_mul_ps(_mm_sub_ps(bodyB->angularVelocity, bodyB->scratch), jacobian.angularB));
            const __m128 start = _mm_add_ps(_mm_mul_ps(bodyA->scratch, jacobian.angularA), _mm_mul_ps(bodyB->scratch, jacobian.angularB));
            const __m128 velocity = _mm_add_ps(_mm_mul_ps(change, _mm_set1_ps(motor->rows[row].damping)),
                                               _mm_mul_ps(start, _mm_set1_ps(tau * chain->info->tauFactor)));
            const float target = tau * jacobian.angularB.m128_f32[3] - Sum3(velocity);
            const float value = impulse.half[1].m128_f32[row];
            if (state == kRowAtUpper) {
                if (value > target)
                    continue;
            } else if (!(value >= target)) {
                continue;
            }
            const float distance = fabsf(value - target);
            if (distance > bestDistance) {
                bestDistance = distance;
                bestLink = link;
                bestRow = row;
            }
        }
    }

    if (bestLink >= 0) {
        Motor* motor = MotorOf(chain->motors, bestLink);
        motor->rowStates = (motor->rowStates & ~(3 << (2 * bestRow))) | (kRowFree << (2 * bestRow));
        *linkOut = bestLink;
        *rowOut = bestRow;
    }
}
