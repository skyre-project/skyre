// name: hkpMoppModifyVirtualMachine::queryAabbOnTree  // src: GUESS (confidence: medium) (sub_140b95f50 calls it with the box in the code's units)
// Goes through the parts of a MOPP that a box touches to take out primitives. The collector says for each one whether it goes. True if nothing
// is left of this part; the collector is told where a child begins that has nothing left while the other one stays.
#include <stddef.h>
#include "havok_mopp_commands.h"
#include "types/hkpMoppCode.h"

using namespace mopp;

namespace {
struct Collector {  // hkpMoppModifier  src: SHAPE
    virtual void slot000();
    virtual bool* shouldTerminalBeRemoved(bool* result, unsigned key, const int* properties);  // slot 001  src: GUESS (low)
    virtual void addTerminalRemoveInfo(int relativeAddress);  // slot 002  src: GUESS (low)
};
struct Machine {  // hkpMoppModifyVirtualMachine  src: SHAPE
    unsigned char _pad_0[0x20];
    int high[4];                        // 20  the box in the smallest steps
    int low[4];                         // 30
    const hkpMoppCode* code;            // 40
    unsigned char _pad_48[8];
    bool isRemoved;  // 50  the last terminal
    unsigned char _pad_51[7];
    Collector* collector;               // 58
    unsigned reindexingMask;            // 60  the bits of a key that name the chunk; 0 if the code has none
};
static_assert(offsetof(Machine, low) == 0x30 && offsetof(Machine, collector) == 0x58, "modify machine layout");
struct alignas(16) State {  // src: SHAPE
    int high[4];                        // 00  in the steps of this part of the code
    int low[4];                         // 10
    int offsets[3];                     // 20
    int primitiveOffset;                // 2C
    int shift;                          // 30
    int property;                       // 34
    int unk38[2];                       // 38
};
static_assert(sizeof(State) == 0x40, "modify state layout");

constexpr int kChunkShift = 9;  // a chunk has 512 bytes
constexpr int kChunkKeyShift = 8;  // and up to 256 primitives
constexpr int kChunkStartBytes = 5;
}

extern "C" bool* sub_140b96100(Machine* self, bool* result, const State* state, Code code, int chunkOffset) {
    State own;
    for (;;) {
        const unsigned command = code[0];
        Split split;
        int primitive;
        if (command == kReturn) {
            *result = self->isRemoved;
            return result;
        }
        // stack note: a state has room for one property, but the code can set four. Retail writes the second and third into the padding of
        // `own`, where nobody reads them, and the fourth over the saved RDI of its caller. RunCommon leaves all three out.
        if (RunCommon(code, state, own))
            continue;
        if (ReadTerminal(code, &primitive)) {
            const unsigned chunkBits = (unsigned)(chunkOffset >> kChunkShift << kChunkKeyShift) & self->reindexingMask;
            bool isRemoved;
            self->isRemoved = *self->collector->shouldTerminalBeRemoved(&isRemoved, chunkBits | (unsigned)(state->primitiveOffset + primitive), &state->property);
            *result = self->isRemoved;
            return result;
        }
        if (ReadSplit(code, &split)) {
            const bool isInFirst = split.GetDirection().Low(state->high, state->low) < split.firstEnds;
            const bool isInSecond = split.GetDirection().High(state->high, state->low) > split.secondBegins;
            if (!isInFirst && !isInSecond) {
                *result = false;
                return result;
            }
            bool buffer;
            const bool isFirstGone = isInFirst && *sub_140b96100(self, &buffer, state, split.first, chunkOffset);
            const bool isSecondGone = isInSecond && *sub_140b96100(self, &buffer, state, split.second, chunkOffset);
            if (isFirstGone && !isSecondGone)
                self->collector->addTerminalRemoveInfo((int)(split.first - self->code->data.items));
            if (isSecondGone && !isFirstGone)
                self->collector->addTerminalRemoveInfo((int)(split.second - self->code->data.items));
            *result = isFirstGone && isSecondGone;
            return result;
        }
        if (IsBetween(command, kScale1, kScale4)) {
            const int shift = state->shift + command;
            const int coarser = 16 - shift;
            for (int i = 0; i < 3; ++i) {
                own.offsets[i] = (state->offsets[i] + code[1 + i]) << command;
                own.low[i] = (self->low[i] >> coarser) - own.offsets[i];
                own.high[i] = (self->high[i] >> coarser) - own.offsets[i] + 1;
            }
            own.shift = shift;
            own.property = state->property;
            own.primitiveOffset = state->primitiveOffset;
            state = &own;
            code += 4;
        } else if (IsBetween(command, kCutX, kCutZ)) {
            const int axis = command - kCutX;
            if (state->high[axis] < code[1] || state->low[axis] >= code[2]) {
                *result = false;
                return result;
            }
            code += 3;
        } else if (IsBetween(command, kCut24X, kCut24Z)) {
            const int axis = command - kCut24X;
            if (self->high[axis] < Read24(code + 1) || self->low[axis] > Read24(code + 4)) {
                *result = false;
                return result;
            }
            code += 7;
        } else if (command == kJumpChunk || command == kJumpChunk32) {
            chunkOffset = command == kJumpChunk ? Read16(code + 1) << kChunkShift : Read32(code + 1);
            code = self->code->data.items + chunkOffset;
        } else if (command == kChunkStart) {
            code += kChunkStartBytes;
        } else {
            __debugbreak();
        }
    }
}
