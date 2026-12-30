// name: hkpMoppCodeGenerator::addCommand32  // src: HAVOK_SDK (called from a matched function 0.859; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppCodeGenerator::addCommand32(int,unsigned int))
// sub_14112ebf0: emit 5 bytes (a3 low..high, then a2) into a reverse-filled buffer, flushing when full.
#include "types/hkpMoppCodeGenerator.h"
#include <windows.h>

namespace {
// Struct_PutByte_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_PutByte_a0 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    char* unk18;                        // 18
};
}

extern "C" long long hkpMoppCodeGenerator_resize(char* self);  // 14112b220

namespace {
__forceinline void PutByte(char* s, unsigned char v) {
    long long pos = ((Struct_PutByte_a0*)s)->unk14;
    long long idx = ((Struct_PutByte_a0*)s)->unk10 - pos;
    char* buf = ((Struct_PutByte_a0*)s)->unk18;
    buf[idx - 1] = v;
    ++((Struct_PutByte_a0*)s)->unk14;
    if (((Struct_PutByte_a0*)s)->unk14 >= ((Struct_PutByte_a0*)s)->unk10)
        hkpMoppCodeGenerator_resize(s);
}
}

extern "C" long long sub_14112ebf0(hkpMoppCodeGenerator* self /* src: GUESS (medium) */, char opcode /* src: GUESS (medium) */, int operand /* src: GUESS (medium) */) {
    PutByte((char*)self, operand);
    PutByte((char*)self, (unsigned)operand >> 8);
    PutByte((char*)self, (unsigned)operand >> 16);
    PutByte((char*)self, (unsigned)operand >> 24);
    PutByte((char*)self, opcode);
    unsigned int pos = self->codeSize;
    if ((int)pos >= self->bufferSize)
        return hkpMoppCodeGenerator_resize((char*)self);
    return pos;
}
