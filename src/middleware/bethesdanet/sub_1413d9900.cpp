// name: SendTextRequest  // src: GUESS (confidence: low) (without the service the callback gets an error, otherwise a request of 0x23040 bytes goes into the service's queue)
// Sends a request with a text to the server. If the library is not ready, the callback gets an error instead. Returns the request's proxy.
#include "bnet_callback.h"
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

struct RequestCallback;
struct RequestCallbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*MakeCopy)(const RequestCallback* self, bnet::OwnedPointer* result);  // 18  the callback that stays with the request
};
struct RequestCallback {
    const RequestCallbackVtbl* vtbl;  // 00
};
struct Service {
    char unk0000[0x1A70];               // 0000
    void* requests;                     // 1A70  the queue of the requests
};
struct OperationProxy;

constexpr size_t kRequestSize = 0x23040;
constexpr long long kNotReady = 0x1000000000006;

extern "C" bool bnet_Library_IsRunning();  // 1412fce70: the library is ready
extern "C" Service* bnet_GetGlobalContext();  // 1412fc5f0: the only one
extern "C" void bnet_MakeOperation_AndQueueCallback_d83f0(OperationProxy* result, long long error, bnet::OwnedPointer* callback);  // 1413d83f0: gives an error to the callback
extern "C" bnet::FixedString<64>* FixedString_ctor_d8820(bnet::FixedString<64>* self, const char* text);  // 1413d8820: constructor
extern "C" void* bnet_Catalog_ListCategoryPathRequest_ctor_3d4b0(void* self, const bnet::FixedString<64>* text, bnet::OwnedPointer* callback);  // 14143d4b0: the request's constructor
extern "C" void bnet_DeleteObject_d7f70(void* request);  // 1413d7f70: deletes it
extern "C" void bnet_Network_StartRequest(void* requests, OperationProxy* result, bnet::OwnedPointer* request);  // 1413485b0: puts it into the queue

struct Text : bnet::FixedString<64> {
    __forceinline ~Text() { ((bnet::Vector<char>*)this)->FreeBlock(); }
};

extern "C" OperationProxy* sub_1413d9900(OperationProxy* result, const char* text, const RequestCallback* callback) {
    bnet::TemporaryPointer copy;
    if (!bnet_Library_IsRunning()) {
        bnet_MakeOperation_AndQueueCallback_d83f0(result, kNotReady, callback->vtbl->MakeCopy(callback, &copy));
        return result;
    }
    bnet::OwnedPointer* ownCallback = callback->vtbl->MakeCopy(callback, &copy);
    Text ownText;
    const bnet::FixedString<64>* argument = FixedString_ctor_d8820(&ownText, text);
    void* memory = g_bnet_ModDetails_dtor_pItem(kRequestSize);
    bnet::TemporaryPointer request;
    request.object = bnet_Catalog_ListCategoryPathRequest_ctor_3d4b0(memory, argument, ownCallback);
    request.deleter = bnet_DeleteObject_d7f70;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->requests, result, &request);
    return result;
}
