// name: hkBufferedStreamReader::read  // src: HAVOK_SDK (vtable slot 0x4 of hkBufferedStreamReader, declared by hkStreamReader: std::int32_t read(void* buf, std::int32_t nbytes))
// Copies the next bytes to `data` and fills the buffer again whenever it is used up. Returns how many bytes there were.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkBufferedStreamReader.h"

extern "C" void hkString_memCpy(void* destination, const void* source, int byteCount);  // 140aa5f70: hkString::memCpy

static __forceinline void TakeBytes(hkBufferedStreamReader* self, char* destination, int numBytes) {
    hkString_memCpy(destination, self->buf.begin + self->buf.current, numBytes);
    self->buf.current += numBytes;
}

extern "C" int sub_140aac3c0(hkBufferedStreamReader* self, char* data, int numBytes) {
    int numMissing = numBytes;
    int numInBuffer = self->buf.size - self->buf.current;
    while (numMissing > numInBuffer) {
        TakeBytes(self, data, numInBuffer);
        data += numInBuffer;
        numMissing -= numInBuffer;
        if (self->refillBuffer(-1) != 0)
            return numBytes - numMissing;
        numInBuffer = self->buf.size - self->buf.current;
    }
    TakeBytes(self, data, numMissing);
    return numBytes;
}
