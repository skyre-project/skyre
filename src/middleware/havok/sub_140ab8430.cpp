// name: hkSocket::ReaderAdapter::read  // src: HAVOK_SDK (vtable slot 0x4 of hkSocket::ReaderAdapter, declared by hkStreamReader: std::int32_t read(void* buf, std::int32_t nbytes))
// Reads until the buffer is full or the connection ends. Returns the number of bytes read.
#include "types/hkSocket.h"
#include "types/hkSocket__ReaderAdapter.h"

extern "C" int sub_140ab8430(hkSocket__ReaderAdapter* self, void* buffer, int byteCount) {
    int done = 0;
    while (done < byteCount) {
        const int received = self->socket->read((char*)buffer + done, byteCount - done);
        done += received;
        if (received == 0)
            return done;
    }
    return byteCount;
}
