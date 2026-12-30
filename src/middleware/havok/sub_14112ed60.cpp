// name: hkpMoppCodeGenerator::addParam24  // src: HAVOK_SDK (between matched neighbours of the same object 0.898; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppCodeGenerator::addParam24(int))
// Writes the low 3 bytes of a2 (LSB first) into a reverse-indexed buffer at a1, flushing via sub_14112b220 when full.
#include "types/hkpMoppCodeGenerator.h"

namespace {
// Struct_put_byte_put_byte: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_put_byte_put_byte {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    char* unk18;                        // 18
};
}
extern "C" void hkpMoppCodeGenerator_resize(void* p);  // 14112b220

namespace {
__forceinline void put_byte(void* a1, char v) {
    char* s = (char*)a1;
    int pos = ((Struct_put_byte_put_byte*)s)->unk14;
    *(char*)(((Struct_put_byte_put_byte*)s)->unk18 + (long long)((Struct_put_byte_put_byte*)s)->unk10 - (long long)pos - 1) = v;
    ((Struct_put_byte_put_byte*)s)->unk14 = pos + 1;
    if (((Struct_put_byte_put_byte*)s)->unk14 >= ((Struct_put_byte_put_byte*)s)->unk10)
        hkpMoppCodeGenerator_resize(a1);
}
}

extern "C" void sub_14112ed60(hkpMoppCodeGenerator* codeGen /* src: GUESS (medium) */, int operand /* src: GUESS (medium) */) {
    put_byte(codeGen, operand & 0xFF);
    put_byte(codeGen, (operand >> 8) & 0xFF);
    put_byte(codeGen, (operand >> 16) & 0xFF);
}
