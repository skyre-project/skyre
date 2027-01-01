// name: bnet_std::Functional::CopyableCallable::Copy_141339d50  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141339d50: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captures nothing.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_33230(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_141339d50 {
    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_141339d50::Copy(void* buffer, size_t room) const {
    SKD_FN(141339d50);
    bnet::FunctionalResult built;
    char lambda;  // an empty object: there is nothing to copy
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_33230(&built, &lambda, buffer, room));
}
