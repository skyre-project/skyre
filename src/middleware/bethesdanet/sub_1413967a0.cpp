// name: bnet::Connection::IsClosing  // src: GUESS (confidence: low) (a flag, or the object of the shared pointer at +20 is gone or has ended)
// Whether the connection is closing or gone. The shared pointer may change at any time, so it is copied under the library's spin lock.
#include "bnet_shared_ptr.h"

struct Stream {
    char unk00[0x30];                   // 00
    void* socket;                       // 30
    char unk38[0x11];                   // 38
    volatile bool hasEnded;             // 49
};
static_assert(offsetof(Stream, hasEnded) == 0x49, "Stream layout");
struct Connection {
    char unk00[0x18];                   // 00
    volatile bool isClosing;            // 18
    char unk19[7];                      // 19
    msvc::SharedPointer stream;         // 20
};
static_assert(offsetof(Connection, stream) == 0x20, "Connection layout");
extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6: std::_Lock_shared_ptr_spin_lock
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc: std::_Unlock_shared_ptr_spin_lock
extern "C" bool sub_141418960(void* socket);

static __forceinline bool HasEnded(const Stream* stream) {
    return !stream || !stream->socket || sub_141418960(stream->socket) || stream->hasEnded;
}

extern "C" bool sub_1413967a0(const Connection* self) {
    crt_Lock_shared_ptr_spin_lock();
    msvc::SharedPointer stream;
    bnet::CopyShared(&stream, &self->stream);
    crt_Unlock_shared_ptr_spin_lock();
    bool isClosing = self->isClosing || HasEnded((const Stream*)stream.object);
    if (stream.count)
        stream.count->Release();
    return isClosing;
}
