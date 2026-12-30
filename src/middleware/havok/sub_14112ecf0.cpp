// name: hkpMoppCodeGenerator::addCommand8  // src: HAVOK_SDK (between matched neighbours of the same object 0.950; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppCodeGenerator::addCommand8(int,int))
// Ring-buffer push of two bytes (a3 then a2) into {buf@+0x18, limit@+0x10, idx@+0x14}; flush via sub_14112b220 when full.
#include "types/hkpMoppCodeGenerator.h"
#include "types/Struct_14112ddc0.h"

extern "C" __int64 hkpMoppCodeGenerator_resize(void* self);  // 14112b220

extern "C" __int64 sub_14112ecf0(hkpMoppCodeGenerator* self, char code /* src: GUESS (low) */, char dataByte /* src: GUESS (medium) */) {
    hkpMoppCodeGenerator* p = self;
    *(char*)((char*)(p->unk18) + (long long)p->unk10 - (long long)(p->unk14)++ - 1) = dataByte;
    if (p->unk14 >= p->unk10)
        hkpMoppCodeGenerator_resize(self);
    *(char*)((char*)(p->unk18) + (long long)p->unk10 - (long long)(p->unk14)++ - 1) = code;
    long long result = (unsigned int)p->unk14;
    if ((int)result >= p->unk10)
        return hkpMoppCodeGenerator_resize(self);
    return result;
}
