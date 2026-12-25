// name: hkSolver_ClampChainRowImpulse  // src: GUESS (confidence: low) (helper of the powered-chain sub-solver sub_140c1e4b0, called for every motor row whose limit state is 1 or 3)
// sub_140c55610: a motor row of a powered chain that hit a limit gets that limit's impulse: the low one when its state
// is 1, else the high one. The impulse goes into the link's work record.
namespace {
// One of the three rows of a chain link's motor record.
struct Struct_140c55610_row {
    float minImpulse;                   // 00  // src: GUESS (low)
    float maxImpulse;                   // 04  // src: GUESS (low)
    float target;                       // 08  (sub_140c1e4b0 adds it to the right-hand side)
    unsigned char unk0C[8];
};
static_assert(sizeof(Struct_140c55610_row) == 0x14, "Struct_140c55610_row layout");

struct Struct_140c55610_motor {
    unsigned char limitStates;  // 00  two bits per row
    unsigned char _pad_1[3];
    Struct_140c55610_row rows[3];  // 04
};
static_assert(sizeof(Struct_140c55610_motor) == 0x40, "Struct_140c55610_motor layout");

struct Struct_140c55610_work {
    unsigned char unk00[0x10];
    float impulses[4];  // 10  one per row
};
static_assert(sizeof(Struct_140c55610_work) == 0x20, "Struct_140c55610_work layout");

const unsigned int kAtMinimum = 1;  // src: GUESS (low)
}

extern "C" void sub_140c55610(int link /* src: GUESS (high) */, int row /* src: GUESS (high) */, const Struct_140c55610_motor* motors /* src: GUESS (medium) */,
                              Struct_140c55610_work* work /* src: GUESS (medium) */) {
    const Struct_140c55610_motor& motor = motors[link];
    const Struct_140c55610_row& limits = motor.rows[row];
    const unsigned int state = (unsigned char)(motor.limitStates >> (unsigned char)(row * 2)) & 3;
    work[link].impulses[row] = state == kAtMinimum ? limits.minImpulse : limits.maxImpulse;
}
