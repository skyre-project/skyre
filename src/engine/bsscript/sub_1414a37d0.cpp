// name: BSScript::ByteCode::PackedInstructionStream::ScanInstruction  // src: FO4_PDB (BSScript::ByteCode::PackedInstructionStream::ScanInstruction, callgraph sim 0.75)
// Passes over one instruction of a Papyrus function. The instructions are packed bit by bit: 6 bits for the kind, then the
// operands, then the target of a jump. False if there is no such kind.
#include <stdint.h>

namespace {

struct BitReader {
    const uint64_t* word;
    uint64_t bit;

    __forceinline void Skip(uint64_t bits) {
        uint64_t end = bit + bits;
        word += (int64_t)end >> 6;
        bit = end & 63;
    }
};

// field names: those of BSScript::ByteCode::PackedInstructionStream at the same offsets
struct InstructionStream {
    unsigned unk0;
    uint16_t jumpTargetBits;            // 04
    uint8_t localVariableBitCount;                       // 06  the two sizes that reading an operand needs
    uint8_t memberVariableBitCount;                       // 07
};

using ReadOperand = void (*)(BitReader* reader, unsigned bits, unsigned otherBits);

constexpr unsigned kOpcodeBits = 6;
constexpr unsigned kArgumentCountBits = 9;

// kinds: 0 nothing; 1-9 arithmetic; 10-14 not, negate, assign, cast; 15-19 compare; 20-22 jumps; 23-25 calls
// (method, parent, static); 26 return; 27-29 join strings, get and set a property; 30-35 arrays
enum Opcode : int {
    kCallParent = 24,
};

}  // namespace

extern "C" unsigned long long BitReader_ReadBits(void* reader, unsigned long long bits);  // 1414a3ab0: reads a number

static __forceinline uint64_t ReadOpcode(BitReader* reader, uint64_t bits) {
    uint64_t end = reader->bit + bits;
    uint64_t value = *reader->word >> reader->bit;
    if (end > 64)
        value += reader->word[1] << (64 - reader->bit);
    const uint64_t* next = reader->word + (end >> 6);
    reader->bit = end & 63;
    reader->word = next;
    return value & 63;
}

// body: MUDCRAB (unmapped/support/PackedInstructionStream_14a37d0.cpp)
extern "C" bool sub_1414a37d0(const InstructionStream* self, BitReader& reader, ReadOperand readOperand) {
    bool ok = true;
    int opcode = (int)ReadOpcode(&reader, kOpcodeBits);
    switch (opcode) {
    case 34: case 35:
        readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
    case 15: case 16: case 17: case 18: case 19: case 27: case 28: case 29: case 32: case 33:
        readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
    case 10: case 11: case 12: case 13: case 14: case 30: case 31:
        readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
    case 26:
        readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
    case 0:
        break;
    case 20:
        reader.Skip(self->jumpTargetBits);
        break;
    case 21: case 22:
        readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
        reader.Skip(self->jumpTargetBits);
        break;
    case 23: case 24: case 25: {
        uint64_t numArguments = BitReader_ReadBits(&reader, kArgumentCountBits);
        if (opcode != kCallParent)
            readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
        readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
        readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
        for (unsigned i = 0; i < numArguments; ++i)
            readOperand(&reader, self->localVariableBitCount, self->memberVariableBitCount);
        break;
    }
    default:
        ok = false;
        break;
    }
    return ok;
}
