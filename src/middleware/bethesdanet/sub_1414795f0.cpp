// name: CreateSocketOperation  // src: GUESS (confidence: medium) (allocates 0x1E8 bytes, sets the vtables, makes a WSA event and hands the operation to the queue)
// Makes an operation for a socket that is not open yet and gives it to the queue of operations. The result owns a handle to it.
#include "bnet_b_socket_operation.h"

extern "C" void sub_141479060(void* handle);  // deletes the handle

extern "C" bnet::OwnedPointer* sub_1414795f0(bnet::OwnedPointer* result, bnet::SocketTaskQueue* queue, void* const* callbackQueue,
                                             const bnet::SocketCallback* callback) {
    result->object = bnet::StartSocketOperation(queue, callbackQueue, callback);
    result->deleter = sub_141479060;
    return result;
}
