// name: bnet::User::StartSession  // src: GUESS (confidence: low) (notes the time and sends the event for the start of a session, if there is telemetry; LogUserEvent calls it)
// Notes when the user's session begins and tells the server about it. The result is that operation, or none.
#include "bs_bnet_operation.h"
#include "msvc_steady_clock.h"

namespace {
struct User {
    unsigned char unk00[0x20];          // 00
    long long startTime;                // 20  in nanoseconds
    bool isStarted;                     // 28
};
struct Services {
    unsigned char unk0000[0xB958];      // 0000
    bool hasTelemetry;                  // B958  src: GUESS (low)
    bool isClosing;                     // B959  src: GUESS (low)
};
struct Engine {
    unsigned char unk0000[0x1A70];      // 0000
    Services* services;                 // 1A70
};
struct Callback;  // only passed on
}

extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570: constructor: no operation
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bnet::AsyncOperationProxy* sub_1412f69f0(bnet::AsyncOperationProxy* result, User* user, const Callback* callback);  // sends the event
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

namespace {
// The move assignment: the running operation points to the new handle.
__forceinline void MoveAssign(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other) {
    self->operation = other->operation;
    other->operation = bnet::kNoOperation;
    bnet::LinkNode* const link = &self->link;
    std_shared_ptr_dtor_84e80(link);
    bnet::LinkOwner* const owner = other->link.owner;
    if (owner)
        bnet_CriticalSection_Lock(owner->lock);
    link->owner = other->link.owner;
    link->target = other->link.target;
    link->linkedBy = other->link.linkedBy;
    if (link->target)
        link->target->linkedBy = link;
    other->link.linkedBy = nullptr;
    other->link.target = nullptr;
    other->link.owner = nullptr;
    if (owner)
        bnet_CriticalSection_Unlock(owner->lock);
}
}

extern "C" bnet::AsyncOperationProxy* sub_141305ca0(User* self, bnet::AsyncOperationProxy* result, const Callback* callback) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
    self->startTime = msvc::SteadyNow();
    const Services* const services = bnet_GetGlobalContext()->services;
    if (services && services->hasTelemetry && !services->isClosing) {
        bnet::AsyncOperationProxy sent;
        MoveAssign(result, sub_1412f69f0(&sent, self, callback));
        std_shared_ptr_dtor_84e80(&sent.link);
    }
    self->isStarted = true;
    return result;
}
