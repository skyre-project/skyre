// name: bnet::Connection::IsLost  // src: GUESS (confidence: low) (no stream, or it has ended and nothing keeps it)
// Whether the connection's stream is gone. The shared pointer may change at any time, so it is copied under the library's spin lock.
#include "bnet_shared_ptr.h"

struct Stream {
    char unk00[0x48];                   // 00
    volatile bool unk48;                // 48
    volatile bool hasEnded;             // 49
};
static_assert(offsetof(Stream, hasEnded) == 0x49, "Stream layout");
struct Connection {
    char unk00[0x20];                   // 00
    msvc::SharedPointer stream;         // 20
};
static_assert(offsetof(Connection, stream) == 0x20, "Connection layout");
extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6: std::_Lock_shared_ptr_spin_lock
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc: std::_Unlock_shared_ptr_spin_lock

extern "C" bool sub_1413966d0(const Connection* self) {
    crt_Lock_shared_ptr_spin_lock();
    msvc::SharedPointer share;
    bnet::CopyShared(&share, &self->stream);
    crt_Unlock_shared_ptr_spin_lock();
    const Stream* stream = (const Stream*)share.object;
    bool isLost = !stream || (stream->hasEnded && !stream->unk48);
    if (share.count)
        share.count->Release();
    return isLost;
}
