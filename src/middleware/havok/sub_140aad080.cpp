// name: hkSeekableStreamReader::setMark  // src: HAVOK_SDK (vtable slot 0x7 of hkSeekableStreamReader, declared by hkStreamReader: std::int32_t setMark(std::int32_t markLimit))
// sub_140aad080: calls vtable slot +0x58 on this, stores int result at this+0x10, returns result == -1.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/hkSeekableStreamReader.h"
extern "C" unsigned int sub_140aad080(hkSeekableStreamReader* p) {
    int v = (int)p->tell();
    p->markPos = v;
    return (unsigned int)(bool)(v == -1);
}
