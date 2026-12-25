// name: GFxAmpMemSegment::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.707; declared void GFxAmpMemSegment::Read(GFile &,unsigned long))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFile.h"
#include "types/GFxAmpMemSegment.h"
extern "C" long long sub_140e5d9d0(GFxAmpMemSegment* self, GFile* text) {
    typedef void (*ReadFn)(void*, void*, int);
    long long addr;
    unsigned char b;
    addr = 0;
    (*(ReadFn*)((*(char**)text) + 0x50))(text, &addr, 8);
    self->Addr = addr;
    addr = 0;
    (*(ReadFn*)((*(char**)text) + 0x50))(text, &addr, 8);
    self->Size = addr;
    b = 0;
    (*(ReadFn*)((*(char**)text) + 0x50))(text, &b, 1);
    self->Type = b;
    addr = 0;
    (*(ReadFn*)((*(char**)text) + 0x50))(text, &addr, 8);
    self->HeapId = addr;
    return addr;
}
