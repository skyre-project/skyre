// name: BSPlatform::BSAsyncRequest::Finish  // src: GUESS (confidence: medium) (finds the request of an operation, calls its function with the result and removes it)
// An operation is done: calls the function that waits for it, if there is one, and forgets the request. `data` belongs to this function.
#include "bs_bnet_wait.h"
#include "global_names.h"  // global names

struct AsyncRequestBase;
struct AsyncRequest {  // BSPlatform::BSAsyncRequest<std::function<void(BNetResult, unsigned __int64)>>
    char unk00[0x48];                   // 00
    msvc::Function onResult;            // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");
struct Data {
    char bytes[0x20];
};

extern "C" char DAT_14217baf8[];  // type descriptors of the base class and of the request
extern "C" char DAT_14217e940[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long operation);  // 1412b2ef0: removes the request
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

extern "C" void sub_1412ec650(unsigned long long operation, BNetResult result, Data* data) {
    AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation);
    if (base) {
        AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0);
        if (request && request->onResult.callable) {
            msvc::FunctionImplementation* callable = request->onResult.callable;
            using Call = void(msvc::FunctionImplementation * self, BNetResult * result, unsigned long long* operation);
            ((Call*)callable->vtbl->doCall)(callable, &result, &operation);
        }
        BSPlatform_BSAsyncRequestMap_Remove(operation);
    }
    if (data)
        operator_delete_sized(data, sizeof(Data));
}
