// name: CreateSocketOperation  // src: GUESS (confidence: medium) (allocates 0x1E8 bytes, sets the vtables, makes a WSA event and hands the operation to the queue)
// Makes an operation for a socket that is not open yet and gives it to the queue of operations. Returns a handle to it.
#include "bnet_b_socket_operation.h"

extern "C" bnet::SocketHandle* sub_141479400(bnet::SocketTaskQueue* queue, void* const* callbackQueue, const bnet::SocketCallback* callback) {
    return bnet::StartSocketOperation(queue, callbackQueue, callback);
}
