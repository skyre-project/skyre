#include "types/hkOstream.h"
// name: hkOstream::operator<<(char)  // src: HAVOK_SDK (between matched neighbours of the same object 0.783; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & hkOstream::operator<<(char))
// sub_140aaef10: calls this->[0x10]->vfunc[+0x18](obj), then returns a2.

extern "C" __int64 sub_140aaef10(hkOstream* self /* src: GUESS (medium) */, __int64 stream /* src: GUESS (medium) */) {
    void* obj = self->writer;
    (*(void (**)(void*))(*(char**)obj + 0x18))(obj);
    return stream;
}
