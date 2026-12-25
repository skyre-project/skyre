// name: hkSolver_ChainInitialImpulses  // src: GUESS (confidence: low) (helper of the powered-chain sub-solver sub_140c1e4b0, called once before it iterates; the same terms as sub_140c55660 for every row)
// sub_140c553b0: for every link of a powered chain, the impulse each of its three linear and three angular rows needs:
// the row's target term less the row's jacobians applied to the two linked bodies' velocity terms. The linear rows
// use the chain's own tau and damping, the angular rows their motor's. The fourth slot of each kind is cleared.
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct Struct_140c553b0_row {  // the same motor rows as sub_140c55660's
    unsigned char unk00[0xC];
    float tau;                          // 0C  src: GUESS (low)
    float damping;                      // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c553b0_row) == 0x14, "Struct_140c553b0_row layout");

struct Struct_140c553b0_motor {
    unsigned char limitStates;  // 00
    unsigned char _pad_1[3];
    Struct_140c553b0_row rows[3];  // 04
};
static_assert(sizeof(Struct_140c553b0_motor) == 0x40, "Struct_140c553b0_motor layout");

struct Struct_140c553b0_linearJacobian {  // one linear row: w of `linear` is the right-hand side
    __m128 linear;                      // 00
    __m128 angularA;                    // 10
    __m128 angularB;                    // 20
};
static_assert(sizeof(Struct_140c553b0_linearJacobian) == 0x30, "Struct_140c553b0_linearJacobian layout");

struct Struct_140c553b0_angularJacobian {  // one angular row: w of `angularB` is the right-hand side
    __m128 angularA;                    // 00
    __m128 angularB;                    // 10
};
static_assert(sizeof(Struct_140c553b0_angularJacobian) == 0x20, "Struct_140c553b0_angularJacobian layout");

struct Struct_140c553b0_body {
    unsigned char unk00[0x10];
    __m128 linearVelocity;              // 10  src: GUESS (low)
    __m128 angularVelocity;             // 20  src: GUESS (low)
    unsigned char unk30[0x10];
    __m128 lastLinearVelocity;          // 40  src: GUESS (low)
    __m128 lastAngularVelocity;         // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140c553b0_body) == 0x60, "Struct_140c553b0_body layout");

struct Struct_140c553b0_info {
    unsigned char unk00[0x40];
    float stepFactor;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140c553b0_info) == 0x44, "Struct_140c553b0_info layout");

struct Struct_140c553b0_chain {  // sub_140c1e4b0's ChainCtx
    const Struct_140c553b0_info* info;  // 00
    int numLinks;                       // 08
    float tau;                          // 0C
    float damping;                      // 10
    unsigned char _pad_14[0x4];
    const Struct_140c553b0_linearJacobian* linearJacobians;    // 18 three per link
    const Struct_140c553b0_angularJacobian* angularJacobians;  // 20 three per link
    const unsigned int* bodyOffsets;                           // 28 a byte offset into the bodies per link end
    const char* bodies;                                        // 30
    unsigned char _pad_38[0x8];
    const Struct_140c553b0_motor* motors;  // 40
};
static_assert(sizeof(Struct_140c553b0_chain) == 0x48, "Struct_140c553b0_chain layout");

struct Struct_140c553b0_work {  // as in sub_140c55610 and sub_140c55660
    float linearImpulses[4];            // 00 one per row
    float angularImpulses[4];           // 10 one per row
};
static_assert(sizeof(Struct_140c553b0_work) == 0x20, "Struct_140c553b0_work layout");
}

extern "C" void sub_140c553b0(const Struct_140c553b0_chain* chain /* src: GUESS (medium) */, Struct_140c553b0_work* work /* src: GUESS (medium) */) {
    const Struct_140c553b0_linearJacobian* linear = chain->linearJacobians;
    const Struct_140c553b0_angularJacobian* angular = chain->angularJacobians;
    for (int link = 0; link < chain->numLinks; ++link) {
        const Struct_140c553b0_body* bodyA = (const Struct_140c553b0_body*)(chain->bodies + chain->bodyOffsets[link]);
        const Struct_140c553b0_body* bodyB = (const Struct_140c553b0_body*)(chain->bodies + chain->bodyOffsets[link + 1]);
        const Struct_140c553b0_motor& motor = chain->motors[link];
        for (int row = 0; row < 3; ++row, ++linear, ++angular) {
            const __m128 change = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_sub_ps(bodyA->angularVelocity, bodyA->lastAngularVelocity), linear->angularA),
                           _mm_mul_ps(_mm_sub_ps(bodyB->angularVelocity, bodyB->lastAngularVelocity), linear->angularB)),
                _mm_mul_ps(_mm_sub_ps(_mm_sub_ps(bodyA->linearVelocity, bodyA->lastLinearVelocity),
                                      _mm_sub_ps(bodyB->linearVelocity, bodyB->lastLinearVelocity)),
                           linear->linear));
            const __m128 last = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(bodyB->lastAngularVelocity, linear->angularB), _mm_mul_ps(bodyA->lastAngularVelocity, linear->angularA)),
                _mm_mul_ps(_mm_sub_ps(bodyA->lastLinearVelocity, bodyB->lastLinearVelocity), linear->linear));
            const __m128 sum = _mm_add_ps(_mm_mul_ps(change, _mm_set1_ps(chain->damping)),
                                          _mm_mul_ps(last, _mm_set1_ps(chain->tau * chain->info->stepFactor)));
            work[link].linearImpulses[row] = chain->tau * W(linear->linear) - (Z(sum) + (Y(sum) + X(sum)));

            const Struct_140c553b0_row& motorRow = motor.rows[row];
            const __m128 angularChange = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(bodyA->angularVelocity, bodyA->lastAngularVelocity), angular->angularA),
                                                    _mm_mul_ps(_mm_sub_ps(bodyB->angularVelocity, bodyB->lastAngularVelocity), angular->angularB));
            const __m128 angularLast = _mm_add_ps(_mm_mul_ps(bodyA->lastAngularVelocity, angular->angularA),
                                                  _mm_mul_ps(bodyB->lastAngularVelocity, angular->angularB));
            const __m128 angularSum = _mm_add_ps(_mm_mul_ps(angularChange, _mm_set1_ps(motorRow.damping)),
                                                 _mm_mul_ps(angularLast, _mm_set1_ps(motorRow.tau * chain->info->stepFactor)));
            work[link].angularImpulses[row] = motorRow.tau * W(angular->angularB) - (Z(angularSum) + (Y(angularSum) + X(angularSum)));
        }
        work[link].linearImpulses[3] = 0.0f;
        work[link].angularImpulses[3] = 0.0f;
    }
}
