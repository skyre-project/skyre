// name: CopyStateBlock  // src: GUESS (confidence: low) (copies 0x28-byte block field-by-field into a1+0x70; owner class unknown)
// Stores a copy of a state in its owner.
#include <intrin.h>

namespace {

struct State {
    int unk0;
    int unk4;
    int unk8;
    __m128 unk10;
    int unk20;
    bool unk24;
};
static_assert(sizeof(State) == 0x30, "state layout");

struct Owner {
    char unk0[0x70];
    State state;  // 70
};

}  // namespace

extern "C" void sub_14112b6c0(Owner* owner, const State* state) {
    State& own = owner->state;
    own.unk0 = state->unk0;
    own.unk4 = state->unk4;
    own.unk8 = state->unk8;
    own.unk10 = state->unk10;
    own.unk20 = state->unk20;
    own.unk24 = state->unk24;
}
