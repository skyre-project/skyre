// name: hkpMoppDefaultAssembler::addDataOffset  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared int hkpMoppDefaultAssembler::addDataOffset(int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14112e380: write two bytes (low, high of a3) into buffer at a1->+0x20, flush on full, then emit tag 0xD via sub_14112ea80; returns 5.
#include "types/hkpMoppDefaultAssembler.h"
#include "types/hkpMoppCodeGenerator.h"
#include <windows.h>

extern "C" void hkpMoppCodeGenerator_resize(void*);  // 14112b220
extern "C" void hkpMoppCodeGenerator_addCommand16(void*, unsigned, unsigned);  // 14112ea80
extern "C" long long sub_14112e380(hkpMoppDefaultAssembler* self /* src: GUESS (medium) */, unsigned offset /* src: GUESS (medium) */, short count /* src: GUESS (medium) */) {
    char highByte = count >> 8;
    hkpMoppCodeGenerator* unk20 = (hkpMoppCodeGenerator*)(char*)self->codeGenerator;
    *(char*)((char*)unk20->codeBuffer - (int)(unk20->codeSize)++ + unk20->bufferSize - 1) = count;
    if (unk20->codeSize >= unk20->bufferSize)
        hkpMoppCodeGenerator_resize(unk20);
    hkpMoppCodeGenerator* object = (hkpMoppCodeGenerator*)(char*)self->codeGenerator;
    *(char*)((char*)object->codeBuffer - (int)(object->codeSize)++ + object->bufferSize - 1) = highByte;
    if (object->codeSize >= object->bufferSize)
        hkpMoppCodeGenerator_resize(object);
    hkpMoppCodeGenerator_addCommand16((char*)self->codeGenerator, 0xD, offset);
    return 5;
}
