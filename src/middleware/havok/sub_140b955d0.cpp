// name: hkpMoppEarlyExitObbVirtualMachine::queryObbOnTree  // src: GUESS (confidence: medium) (queryObb, sub_140b95510, calls it with the box in the code's units)
// Finds out whether a turned box may touch any primitive of a MOPP: tests the box around it and, between the axes, the sphere around it.
#include <stddef.h>
#include "havok_mopp_commands.h"

using namespace mopp;

namespace {
struct State {  // src: SHAPE
    int high[4];                        // 00  in the steps of this part of the code
    int low[4];                         // 10
    int center[3];                      // 20
    int radius;                         // 2C
    int offsets[3];                     // 30
    int primitiveOffset;                // 3C
    int shift;                          // 40
    int property;                       // 44
};
static_assert(sizeof(State) == 0x48, "obb state layout");
struct Machine {  // src: SHAPE
    unsigned char _pad_0[0x20];
    int high[4];                        // 20  in the smallest steps
    int low[4];                         // 30
    int center[3];                      // 40
    int radius;                         // 4C
    bool isHit;                         // 50
};
static_assert(offsetof(Machine, isHit) == 0x50, "obb machine layout");
}

extern "C" void sub_140b955d0(Machine* self, const State* state, Code code) {
    State own;
    while (!self->isHit) {
        const unsigned command = code[0];
        Split split;
        int primitive;
        if (command == kReturn)
            return;
        if (RunCommon(code, state, own))
            continue;
        if (ReadTerminal(code, &primitive)) {
            self->isHit = true;
            return;
        }
        if (ReadSplit(code, &split)) {
            int high, low;
            const Direction& direction = split.GetDirection();
            const int axisCount = direction.AxisCount();
            if (axisCount == 1) {
                high = state->high[split.direction];
                low = state->low[split.direction];
            } else {
                const int radius = state->radius;
                const int reach = axisCount == 2 ? radius + 1 + (radius >> 1) : radius * 4;
                const int place = direction.Project(state->center);
                high = place + reach;
                low = place - reach;
            }
            if (high <= split.secondBegins) {
                code = split.first;
            } else {
                code = split.second;
                if (low < split.firstEnds)
                    sub_140b955d0(self, state, split.first);
            }
        } else if (IsBetween(command, kScale1, kScale4)) {
            const int shift = state->shift + command;
            const int coarser = 16 - shift;
            for (int i = 0; i < 3; ++i) {
                own.offsets[i] = (state->offsets[i] + code[1 + i]) << command;
                own.high[i] = (self->high[i] >> coarser) + 1 - own.offsets[i];
                own.low[i] = (self->low[i] >> coarser) - own.offsets[i];
                own.center[i] = (self->center[i] >> coarser) - own.offsets[i];
            }
            own.radius = (self->radius >> coarser) + 1;
            own.shift = shift;
            own.property = state->property;
            own.primitiveOffset = state->primitiveOffset;
            state = &own;
            code += 4;
        } else if (IsBetween(command, kCutX, kCutZ)) {
            const int axis = command - kCutX;
            if (state->high[axis] < code[1] || state->low[axis] >= code[2])
                return;
            code += 3;
        } else if (IsBetween(command, kCut24X, kCut24Z)) {
            const int axis = command - kCut24X;
            if (self->high[axis] < Read24(code + 1) || self->low[axis] > Read24(code + 4))
                return;
            code += 7;
        } else {
            __debugbreak();
        }
    }
}
