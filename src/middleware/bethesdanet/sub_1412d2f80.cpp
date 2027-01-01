// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_c52bf3fa64981bb2fac1cf8941423930> >::Copy  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 16 of 16 other sourced functions in this slot have the name)
// sub_1412d2f80: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captured one word.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_d0980(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_1412d2f80 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_1412d2f80::Copy(void* buffer, size_t room) const {
    SKD_FN(1412d2f80);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_d0980(&built, &lambda, buffer, room));
}
