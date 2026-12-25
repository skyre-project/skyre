// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_47af9f2ced50f6065f1eccf21d3e4629> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 8 of 8 other sourced functions in this slot have the name)
// Destroys an object that holds a shared pointer, and frees its memory if asked to.
#include "msvc_shared_ptr.h"

namespace {
struct SharedHolder {
    void* unk0;                         // 00
    msvc::SharedPointer shared;         // 08
};
}

extern "C" void operator_delete_sized(void* block);  // 1415a743c: operator delete

extern "C" SharedHolder* sub_141337e50(SharedHolder* self, char flags) {
    if (self->shared.count)
        self->shared.count->Release();
    if (flags & 1)
        operator_delete_sized(self);
    return self;
}
