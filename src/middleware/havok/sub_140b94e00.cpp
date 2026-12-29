// name: hkpMoppSphereVirtualMachine::querySphereOnTree  // src: GUESS (confidence: medium) (sub_140b94d30 calls it with the sphere in the code's units)
// Lists the primitives of a MOPP that a sphere may touch.
#include <stddef.h>
#include "havok_mopp_commands.h"
#include "havok_object.h"
#include "global_names.h"

using namespace mopp;

namespace {
struct State {  // src: SHAPE
    int center[3];                      // 00  in the steps of this part of the code
    int radius;                         // 0C
    int offsets[3];                     // 10
    int primitiveOffset;                // 1C
    int shift;                          // 20
    int property;                       // 24
};
static_assert(sizeof(State) == 0x28, "sphere state layout");
struct Machine {  // src: SHAPE
    clib::hkArrayOf<int>* primitives;  // 00
    unsigned char _pad_8[0x18];
    int center[3];                      // 20  in the smallest steps
    int radius;                         // 2C
};
static_assert(offsetof(Machine, center) == 0x20, "sphere machine layout");
}

extern "C" bool DAT_1432654f8;  // whether the check below has passed
extern "C" int hkpProcessFlyingColors(bool* isAllowed);  // 140c28270: hkpProcessFlyingColors

extern "C" void sub_140b94e00(Machine* self, const State* state, Code code) {
    if (!HK_flyingcolors_mopp_sphere) {
        hkpProcessFlyingColors(&HK_flyingcolors_mopp_sphere);
        if (!HK_flyingcolors_mopp_sphere)
            return;
    }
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
            // At least the length of the radius in this direction.
            const int radius = state->radius;
            const int axisCount = split.GetDirection().AxisCount();
            const int reach = axisCount == 1 ? radius : axisCount == 2 ? radius + 1 + (radius >> 1)
                                                                       : radius * 4;
            const int place = split.GetDirection().Project(state->center);
            if (place + reach < split.secondBegins) {
                code = split.first;
            } else {
                code = split.second;
                if (place <= split.firstEnds + reach)
                    sub_140b94e00(self, state, split.first);
            }
        } else if (IsBetween(command, kScale1, kScale4)) {
            const int shift = state->shift - command;
            for (int i = 0; i < 3; ++i) {
                own.offsets[i] = (state->offsets[i] + code[1 + i]) << command;
                own.center[i] = (self->center[i] >> shift) - own.offsets[i];
            }
            own.radius = (self->radius >> shift) + 1;
            own.primitiveOffset = state->primitiveOffset;
            own.shift = shift;
            own.property = state->property;
            state = &own;
            code += 4;
        } else if (IsBetween(command, kCutX, kCutZ)) {
            const int place = state->center[command - kCutX];
            if (state->radius + place < code[1] || place > state->radius + code[2])
                return;
            code += 3;
        } else if (IsBetween(command, kCut24X, kCut24Z)) {
            const int place = self->center[command - kCut24X];
            if (self->radius + place < Read24(code + 1) || place > self->radius + Read24(code + 4))
                return;
            code += 7;
        } else {
            __debugbreak();
        }
    }
}
