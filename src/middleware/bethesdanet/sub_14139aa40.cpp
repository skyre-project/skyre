// name: bnet::Connection::SendNotification  // src: GUESS (confidence: medium) (the socket's Send, sub_141420400, or 'WebSocket disconnected' for the callback)
// Sends a notification if the socket is connected; if not, the callback hears of it at once, and there is no operation.
#include <stddef.h>
#include "bs_bnet_operation.h"

namespace {
struct Socket;  // only passed on
struct Callback;  // only passed on
struct Payload;
struct Connection {
    unsigned char unk00[0x30];          // 00
    Socket* socket;                     // 30
    unsigned char unk38[8];             // 38
    void* lock;                         // 40  an SRWLOCK
    bool isConnected;                   // 48
};
static_assert(offsetof(Connection, lock) == 0x40 && offsetof(Connection, isConnected) == 0x48, "Connection layout");
}

extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared
extern "C" long long bnet_Connection_ReportDisconnected(Connection* self, const Payload* payload, const Callback* callback);  // 141397980: reports 'WebSocket disconnected'
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570: constructor: no operation
extern "C" void bnet_Connection_Touch(Connection* self);  // 14139adf0: notes when it was used last
extern "C" void* NotificationWebSocket_Send_20400(Socket* self, bnet::AsyncOperationProxy* result, unsigned short system, unsigned short message, const Payload* payload,
                                                  const Callback* callback);  // NotificationWebSocket::Send

namespace {
struct SharedLock {
    void* lock;
    __forceinline explicit SharedLock(void* target) : lock(target) {
        if (lock)
            bnet_SharedMutex_lock_shared(lock);
    }
    __forceinline ~SharedLock() {
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    }
};
}

extern "C" bnet::AsyncOperationProxy* sub_14139aa40(Connection* self, bnet::AsyncOperationProxy* result, unsigned short system, unsigned short message,
                                                    const Payload* payload, const Callback* callback) {
    SharedLock hold(&self->lock);
    if (!self->isConnected) {
        bnet_Connection_ReportDisconnected(self, payload, callback);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
        return result;
    }
    bnet_Connection_Touch(self);
    NotificationWebSocket_Send_20400(self->socket, result, system, message, payload, callback);
    return result;
}
