// name: hkSocket::WriterAdapter::write  // src: HAVOK_SDK (vtable slot 0x4 of hkSocket::WriterAdapter, declared by hkStreamWriter: std::int32_t write(void* buf, std::int32_t nbytes))
// Writes everything, or until the connection ends. Returns the number of bytes written.
#include "types/hkSocket.h"
#include "types/hkSocket__WriterAdapter.h"

extern "C" int sub_140ab84e0(hkSocket__WriterAdapter* self, const void* data, int byteCount) {
    int done = 0;
    while (done < byteCount) {
        const int sent = self->socket->write((char*)data + done, byteCount - done);
        done += sent;
        if (sent == 0)
            return done;
    }
    return byteCount;
}
