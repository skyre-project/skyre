// bnet_connection_message.h -- a message for the other side of a connection: how one is made and queued while the message's name has no
// number yet. With a number it is sent at once. src: GUESS (confidence: medium) (from what the two senders do)
#pragma once
#include "slots.h"
#include "bnet_b_async_operation.h"
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"

namespace bnet {

struct Argument;     // only passed on
struct SystemNames;  // the library's, it gives names numbers
struct NameId {
    unsigned short id;  // 0
    bool isKnown;       // 2
};
struct TextView {
    const char* text;  // 00
    size_t length;     // 08
};
using ShortText = FixedString<40>;

struct Client;
struct ConnectionUser {
    Client* client;                 // 00
    msvc::SharedPointer weakOwner;  // 08  a weak pointer
};
struct Connection {
    char unk00[0x18];      // 00
    ConnectionUser* user;  // 18
};

struct MessageRequest {
    const void* vtbl;                        // 000
    void* error;                             // 008
    bool isStarted;                          // 010
    bool isFinished;                         // 011
    char pad012[6];                          // 012
    const void* asyncVtbl;                   // 018
    unsigned long long operationId;          // 020
    char unk028[0x18];                       // 028
    SystemNames* names;                      // 040
    ShortText host;                          // 048
    ShortText name;                          // 090
    unsigned short kind;                     // 0D8
    unsigned long long target;               // 0E0  only if hasTarget
    bool hasTarget;                          // 0E8
    char pad0E9[7];                          // 0E9
    char body[0x220];                        // 0F0  a FixedString<512>
    msvc::SharedPointer owner;               // 310  a weak pointer
    Argument* unk320;                        // 320
    OwnedPointer callback;                   // 328
};
static_assert(offsetof(MessageRequest, names) == 0x40 && offsetof(MessageRequest, target) == 0xE0 && offsetof(MessageRequest, body) == 0xF0, "MessageRequest layout");
static_assert(offsetof(MessageRequest, owner) == 0x310 && sizeof(MessageRequest) == 0x338, "MessageRequest layout");

struct CallbackSource {
    struct Vtbl {
        void* slots00[3];                                                         // 00
        OwnedPointer* (*Clone)(const CallbackSource* self, OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
struct Library {
    char unk0000[0x1A70];  // 0000
    char* service;         // 1A70
};
constexpr size_t kSystemNamesOffset = 0xCCF0;
struct MessageOperation;  // what the caller gets back

}  // namespace bnet

extern "C" bnet::Library* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bnet::NameId* bnet_SystemNames_GetId_Locked(bnet::SystemNames* self, bnet::NameId* result, const char* name);  // 14141b6c0: the number of a name
extern "C" const char* bnet_Session_GetText_Locked_08740(bnet::ConnectionUser* self);  // 141308740: its host
extern "C" void* sub_141308c80(bnet::ConnectionUser* self);                                            // its queue
extern "C" msvc::SharedPointer* std_weak_ptr_lock(const msvc::SharedPointer* self, msvc::SharedPointer* result);  // 14139cb90: weak_ptr::lock
extern "C" msvc::SharedPointer* std_weak_ptr_ctor(msvc::SharedPointer* self, msvc::SharedPointer* shared);  // 141413240: makes a weak pointer; takes the share over
extern "C" void* sub_141390450(void* async);                                                         // AsyncOperation's constructor
extern "C" bnet::ShortText* FixedString_ctor_60a70(bnet::ShortText* self, const char* text);  // 141360a70: the constructor
extern "C" void* FixedString_FixedString_Clear(void* self, const char* first, const char* last);  // 14138a690: the constructor from a range
extern "C" bnet::MessageOperation* bnet_TaskQueue_Add(void* queue, bnet::MessageOperation* result, bnet::OwnedPointer* operation);  // 14138dbf0
extern "C" void bnet_DeleteObject_8be90(void* request);  // 14138be90: deletes it
extern "C" const char vtbl_141b004c0[], vtbl_141b004f8[];

namespace bnet {

struct WeakPointer : msvc::SharedPointer {
    __forceinline ~WeakPointer() {
        if (count && _InterlockedExchangeAdd(&count->weaks, -1) == 1)
            ((void (*)(msvc::RefCount*))((const RefCountedSlots_vtbl*)count->vtbl)->DeleteThis)(count);
    }
};

// target: where the message goes, or null. sendNow(id) sends the message under its number.
template <class SendNow>
__forceinline MessageOperation* SendMessage(Connection* self, MessageOperation* result, const char* name, unsigned short kind, const unsigned long long* target,
                                            const TextView* body, Argument* const* unk320, const CallbackSource* callback, SendNow sendNow) {
    auto* const names = (SystemNames*)(bnet_GetGlobalContext()->service + kSystemNamesOffset);
    NameId id;
    bnet_SystemNames_GetId_Locked(names, &id, name);
    if (id.isKnown) {
        sendNow(id.id);
        return result;
    }
    TemporaryPointer owned;
    {
        const char* const host = bnet_Session_GetText_Locked_08740(self->user);
        msvc::SharedPointer locked;
        WeakPointer owner;
        const msvc::SharedPointer* const source = std_weak_ptr_ctor(&owner, std_weak_ptr_lock(&self->user->weakOwner, &locked));
        auto* const request = (MessageRequest*)DAT_143356368(sizeof(MessageRequest));
        ConstructBase((RequestOperation*)request);
        sub_141390450(&request->asyncVtbl);
        request->vtbl = vtbl_141b004c0;
        request->asyncVtbl = vtbl_141b004f8;
        request->names = names;
        FixedString_ctor_60a70(&request->host, host);
        FixedString_ctor_60a70(&request->name, name);
        request->kind = kind;
        request->hasTarget = target != nullptr;
        if (target)
            request->target = *target;
        const TextView text = *body;
        FixedString_FixedString_Clear(request->body, text.text, text.text + text.length);
        if (source->count)
            _InterlockedIncrement(&source->count->weaks);
        request->owner = *source;
        request->unk320 = *unk320;
        callback->vtbl->Clone(callback, &request->callback);
        ((Callback<OwnedPointer>*)request->callback.object)->params.operationId = request->operationId;
        owned.object = request;
        owned.deleter = bnet_DeleteObject_8be90;
    }
    return bnet_TaskQueue_Add(sub_141308c80(self->user), result, &owned);
}

}  // namespace bnet
