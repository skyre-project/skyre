// name: bnet::Connection::SendMessage  // src: GUESS (confidence: medium) (sends the body with system and message number when connected, else reports the disconnect to the callback)
// sub_14139ab10: sends a message on a connection under its shared lock. When the connection is in its direct send state it
// frames the message through the transport; otherwise it queues it through sub_141397980 and completes the result.

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace {
// Struct_14139ab10_connection: the fields this function uses of its connection object, size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_14139ab10_connection {
    unsigned char _pad_0[0x30];
    void* transport;  // 30  // src: GUESS (confidence: low) (transport object the direct send goes through); name src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned char lock[0x8];            // 40  // src: GUESS (confidence: high) (SRW lock passed to the shared acquire and release)
    unsigned char isConnected;                // 48  // src: GUESS (confidence: medium) (nonzero: direct send path); name src: GUESS (medium)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_14139ab10_connection) == 0x50, "Struct_14139ab10_connection layout");
static_assert(offsetof(Struct_14139ab10_connection, transport) == 0x30, "unk30 offset");
static_assert(offsetof(Struct_14139ab10_connection, lock) == 0x40, "lock offset");
static_assert(offsetof(Struct_14139ab10_connection, isConnected) == 0x48, "unk48 offset");
}

extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared thunk; src: GUESS (confidence: high) (import thunk)
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared thunk; src: GUESS (confidence: high) (import thunk)
extern "C" void bnet_Connection_Touch(void* self);  // 14139adf0: src: GUESS (confidence: medium) (prepares the connection for the direct send)
extern "C" void bnet_Connection_ReportDisconnected(void* self, void* unk1, void* callback);  // 141397980: src: GUESS (confidence: medium) (queues the message)
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void* result);  // 1412ed570: src: GUESS (confidence: medium) (completes the result)
extern "C" void* SendFramedMessage(void* transport, void* result, unsigned short kind, unsigned short command, void* body, void* unk1, void* callback);  // 141420530: SendFramedMessage  // src: GUESS (confidence: medium) (frames the body and sends it through the transport)

extern "C" void* sub_14139ab10(void* self /* src: GUESS (high) */, void* result /* src: GUESS (high) */, unsigned short kind /* src: GUESS (medium) */,
                               unsigned short command /* src: GUESS (medium) */, const void* body /* src: GUESS (high) */,
                               void* unk1 /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    Struct_14139ab10_connection* connection = static_cast<Struct_14139ab10_connection*>(self);
    void* lock = connection->lock;
    if (lock)
        bnet_SharedMutex_lock_shared(lock);

    if (connection->isConnected) {
        bnet_Connection_Touch(self);
        alignas(16) float copy[4];
        _mm_store_ps(copy, _mm_loadu_ps(static_cast<const float*>(body)));
        SendFramedMessage(connection->transport, result, kind, command, copy, unk1, callback);
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    } else {
        bnet_Connection_ReportDisconnected(self, unk1, callback);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    }
    return result;
}
