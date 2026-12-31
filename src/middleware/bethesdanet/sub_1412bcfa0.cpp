// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: medium) (hands the parts of the result to the function that ends the game's request)
// The library calls this with the answer to a telemetry event.
#include "bnet_callback.h"

using EventResponse = bnet::FixedString<0x1F8>;
using Params = bnet::CallbackParams<EventResponse>;
static_assert(offsetof(Params, error) == 0x220 && sizeof(Params) == 0x658, "Params layout");
extern "C" Params* bnet_CallbackParams_CallbackParams_Copy(Params* self, Params* other) throw(...);  // 1412bbd10: move constructor
extern "C" void BSPlatform_OnRequestDone_Bool(unsigned long long operationId, long long error, const bnet::HttpResponseInfo* response) throw(...);  // 1412bd630

extern "C" void sub_1412bcfa0(void* self, Params* params) noexcept {
    alignas(8) char room[sizeof(Params)];
    Params* result = bnet_CallbackParams_CallbackParams_Copy((Params*)room, params);
    BSPlatform_OnRequestDone_Bool(result->operationId, result->error, &result->response);
    ((bnet::Vector<char>*)&result->answer)->FreeBlock();
}
