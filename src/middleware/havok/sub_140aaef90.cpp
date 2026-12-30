// name: hkOstream::operator<<(bool)  // src: GUESS (confidence: high) (writes true or false)
#include <windows.h>
#include "types/hkOstream.h"


extern "C" void hkOstream_write_hkStringBuf_const(void** sb, const char* p2);  // 140aaf830

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140aaef90(hkOstream* self /* src: GUESS (medium) */, bool b /* name src: FO4_PDB */) {
    const char* boolText = "false";
    if (b)
        boolText = "true";
    hkOstream_write_hkStringBuf_const((void**)self->writer, boolText);
    return self;
}
