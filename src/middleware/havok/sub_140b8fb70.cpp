// name: hkpMoppUsingFloatAabbVirtualMachine::queryMoppTree  // src: GUESS (confidence: high) (walks the MOPP with a float box and a sphere query object; wholly inside parts go to another list)
// Lists the primitives of a MOPP that a sphere may touch, and in another list those that are inside it for certain. Keeps the box of each part:
// what is outside is left out, and of a part that is wholly inside it takes everything without a closer look.
#include <stddef.h>
#include "havok_mopp_commands.h"
#include "havok_object.h"
#include "havok_simd.h"

using namespace mopp;

namespace {
struct State {  // src: SHAPE
    int primitiveOffset;                // 00
    int property;                       // 04
    int offsets[3];                     // 08
    int shift;                          // 14
};
static_assert(sizeof(State) == 0x18, "box state layout");
struct InsideMachine {  // the one that takes everything  src: SHAPE
    clib::hkArrayOf<int>* primitives;  // 00
    unsigned char _pad_8[0x18];
};
struct Machine {  // src: SHAPE
    clib::hkArrayOf<int>* primitives;  // 00  what the sphere may touch
    unsigned char _pad_8[0x10];
    float stepWidth;  // 18
    unsigned _pad_1C;
    InsideMachine inside;               // 20  what is wholly inside goes to another list
    __m128 sphere;                      // 40  twice the centre and, as w, twice the radius
};
static_assert(offsetof(Machine, sphere) == 0x40, "box machine layout");
struct Box {
    float low[4];
    float high[4];
};
enum Place { kOutside,
             kInside,
             kBoth };
}

extern "C" void sub_140b94290(InsideMachine* self, const State* state, Code code);  // lists all primitives

namespace {
__forceinline float PlaceOf(const Machine* self, const State* state, int axis, int number) {
    return (float)(state->offsets[axis] + (number << state->shift)) * self->stepWidth;
}

// Makes the box smaller for all cuts at a place in the code and goes past them.
__forceinline void RunCuts(const Machine* self, const State* state, Code& code, Box& box) {
    for (;;) {
        const unsigned command = code[0];
        if (IsBetween(command, kCutX, kCutZ)) {
            const int axis = command - kCutX;
            box.low[axis] = PlaceOf(self, state, axis, code[1]);
            box.high[axis] = PlaceOf(self, state, axis, code[2]);
            code += 3;
        } else if (IsBetween(command, kCut24X, kCut24Z)) {
            const int axis = command - kCut24X;
            box.low[axis] = (float)Read24(code + 1) * self->stepWidth;
            box.high[axis] = (float)Read24(code + 4) * self->stepWidth;
            code += 7;
        } else {
            return;
        }
    }
}

// Where a box is to the sphere; takes everything behind the code if it is inside.
__forceinline Place Classify(Machine* self, const State* state, Code code, const Box& box) {
    using namespace hksimd;
    const __m128 low = _mm_loadu_ps(box.low), high = _mm_loadu_ps(box.high);
    const float radiusSquared = W(self->sphere) * W(self->sphere);
    const __m128 size = _mm_sub_ps(high, low);
    const __m128 distance = Abs(_mm_sub_ps(_mm_add_ps(high, low), self->sphere));
    const __m128 toNearest = _mm_sub_ps(_mm_min_ps(distance, size), distance);
    if (radiusSquared - Dot3(toNearest, toNearest) < 0.0f)
        return kOutside;
    const __m128 toFurthest = _mm_add_ps(size, distance);
    if (Dot3(toFurthest, toFurthest) - radiusSquared < 0.0f) {
        sub_140b94290(&self->inside, state, code);
        return kInside;
    }
    return kBoth;
}
}

extern "C" void sub_140b8fb70(Machine* self, const State* state, Code code, Box* box) {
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
            Box secondBox = *box;
            if (split.GetDirection().AxisCount() > 1) {
                // Planes between the axes don't change the box.
                sub_140b8fb70(self, state, split.first, &secondBox);
                code = split.second;
                continue;
            }
            const int axis = split.direction;
            box->high[axis] = PlaceOf(self, state, axis, split.firstEnds);
            secondBox.low[axis] = PlaceOf(self, state, axis, split.secondBegins);
            RunCuts(self, state, split.first, *box);
            RunCuts(self, state, split.second, secondBox);
            const Place second = Classify(self, state, split.second, secondBox);
            const Place first = Classify(self, state, split.first, *box);
            if (second == kBoth && first == kBoth) {
                sub_140b8fb70(self, state, split.second, &secondBox);
                code = split.first;
            } else if (second == kBoth) {
                code = split.second;
                *box = secondBox;
            } else if (first == kBoth) {
                code = split.first;
            } else {
                return;
            }
        } else if (IsBetween(command, kCutX, kCut24Z)) {
            RunCuts(self, state, code, *box);
            if (Classify(self, state, code, *box) != kBoth)
                return;
        } else if (IsBetween(command, kScale1, kScale4)) {
            for (int i = 0; i < 3; ++i) own.offsets[i] = state->offsets[i] + (code[1 + i] << state->shift);
            own.shift = state->shift - command;
            own.property = state->property;
            own.primitiveOffset = state->primitiveOffset;
            state = &own;
            code += 4;
        } else {
            __debugbreak();
        }
    }
}
