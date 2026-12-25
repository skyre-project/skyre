// name: bnet::StartRequest  // src: GUESS (confidence: medium) (makes a request and hands it to the service)
// Makes a request and hands it to the service. `data` is passed by value and destroyed here.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Argument;
struct RequestData;
struct Service;
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
struct OperationHandle;
extern "C" void* sub_141377f50(void* memory, RequestData* data, Argument* unk1, Argument* unk2);  // constructor
extern "C" void bnet_DeleteObject_ede90(void* request);  // 1412ede90: deletes a request
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" OperationHandle* bnet_Network_StartRequest(Service* self, OperationHandle* result, bnet::OwnedPointer* request);  // 1413485b0
extern "C" void sub_1412eeb90(RequestData* self);  // destructor

extern "C" OperationHandle* sub_1412efdb0(OperationHandle* result, RequestData* data, Argument* unk1, Argument* unk2) {
    bnet::OwnedPointer request;
    request.object = sub_141377f50(g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize), data, unk1, unk2);
    request.deleter = bnet_DeleteObject_ede90;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->service, result, &request);
    request.Reset();
    sub_1412eeb90(data);
    return result;
}
