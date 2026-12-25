// name: GFxAmpMemItemExtra::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.746; declared void GFxAmpMemItemExtra::Read(GFile &,unsigned long))
// Reads 1 or 6 dwords from a stream vfunc (+0x50) into a1[4..9]; returns last value read.
#include "types/GFile.h"
typedef void (*StreamReadFn)(void*, unsigned int*, int);

extern "C" unsigned int sub_140e5d8e0(unsigned int* self, GFile* text, unsigned int version) {
    unsigned int v = 0;
    unsigned int result;
    (*(StreamReadFn*)((char*)*(void**)text + 0x50))(text, &v, 4);
    result = v;
    self[4] = v;
    if (version > 0xB) {
        v = 0;
        (*(StreamReadFn*)((char*)*(void**)text + 0x50))(text, &v, 4);
        self[5] = v;
        v = 0;
        (*(StreamReadFn*)((char*)*(void**)text + 0x50))(text, &v, 4);
        self[6] = v;
        v = 0;
        (*(StreamReadFn*)((char*)*(void**)text + 0x50))(text, &v, 4);
        self[7] = v;
        v = 0;
        (*(StreamReadFn*)((char*)*(void**)text + 0x50))(text, &v, 4);
        self[8] = v;
        v = 0;
        (*(StreamReadFn*)((char*)*(void**)text + 0x50))(text, &v, 4);
        result = v;
        self[9] = v;
    }
    return result;
}
