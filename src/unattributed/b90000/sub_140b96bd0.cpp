// name: hkpMoppKDopGeometriesVirtualMachine::queryMoppKDopGeometriesOnTree  // src: GUESS (confidence: medium) (query, sub_140b96ad0, calls it with the planes of the whole space)
// Goes through a whole MOPP with the planes that hold in every part of it, and has them stored for the parts and primitives asked for.
#include <stddef.h>
#include "havok_mopp_commands.h"
#include "havok_mopp_machine.h"

using namespace mopp;

namespace {
struct Result {  // src: SHAPE
    unsigned char unk00[0x70];
};
struct Machine {  // hkpMoppKDopGeometriesVirtualMachine  src: SHAPE
    unsigned char _pad_0[0x18];
    float stepWidth;  // 18
    unsigned char _pad_1C[0x14];
    int primitive;  // 30
    unsigned char _pad_34[0x14];
    Result* nextResult;                 // 48
    float planes[13][2];                // 50  the lower and the upper limit in 13 directions
    int level;                          // B8
    unsigned _pad_BC;
    int maxLevel;                       // C0  0: any
    bool keepsOnlyPath;                 // C4  src: GUESS (low)
    unsigned char _pad_C5[7];
    bool isDone;  // CC
};
static_assert(offsetof(Machine, planes) == 0x50 && offsetof(Machine, maxLevel) == 0xC0 && offsetof(Machine, isDone) == 0xCC, "kdop machine layout");

constexpr int kNoPrimitive = -1;
}

extern "C" void hkpMoppKDopGeometriesVirtualMachine_pushKDop(Machine* self, bool isLeaf, int primitive);  // 140b97760: pushKDop
extern "C" void hkpMoppKDopGeometriesVirtualMachine_addHit(Machine* self, int primitive, const int* property);  // 140b97660: addHit
extern "C" void sub_140b96bd0(Machine* self, const QueryState* state, Code code);

namespace {
// Runs what comes behind a cut, with closer planes. Its result goes away again if only the path is asked for; for a cut in 24 bits retail does
// not look whether the search is over by then.
template <bool kKeepsWhenDone>
__forceinline void RunCut(Machine* self, const QueryState* state, Code code, float (&planes)[2], float low, float high) {
    const bool isStored = !self->maxLevel || self->level < self->maxLevel;
    if (isStored)
        hkpMoppKDopGeometriesVirtualMachine_pushKDop(self, false, kNoPrimitive);
    const float lowBefore = planes[0], highBefore = planes[1];
    planes[0] = low;
    planes[1] = high;
    ++self->level;
    sub_140b96bd0(self, state, code);
    --self->level;
    if (isStored && self->keepsOnlyPath && !(kKeepsWhenDone && self->isDone))
        --self->nextResult;
    planes[0] = lowBefore;
    planes[1] = highBefore;
}
}

extern "C" void sub_140b96bd0(Machine* self, const QueryState* state, Code code) {
    QueryState own;
    while (!self->isDone) {
        const unsigned command = code[0];
        const int shift = 16 - state->shift;
        Split split;
        int primitive;
        if (RunCommon(code, state, own))
            continue;
        if (ReadSplit(code, &split)) {
            const int offset = split.GetDirection().Project(state->offsets);
            float firstEnds, secondBegins;
            if (split.GetDirection().AxisCount() > 1) {
                firstEnds = (float)(split.firstEnds << shift) + (float)offset;
                secondBegins = (float)(split.secondBegins << shift) + (float)offset;
            } else {
                secondBegins = (float)(offset + (split.secondBegins << shift));
                if (IsBetween(command, kSingleSplitX, kSingleSplitZ))
                    firstEnds = (float)(1 << shift) + secondBegins;
                else
                    firstEnds = (float)(offset + (split.firstEnds << shift));
            }
            float(&planes)[2] = self->planes[split.direction];
            const float highBefore = planes[1];
            planes[1] = firstEnds * self->stepWidth;
            sub_140b96bd0(self, state, split.first);
            planes[1] = highBefore;
            const float lowBefore = planes[0];
            planes[0] = secondBegins * self->stepWidth;
            sub_140b96bd0(self, state, split.second);
            planes[0] = lowBefore;
            return;
        }
        if (command <= kScale4) {  // this machine has no return; 0 is a scale that changes nothing
            for (int i = 0; i < 3; ++i) own.offsets[i] = state->offsets[i] + (code[1 + i] << shift);
            own.shift = state->shift + command;
            own.property = state->property;
            own.primitiveOffset = state->primitiveOffset;
            state = &own;
            code += 4;
        } else if (IsBetween(command, kCutX, kCutZ)) {
            const int axis = command - kCutX;
            const float low = (float)(state->offsets[axis] + (code[1] << shift)) * self->stepWidth;
            const float high = (float)(state->offsets[axis] + (code[2] << shift)) * self->stepWidth;
            RunCut<true>(self, state, code + 3, self->planes[axis], low, high);
            return;
        } else if (IsBetween(command, kCut24X, kCut24Z)) {
            const float low = (float)Read24(code + 1) * self->stepWidth;
            const float high = (float)Read24(code + 4) * self->stepWidth;
            RunCut<false>(self, state, code + 7, self->planes[command - kCut24X], low, high);
            return;
        } else if (command != kTerminal32 && ReadTerminal(code, &primitive)) {
            self->primitive = state->primitiveOffset + primitive;
            hkpMoppKDopGeometriesVirtualMachine_addHit(self, self->primitive, &state->property);
            self->primitive = kNoPrimitive;
            return;
        } else {
            __debugbreak();
        }
    }
}
