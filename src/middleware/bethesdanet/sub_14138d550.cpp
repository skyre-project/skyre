// name: bnet::MakeConnectRequest  // src: GUESS (confidence: low) (allocates the task that opens a connection; the sibling of sub_14138d3c0 with one more number)
// Makes the task that opens a connection. The callback is copied and learns the number of the operation.
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

struct Client;
struct Argument;
struct ShortTextView {
    const char* text;                   // 00
    size_t length;                      // 08
};
using ShortText = bnet::FixedString<40>;
struct ConnectRequest {
    const void* vtbl;                   // 000
    void* unk008;                       // 008
    bool unk010;                        // 010
    bool unk011;                        // 011
    char pad012[6];                     // 012
    const void* operationVtbl;          // 018
    unsigned long long operationId;     // 020
    char unk028[0x18];                  // 028
    Client* client;                     // 040
    ShortText host;                     // 048
    ShortText path;                     // 090
    unsigned short port;                // 0d8
    char unk0da[6];                     // 0da
    void* unk0e0;                       // 0e0
    bool hasUnk0e0;                     // 0e8
    char pad0e9[7];                     // 0e9
    char body[0x220];                   // 0f0
    msvc::SharedPointer owner;          // 310  a weak pointer
    Argument* unk320;                   // 320
    bnet::OwnedPointer callback;        // 328
};
static_assert(offsetof(ConnectRequest, client) == 0x40 && offsetof(ConnectRequest, body) == 0xF0, "ConnectRequest layout");
static_assert(offsetof(ConnectRequest, callback) == 0x328 && sizeof(ConnectRequest) == 0x338, "ConnectRequest layout");
using Callback = bnet::Callback<bnet::OwnedPointer>;
struct CallbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
};
extern "C" char DAT_141afd3e0[];  // vtable of the base class
extern "C" char DAT_141b004c0[];  // the two vtables of the request
extern "C" char DAT_141b004f8[];
extern "C" void* bnet_Subscription_ctor(void* operation);  // 141390450: constructor of an operation
extern "C" ShortText* FixedString_ctor_60a70(ShortText* self, const char* text);  // 141360a70: constructor
extern "C" void* FixedString_FixedString_Clear(void* self, const char* first, const char* last);  // 14138a690: constructor from a range

extern "C" ConnectRequest* sub_14138d550(Client* client, const char* const* host, const char* const* path, const unsigned short* port, void* const* unk0e0,
                                         const ShortTextView* body, const msvc::SharedPointer* owner, Argument* const* unk320,
                                         const Callback* callback) {
    ConnectRequest* self = (ConnectRequest*)g_bnet_ModDetails_dtor_pItem(sizeof(ConnectRequest));
    ShortTextView bodyText = *body;
    void* unk0e0Value = *unk0e0;
    unsigned short portNumber = *port;
    const char* pathText = *path;
    const char* hostText = *host;
    self->vtbl = bnet_Job_vftable;
    self->unk008 = nullptr;
    self->unk010 = false;
    self->unk011 = false;
    bnet_Subscription_ctor(&self->operationVtbl);
    self->vtbl = bnet_NotificationConnectJob_vftable;
    self->operationVtbl = bnet_NotificationConnectJob_vftable_for_Observable;
    self->client = client;
    FixedString_ctor_60a70(&self->host, hostText);
    FixedString_ctor_60a70(&self->path, pathText);
    self->port = portNumber;
    self->hasUnk0e0 = true;
    self->unk0e0 = unk0e0Value;
    FixedString_FixedString_Clear(self->body, bodyText.text, bodyText.text + bodyText.length);
    self->owner.object = nullptr;
    self->owner.count = nullptr;
    if (owner->count)
        _InterlockedIncrement(&owner->count->weaks);
    self->owner = *owner;
    self->unk320 = *unk320;
    (*(const CallbackVtbl* const*)callback)->Clone(callback, &self->callback);
    ((Callback*)self->callback.object)->params.operationId = self->operationId;
    return self;
}
