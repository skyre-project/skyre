// name: bnet_std::Functional::CopyableCallable::Copy_14129ec80  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129ec80: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captures nothing.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_9d7d0(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_14129ec80 {
    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_14129ec80::Copy(void* buffer, size_t room) const {
    SKD_FN(14129ec80);
    bnet::FunctionalResult built;
    char lambda;  // an empty object: there is nothing to copy
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_9d7d0(&built, &lambda, buffer, room));
}
