// name: Operation::Operation  // src: GUESS (confidence: medium) (constructor: keeps a share of the session and a copy of the callback, then wakes the session's notifications)
// Makes an operation of a session: keeps the session and a copy of the callback, which gets the operation's number.
#include "bnet_b_async_operation.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"

struct Callback;
struct CallbackVtbl {
    void* slots00[3];                   // 00
    void (*MakeCopy)(const Callback* self, bnet::OwnedPointer* result);  // 18  the callback that stays with the request
};
struct Callback {
    const CallbackVtbl* vtbl;           // 00
    char unk08[0x70];                   // 08
    void* operationId;                  // 78
};
struct SessionOperation {
    bnet::RequestOperation base;        // 00
    msvc::SharedPointer session;        // 40
    void* unk50;                        // 50
    bnet::OwnedPointer callback;        // 58
};
static_assert(sizeof(SessionOperation) == 0x68, "SessionOperation layout");

extern "C" void* bnet_Session_GetNotifications(void* session);  // 141308a40: its notifications
extern "C" void NotificationUser_Terminate(void* notifications);  // 14139ae70: ends the user data if that was not done yet
extern "C" char DAT_141b164c8[];  // vtables of the class
extern "C" char DAT_141b16500[];

// `session` is a parameter that the caller passes by value: its share ends here.
extern "C" SessionOperation* sub_1414359b0(SessionOperation* self, msvc::SharedPointer* session, void* const* unk50, const Callback* callback) noexcept {
    bnet::ConstructBase(&self->base);
    bnet::Construct(&self->base.async);
    self->base.vtbl = bnet_TerminateNotificationsOperation_vftable;
    self->base.async.vtbl = bnet_TerminateNotificationsOperation_vftable_for_Observable;
    bnet::CopyShared(&self->session, session);
    self->unk50 = *unk50;
    callback->vtbl->MakeCopy(callback, &self->callback);
    ((Callback*)self->callback.object)->operationId = self->base.async.id;
    NotificationUser_Terminate(bnet_Session_GetNotifications(self->session.object));
    if (session->count)
        session->count->Release();
    return self;
}
