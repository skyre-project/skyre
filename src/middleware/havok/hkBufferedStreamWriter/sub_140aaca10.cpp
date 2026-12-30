// name: hkBufferedStreamWriter::write  // src: HAVOK_SDK (vtable slot 0x4 of hkBufferedStreamWriter, declared by hkStreamWriter: std::int32_t write(void* buf, std::int32_t nbytes))
// locals: src: GUESS (confidence: medium) (named from their use)
// Buffered copy into a ring-style window (a1: +0x18 base, +0x20 cursor, +0x24 end); returns unconsumed count.
#include "types/hkBufferedStreamWriter.h"
#include <stddef.h>

extern "C" void hkString_memCpy(char* a, const char* b, unsigned c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140aaca10(hkBufferedStreamWriter* self, const char* buffer, int nbytes) {
    unsigned int result = nbytes;
    int freeSpace = self->bufCapacity - self->bufSize;
    int count = nbytes;
    int bufSize;
    if (nbytes <= freeSpace)
        goto LABEL_4;
    for (;;) {
        hkString_memCpy(self->buf + self->bufSize, buffer, (unsigned)freeSpace);
        self->bufSize += freeSpace;
        bufSize = self->bufSize;
        count -= freeSpace;
        buffer += freeSpace;
        if (self->flushBuffer() != bufSize) {
            result -= count;
            return (int)result;
        }
        freeSpace = self->bufCapacity - self->bufSize;
        if (count <= freeSpace)
            break;
    }
LABEL_4:
    hkString_memCpy(self->buf + self->bufSize, buffer, (unsigned)count);
    self->bufSize += count;
    return (int)result;
}
