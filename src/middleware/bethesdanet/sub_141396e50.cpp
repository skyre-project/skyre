// name: bnet::NotificationEvent::Notify  // src: GUESS (confidence: medium) (sub_141397090 calls it for the event it found by SystemId/MessageId: "Notification User %s - Notifying SystemId %d MessageId %d")
// sub_141396e50: tells the listeners of one notification event. Nothing happens without listeners. The event's factory makes the
// notification from the payload (taken by value) and the error handler (NotifyError for `user`); if it made none, that is all.
// Otherwise each listener's source gives its object, which the notification gets (slot 0 for all listeners but the last, slot 1
// for the last), and the object goes to the listener's queue (sub_1412dd9e0; for the last one through sub_141395230, which takes it
// by value). The notification is deleted at the end.
#include "bnet_support.h"

namespace {
// The payload the notification is made from (16 bytes, by value); src: SHAPE
struct Struct_141396e50_payload {
    void* unk00;                        // 00
    void* unk08;                        // 08
};

// What the factory gets to report errors with: NotifyError and the user; src: SHAPE
struct Struct_141396e50_handler {
    void (*call)();                     // 00
    void* user;                         // 08
};

// The notification the factory makes; src: SHAPE
struct Struct_141396e50_notification;
struct Struct_141396e50_notification_vtbl {
    void (*Add)(Struct_141396e50_notification* self, void* listenerObject);  // 00  // src: GUESS (low)
    void (*AddLast)(Struct_141396e50_notification* self, void* listenerObject);  // 08  // src: GUESS (low)
};
struct Struct_141396e50_notification {
    const Struct_141396e50_notification_vtbl* vtbl;  // 00
};

// Where a listener's object comes from; src: SHAPE
struct Struct_141396e50_source;
struct Struct_141396e50_source_vtbl {
    void* unk00[3];                     // 00
    bnet::OwnedPointer* (*Get)(Struct_141396e50_source* self, bnet::OwnedPointer* result);  // 18  // src: GUESS (low)
};
struct Struct_141396e50_source {
    const Struct_141396e50_source_vtbl* vtbl;  // 00
};

// A listener of the event; src: SHAPE
struct Struct_141396e50_listener {
    void* unk00;                        // 00
    void* queue;                        // 08  // src: GUESS (medium) (what sub_1412dd9e0 pushes the object to)
    Struct_141396e50_source* source;    // 10
    void* unk18;                        // 18
};
static_assert(offsetof(Struct_141396e50_listener, source) == 0x10 && sizeof(Struct_141396e50_listener) == 0x20, "Struct_141396e50_listener layout");

// A notification event (0x130 bytes, the items of sub_141397090's list); src: SHAPE
struct Struct_141396e50_event {
    unsigned short systemId;                                    // 00
    unsigned char pad02[2];                                     // 02
    unsigned short messageId;                                   // 04
    unsigned char pad06[2];                                     // 06
    bnet::OwnedPointer* (*create)(bnet::OwnedPointer* result, Struct_141396e50_payload* payload, Struct_141396e50_handler* handler);  // 08
    bnet::SmallVector<Struct_141396e50_listener, 8> listeners;  // 10
};
static_assert(offsetof(Struct_141396e50_event, listeners) == 0x10 && offsetof(Struct_141396e50_event, listeners.size) == 0x28 && sizeof(Struct_141396e50_event) == 0x130,
              "Struct_141396e50_event layout");

using Listener = Struct_141396e50_listener;
}  // namespace

extern "C" void bnet_NotificationUser_NotifyError_Thunk();  // 14138a660: NotifyError (a jump to sub_1413972d0)
extern "C" void bnet_JobQueueSet_Push_dd9e0(void** queue, bnet::OwnedPointer* object);  // 1412dd9e0: pushes the object; empties `object`
extern "C" void bnet_QueueCallback(Listener* listener, bnet::OwnedPointer* object);  // 141395230: the same with `object` by value

namespace {
__forceinline Listener* FirstListener(Struct_141396e50_event* self) {
    return self->listeners.IsInline() ? self->listeners.inlineItems : self->listeners.first;
}

__forceinline void TakeOver(bnet::OwnedPointer* self, bnet::OwnedPointer* other) {
    self->object = other->object;
    self->deleter = other->deleter;
    other->object = nullptr;
    other->deleter = nullptr;
}
}  // namespace

extern "C" void sub_141396e50(Struct_141396e50_event* self /* src: GUESS (high) */, void* user /* src: GUESS (high) */, Struct_141396e50_payload* payload /* src: GUESS (high) */) {
    if (self->listeners.size == 0)
        return;
    Struct_141396e50_handler handler = {bnet_NotificationUser_NotifyError_Thunk, user};  // src: GUESS (high)
    Struct_141396e50_payload argument = *payload;  // src: GUESS (high)
    bnet::OwnedPointer made;  // src: GUESS (high)
    bnet::OwnedPointer notification;  // src: GUESS (high)
    TakeOver(&notification, self->create(&made, &argument, &handler));
    made.Reset();
    Struct_141396e50_notification* const target = (Struct_141396e50_notification*)notification.object;  // src: GUESS (high)
    if (target) {
        Listener* const first = FirstListener(self);  // src: GUESS (high)
        Listener* const lastOne = first + (self->listeners.size - 1);  // src: GUESS (high)
        for (Listener* listener = first; listener != lastOne; ++listener) {
            bnet::OwnedPointer object;  // src: GUESS (high)
            listener->source->vtbl->Get(listener->source, &object);
            target->vtbl->Add(target, object.object);
            bnet::OwnedPointer passed;  // src: GUESS (high)
            TakeOver(&passed, &object);
            bnet_JobQueueSet_Push_dd9e0(&listener->queue, &passed);
            passed.Reset();
            object.Reset();
        }
        Listener* const last = FirstListener(self) + (self->listeners.size - 1);  // src: GUESS (high)
        bnet::OwnedPointer object;  // src: GUESS (high)
        last->source->vtbl->Get(last->source, &object);
        target->vtbl->AddLast(target, object.object);
        bnet::OwnedPointer passed;  // src: GUESS (high)
        TakeOver(&passed, &object);
        bnet_QueueCallback(last, &passed);
        object.Reset();
    }
    notification.Reset();
}
