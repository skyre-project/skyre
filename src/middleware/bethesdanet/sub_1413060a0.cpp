// name: bnet::Telemetry::SendEvent  // src: GUESS (confidence: low) (sends an event without a callback, if the service takes telemetry)
// Sends a telemetry event for which nobody waits. If the service isn't there or doesn't take events, the result is no operation.
#include "bnet_callback.h"
#include "global_names.h"

struct Event;
struct Operation;
struct Service {
    char unk0000[0xB958];               // 0000
    bool isRunning;                     // b958
    bool isStopping;                    // b959
};
static_assert(offsetof(Service, isStopping) == 0xB959, "Service layout");
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
using Callback = bnet::TextCallback<500>;
static_assert(sizeof(Callback) == 0x6D8, "Callback layout");
extern "C" char DAT_141addbf8[];  // vtable of the callback
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Operation* bnet_Telemetry_SendGameStop(Operation* result, Event* event, const Callback* callback);  // 1412f6be0
extern "C" Operation* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(Operation* self);  // 1412ed570: no operation

struct EmptyCallback : Callback {
    __forceinline EmptyCallback() {
        vtbl = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
        callable.object = nullptr;
        callable.deleter = nullptr;
        bnet::ClearParams(&params);
        params.userData = nullptr;
        hasAnswer = false;
    }
    __forceinline ~EmptyCallback() {
        ((bnet::Vector<char>*)&params.answer)->FreeBlock();
        if (callable.deleter)
            callable.deleter(callable.object);
    }
};

extern "C" Operation* sub_1413060a0(Event* event, Operation* result) {
    EmptyCallback callback;
    Service* service = bnet_GetGlobalContext()->service;
    if (service && service->isRunning && !service->isStopping)
        bnet_Telemetry_SendGameStop(result, event, &callback);
    else
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
    return result;
}
