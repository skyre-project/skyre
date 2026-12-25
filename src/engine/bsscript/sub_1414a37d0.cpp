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
        word += end >> 6;
        bit = end & 63;
    }
};

struct InstructionStream {
    unsigned unk0;
    uint16_t jumpTargetBits;            // 04
    uint8_t unk6;                       // 06  the two sizes that reading an operand needs
    uint8_t unk7;                       // 07
};

using ReadOperand = void (*)(BitReader* reader, unsigned bits, unsigned otherBits);

constexpr unsigned kOpcodeBits = 6;
constexpr unsigned kArgumentCountBits = 9;

enum Opcode : unsigned {
    kJump = 0x14,
    kJumpIfTrue = 0x15,
    kJumpIfFalse = 0x16,
    kCallMethod = 0x17,
    kCallParent = 0x18,
    kCallStatic = 0x19,
    kNumOpcodes = 0x24,
};

// The number of operands; calls have their arguments besides.
constexpr uint8_t kNumOperands[kNumOpcodes] = {
    0, 3, 3, 3, 3, 3, 3, 3, 3, 3,       // 00  nothing, arithmetic
    2, 2, 2, 2, 2,                      // 0A  not, negate, assign, cast
    3, 3, 3, 3, 3,                      // 0F  compare
    0, 1, 1,                            // 14  jump
    3, 2, 3, 1,                         // 17  call, return
    3, 3, 3,                            // 1B  join strings, get and set a property
    2, 2, 3, 3, 4, 4,                   // 1E  arrays
};

}  // namespace

extern "C" unsigned long long BitReader_ReadBits(void* reader, unsigned long long bits);  // 1414a3ab0: reads a number

static __forceinline unsigned ReadOpcode(BitReader* reader) {
    uint64_t bits = reader->word[0] >> reader->bit;
    if (reader->bit + kOpcodeBits > 64)
        bits += reader->word[1] << (64 - reader->bit);
    reader->Skip(kOpcodeBits);
    return (unsigned)bits & ((1 << kOpcodeBits) - 1);
}

extern "C" bool sub_1414a37d0(const InstructionStream* self, BitReader* reader, ReadOperand readOperand) {
    unsigned opcode = ReadOpcode(reader);
    if (opcode >= kNumOpcodes)
        return false;
    bool isCall = opcode == kCallMethod || opcode == kCallParent || opcode == kCallStatic;
    uint64_t numArguments = isCall ? BitReader_ReadBits(reader, kArgumentCountBits) : 0;
    for (unsigned i = 0; i < kNumOperands[opcode]; ++i)
        readOperand(reader, self->unk6, self->unk7);
    for (unsigned i = 0; i < numArguments; ++i)
        readOperand(reader, self->unk6, self->unk7);
    if (opcode == kJump || opcode == kJumpIfTrue || opcode == kJumpIfFalse)
        reader->Skip(self->jumpTargetBits);
    return true;
}
