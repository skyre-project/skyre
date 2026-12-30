// name: hkpMoppCodeGenerator::addCommand16  // src: HAVOK_SDK (called from a matched function 0.911; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppCodeGenerator::addCommand16(int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Pushes three bytes (a3 low, a3 high, a2) into a reverse-indexed buffer; flushes when full.
#include "types/hkpMoppCodeGenerator.h"
#include "types/Struct_14112ddc0.h"

extern "C" long long hkpMoppCodeGenerator_resize(void* self);  // 14112b220

extern "C" long long sub_14112ea80(hkpMoppCodeGenerator* object /* src: GUESS (low) */, char opByte /* src: GUESS (medium) */, short operandWord /* src: GUESS (medium) */) {
    hkpMoppCodeGenerator* p = object;
    unsigned char highByte = (unsigned int)(unsigned short)operandWord >> 8;
    *(char*)(p->unk10 - (long long)(p->unk14)++ + (long long)(p->unk18) - 1) = operandWord;
    if (p->unk14 >= p->unk10)
        hkpMoppCodeGenerator_resize(object);
    *(char*)(p->unk10 - (long long)(p->unk14)++ + (long long)(p->unk18) - 1) = highByte;
    if (p->unk14 >= p->unk10)
        hkpMoppCodeGenerator_resize(object);
    *(char*)(p->unk10 - (long long)(p->unk14)++ + (long long)(p->unk18) - 1) = opByte;
    int idx = p->unk14;
    if (idx >= p->unk10)
        return hkpMoppCodeGenerator_resize(object);
    return (long long)(unsigned int)idx;
}
