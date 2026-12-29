// name: GFxResourceId::GenerateIdString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775; declared unsigned int GFxResourceId::GenerateIdString(char *,unsigned __int64,char)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Derives a tag byte from *a1 (if a4 is 0), writes it to *a2, builds a local helper object, and returns a 32-bit result from it.
#include <stdint.h>
#include "global_names.h"

extern "C" void sub_140d70770(void** a);
extern "C" char* sub_140d729b0(char* a);
extern "C" char* sub_140d72a10(char* a, char* b, long long c);
extern "C" void sub_140d700e0(void* o, unsigned int w);
extern "C" char DAT_141a279a8[];

namespace {
struct Frame {
    void** vt;
    char p1[0x10];
    void* slot;
    char p2[6];
    unsigned char f;
    char p3[9];
    unsigned int v;
    char rest[0x28];  // retail slot rsp0-0x78 (room 0x70); ctor sub_140d700e0 writes up to +0x5d
};
}

extern "C" unsigned int sub_140d07aa0(unsigned int* self, char* pbuffer, long long bufferSize, char suffixLetter) {
    if (!suffixLetter) {
        int idType = *self & 0xFFF0000;
        if (idType == 0x50000)
            suffixLetter = 0x47;
        else if (idType == 0x60000 || idType == 0x90000)
            suffixLetter = 0x46;
        else
            suffixLetter = 0x49;
    }
    *pbuffer = suffixLetter;
    Frame o;
    sub_140d700e0(&o, *(unsigned short*)self);
    o.f |= 1;
    o.v = (o.v & 0xFFFFFFF0u) | 0x10u;
    (*(void (**)(void*))(*(char**)&o + 0x18))(&o);
    sub_140d72a10((char*)&o.slot, pbuffer + 1, bufferSize);
    unsigned int result = (unsigned int)(uintptr_t)sub_140d729b0((char*)&o);
    o.slot = vftable_GString_InitStruct;
    sub_140d70770((void**)&o);
    return result;
}
