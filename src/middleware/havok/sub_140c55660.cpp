// name: hkSolver_ChainRowFreeImpulse  // src: GUESS (confidence: low) (helper of the powered-chain sub-solver sub_140c1e4b0, called for the row it picked)
// sub_140c55660: the impulse an angular motor row of a powered chain needs: the row's target term less the row's
// jacobians applied to the two linked bodies' velocity terms. It goes into the link's work record.
#include "havok_simd.h"

namespace {
struct Struct_140c55660_row {  // the same rows as sub_140c55610's
    unsigned char unk00[0xC];
    float tau;                          // 0C  // src: GUESS (low)
    float damping;                      // 10  // src: GUESS (low)
};
static_assert(sizeof(Struct_140c55660_row) == 0x14, "Struct_140c55660_row layout");

struct Struct_140c55660_motor {
    unsigned char limitStates;  // 00
    unsigned char _pad_1[3];
    Struct_140c55660_row rows[3];  // 04
};
static_assert(sizeof(Struct_140c55660_motor) == 0x40, "Struct_140c55660_motor layout");

struct Struct_140c55660_jacobian {  // one angular row: a jacobian per body; the second one's w is the right-hand side
    __m128 angularA;                    // 00
    __m128 angularB;                    // 10
};
static_assert(sizeof(Struct_140c55660_jacobian) == 0x20, "Struct_140c55660_jacobian layout");

struct Struct_140c55660_body {
    unsigned char unk00[0x20];
    __m128 velocity;  // 20  // src: GUESS (low)
    unsigned char unk30[0x20];
    __m128 lastVelocity;  // 50  // src: GUESS (low)
};
static_assert(sizeof(Struct_140c55660_body) == 0x60, "Struct_140c55660_body layout");

struct Struct_140c55660_info {
    unsigned char unk00[0x40];
    float stepFactor;  // 40  // src: GUESS (low)
};
static_assert(sizeof(Struct_140c55660_info) == 0x44, "Struct_140c55660_info layout");

// sub_140c1e4b0's ChainCtx
struct Struct_140c55660_chain {
    const Struct_140c55660_info* info;  // 00
    unsigned char unk08[0x18];
    const Struct_140c55660_jacobian* jacobians;  // 20  three per link
    const unsigned int* bodyOffsets;             // 28  a byte offset into the bodies per link end
    const char* bodies;                          // 30
    unsigned char unk38[0x8];
    const Struct_140c55660_motor* motors;  // 40
};
static_assert(sizeof(Struct_140c55660_chain) == 0x48, "Struct_140c55660_chain layout");

struct Struct_140c55660_work {  // as in sub_140c55610
    unsigned char unk00[0x10];
    float impulses[4];  // 10  one per row
};
static_assert(sizeof(Struct_140c55660_work) == 0x20, "Struct_140c55660_work layout");
}

extern "C" void sub_140c55660(int link /* src: GUESS (high) */, int row /* src: GUESS (high) */, const Struct_140c55660_chain* chain /* src: GUESS (medium) */,
                              Struct_140c55660_work* work /* src: GUESS (medium) */) {
    const Struct_140c55660_body* bodyA = (const Struct_140c55660_body*)(chain->bodies + chain->bodyOffsets[link]);
    const Struct_140c55660_body* bodyB = (const Struct_140c55660_body*)(chain->bodies + chain->bodyOffsets[link + 1]);
    const Struct_140c55660_row& motorRow = chain->motors[link].rows[row];
    const Struct_140c55660_jacobian& jacobian = chain->jacobians[3 * link + row];

    const __m128 change = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(bodyA->velocity, bodyA->lastVelocity), jacobian.angularA),
                                     _mm_mul_ps(_mm_sub_ps(bodyB->velocity, bodyB->lastVelocity), jacobian.angularB));
    const __m128 last = _mm_add_ps(_mm_mul_ps(jacobian.angularB, bodyB->lastVelocity), _mm_mul_ps(jacobian.angularA, bodyA->lastVelocity));
    const __m128 sum = _mm_add_ps(_mm_mul_ps(change, _mm_set1_ps(motorRow.damping)),
                                  _mm_mul_ps(last, _mm_set1_ps(motorRow.tau * chain->info->stepFactor)));
    const float projected = hksimd::Z(sum) + (hksimd::Y(sum) + hksimd::X(sum));
    work[link].impulses[row] = motorRow.tau * hksimd::W(jacobian.angularB) - projected;
}
