// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_fe4b23abdcf156897a3e954dac9de83c> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 27 of 27 other sourced functions in this slot have the name)
// Destroys a callable whose lambda captured a shared pointer, and frees it if flag 1 is set. Takes
// CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

extern "C" bnet::SharedCallable* sub_141338200(bnet::SharedCallable* self, unsigned char flags) {
    if (msvc::RefCount* count = self->captured.count)
        count->Release();
    if (flags & 1)
        operator_delete_sized(self, sizeof(bnet::SharedCallable));
    return self;
}
