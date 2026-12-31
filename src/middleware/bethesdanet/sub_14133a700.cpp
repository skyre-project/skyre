// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_0c25bdcaa5c2e97f86c2d0ea684e7e3f> >::Call  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 12 of 12 other sourced functions in this slot have the name)
// The library calls this with the list of the content that the user follows.
#include "bnet_callback.h"

struct Platform {
    char unk00[0xB];                    // 00
    bool unk0b;                         // 0b
};
struct Owner {
    void* unk00;                        // 00
    const Platform* platform;           // 08
};
struct Callable {
    const void* vtbl;                   // 00
    const Owner* owner;                 // 08
};
using Params = bnet::CallbackParams<bnet::OwnedPointer>;
extern "C" Params* bnet_CallbackParams_ctor_81040(Params* self, Params* other);  // 141281040: move constructor
extern "C" void BSPlatform_OnUserContentListed_Filtered(bool unk1, int unk2, unsigned long long operationId, void* answer, long long error, const bnet::HttpResponseInfo* response,
                                                        const char* function);

extern "C" void sub_14133a700(const Callable* self, Params* params) noexcept {
    alignas(8) char room[sizeof(Params)];
    Params* result = bnet_CallbackParams_ctor_81040((Params*)room, params);
    BSPlatform_OnUserContentListed_Filtered(self->owner->platform->unk0b, 0, result->operationId, result->answer.object, result->error, &result->response, "GetFollowedContentListAsync");
    result->answer.Reset();
}
