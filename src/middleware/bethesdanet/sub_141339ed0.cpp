// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_fe4b23abdcf156897a3e954dac9de83c> >::Copy  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 12 of 12 other sourced functions in this slot have the name)
// Copies a callable: its shared pointer gets one more owner and moves into the copy.
#include "bnet_shared_ptr.h"

struct Callable {
    const void* vtbl;                   // 00
    msvc::SharedPointer capture;        // 08
};
extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_33570(bnet::OwnedPointer* result, msvc::SharedPointer* capture, void* buffer, size_t room);  // 141333570: makes a callable

extern "C" bnet::OwnedPointer* sub_141339ed0(const Callable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    msvc::SharedPointer share;
    bnet::CopyShared(&share, &self->capture);
    bnet::OwnedPointer temporary;
    bnet::OwnedPointer* copy = bnet_std_Functional_ctor_33570(&temporary, &share, buffer, room);
    *result = *copy;
    copy->object = nullptr;
    copy->deleter = nullptr;
    temporary.Reset();
    if (share.count)
        share.count->Release();
    return result;
}
