// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_84ba32da379f1a5a62094d61327152df> >::Copy  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 16 of 16 other sourced functions in this slot have the name)
// sub_1412ca200: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captures nothing.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_c79a0(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_1412ca200 {
    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_1412ca200::Copy(void* buffer, size_t room) const {
    SKD_FN(1412ca200);
    bnet::FunctionalResult built;
    char lambda;  // an empty object: there is nothing to copy
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_c79a0(&built, &lambda, buffer, room));
}
