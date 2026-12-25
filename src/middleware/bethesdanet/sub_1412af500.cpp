// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::impl::FixedVector<bnet::Legal::Document,5,1,1,bnet::impl::StdAllocator<bnet::Legal::Document> > >,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_ea79fcca329a4abbf6ff605b0628b773> >::Copy  // src: GUESS (confidence: medium) (by vtable slot: slot 0x2 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::impl::FixedVector<bnet::Legal::Document,5,1,1,bnet::impl::StdAllocator<bnet::Legal::Document> > >,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 1 of 1 other sourced functions in this slot have the name)
// Builds a new callable from a copy of this one's lambda, which captures one pointer. Takes
// CallbackParams<UniquePtr<impl::FixedVector<Legal::Document, 5, 1, 1, StdAllocator<Legal::Document> > >, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_a9f10;

extern "C" bnet::OwnedPointer* sub_1412af500(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    void* lambda = self->target;
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_a9f10, &lambda, buffer, room);
}
