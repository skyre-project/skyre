// name: hkpMoppDefaultAssembler::addReoffset  // src: GUESS (confidence: medium) (emits MOPP opcode 9/0xA/0xB = reoffset 8/16/32 with the value through hkpMoppCodeGenerator; called from sub_14112c360 when reoffset != 0)
// sub_14112dea0: writes a MOPP "reoffset" command into the code generator of the assembler; one byte value plus opcode 9 when it fits
// in 8 bits, otherwise the 16-bit (0xA) or 32-bit (0xB) command form.
#include <cstddef>

namespace {
// the code generator the assembler writes into; bytes are put from the end of the buffer backwards; src: SHAPE (unk<offset>)
struct Struct_14112dea0_codeGenerator {
    unsigned char _pad_0[0x10];
    int capacity;                       // 10  // src: GUESS (confidence: high) (resize is called when size reaches it)
    int size;                           // 14  // src: GUESS (confidence: high) (incremented after every byte)
    unsigned char* buffer;              // 18  // src: GUESS (confidence: high) (bytes are written at buffer[capacity - size - 1])
};
static_assert(offsetof(Struct_14112dea0_codeGenerator, capacity) == 0x10, "capacity");
static_assert(offsetof(Struct_14112dea0_codeGenerator, size) == 0x14, "size");
static_assert(offsetof(Struct_14112dea0_codeGenerator, buffer) == 0x18, "buffer");
static_assert(sizeof(Struct_14112dea0_codeGenerator) == 0x20, "Struct_14112dea0_codeGenerator layout");

// the part of the assembler this function uses; src: SHAPE (unk<offset>)
struct Struct_14112dea0_assembler {
    unsigned char _pad_0[0x20];
    Struct_14112dea0_codeGenerator* generator;  // 20  // src: GUESS (confidence: high) (every command goes through it)
};
static_assert(offsetof(Struct_14112dea0_assembler, generator) == 0x20, "generator");
static_assert(sizeof(Struct_14112dea0_assembler) == 0x28, "Struct_14112dea0_assembler layout");
}

extern "C" void hkpMoppCodeGenerator_resize(void* generator);  // 14112b220: hkpMoppCodeGenerator::resize
extern "C" void hkpMoppCodeGenerator_addCommand16(void* generator, unsigned int opcode, unsigned int value);  // 14112ea80: hkpMoppCodeGenerator::addCommand16
extern "C" void hkpMoppCodeGenerator_addCommand32(void* generator, unsigned int opcode, unsigned int value);  // 14112ebf0: hkpMoppCodeGenerator::addCommand32

namespace {
// puts one byte in front of the code written so far and grows the buffer when it is full
static __forceinline void PushByte(Struct_14112dea0_codeGenerator* generator, unsigned char value) {
    generator->buffer[(long long)generator->capacity - (long long)generator->size - 1] = value;
    ++generator->size;
    if (generator->size >= generator->capacity)
        hkpMoppCodeGenerator_resize(generator);
}
}

extern "C" void sub_14112dea0(Struct_14112dea0_assembler* self /* src: GUESS (high) */, unsigned int reoffset /* src: GUESS (high) */) {
    if (reoffset < 0x100) {
        Struct_14112dea0_codeGenerator* generator = self->generator;
        PushByte(generator, (unsigned char)reoffset);
        PushByte(generator, 9);
        return;
    }
    if (reoffset < 0x10000) {
        hkpMoppCodeGenerator_addCommand16(self->generator, 0xA, reoffset);
        return;
    }
    hkpMoppCodeGenerator_addCommand32(self->generator, 0xB, reoffset);
}
