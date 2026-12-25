// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_47af9f2ced50f6065f1eccf21d3e4629> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 8 of 8 other sourced functions in this slot have the name)
// Destroys a callable whose lambda captured a shared pointer, and frees it if flag 1 is set. Takes
// CallbackParams<UniquePtr<Mods::ListBundlesResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

extern "C" bnet::SharedCallable* sub_1413387e0(bnet::SharedCallable* self, unsigned char flags) {
    if (msvc::RefCount* count = self->captured.count)
        count->Release();
    if (flags & 1)
        operator_delete_sized(self, sizeof(bnet::SharedCallable));
    return self;
}
