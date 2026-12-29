// name: hkOstream::operator<<(bool)  // src: GUESS (confidence: high) (writes true or false)
#include <windows.h>
#include "types/hkOstream.h"


extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830

extern "C" void* sub_140aaef90(hkOstream* self /* src: GUESS (medium) */, bool b /* name src: FO4_PDB */) {
    const char* v3 = "false";
    if (b)
        v3 = "true";
    hkOstream_write_hkStringBuf_const((void**)self->writer, v3);
    return self;
}
