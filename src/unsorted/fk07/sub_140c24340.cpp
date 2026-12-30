// name: CommandBuffer_EmitVec4IntEntry  // src: GUESS (confidence: medium) (writes a vec4 and an int at the cursor, stores opcode 0x1B, advances the cursor by 0x20)
// locals: src: GUESS (confidence: medium) (named from their use)
// Command buffer writer: emits 0x1B command entry (vec4 + int) and advances cursor by 0x20.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c24340_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c24340_v3 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char nextOutput[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c24340_v3) == 0x28, "Struct_140c24340_v3 layout");
}

namespace {
// Struct_140c24340_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c24340_a3 {
    void* current;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c24340_a3) == 0x8, "Struct_140c24340_a3 layout");
}

extern "C" char* sub_140c24340(const __m128* inVec /* src: GUESS (low) */, int value /* src: GUESS (low) */, Struct_140c24340_a3* object /* src: GUESS (low) */) {
    Struct_140c24340_v3* unk00 = (Struct_140c24340_v3*)object->current;
    *reinterpret_cast<__m128*>(unk00) = *inVec;
    float biasedX = *reinterpret_cast<float*>(unk00) + 1.192092896e-07f;
    *(int*)&unk00->unk10 = value;
    *reinterpret_cast<float*>(unk00) = biasedX;
    *reinterpret_cast<uint8_t*>(unk00) = 0x1B;
    char* result = (char*)&unk00->nextOutput;
    object->current = result;
    return result;
}
