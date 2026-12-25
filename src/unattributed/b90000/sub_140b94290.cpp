// name: hkpMoppSphereMachine_AddAllPrimitives  // src: GUESS (confidence: low) (sub_140b8fb70 calls it for what is wholly inside its sphere)
// Lists all primitives of a part of a MOPP.
#include "havok_mopp_commands.h"
#include "havok_object.h"

using namespace mopp;

namespace {
struct State {  // src: SHAPE
    int primitiveOffset;                // 00
    int property;                       // 04
};
struct Machine {  // src: SHAPE
    clib::hkArrayOf<int>* primitives;  // 00
};
}

extern "C" void sub_140b94290(Machine* self, const State* state, Code code) {
    State own;
    for (;;) {
        const unsigned command = code[0];
        Split split;
        int primitive;
        if (command == kReturn)
            return;
        if (RunCommon(code, state, own))
            continue;
        if (ReadTerminal(code, &primitive)) {
            clib::hkArrayOf<int>& primitives = *self->primitives;
            havok::ReserveOneMore<sizeof(int)>(primitives);
            primitives.items[primitives.size++] = state->primitiveOffset + primitive;
            return;
        }
        if (ReadSplit(code, &split)) {
            sub_140b94290(self, state, split.first);
            code = split.second;
        } else if (IsBetween(command, kScale1, kScale4)) {
            code += 4;
        } else if (IsBetween(command, kCutX, kCutZ)) {
            code += 3;
        } else if (IsBetween(command, kCut24X, kCut24Z)) {
            code += 7;
        } else {
            __debugbreak();
        }
    }
}
