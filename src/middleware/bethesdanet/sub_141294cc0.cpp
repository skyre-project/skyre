// name: bnet_std::Functional::CopyableCallable::Copy_141294cc0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141294cc0: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captured one word.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_937e0(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_141294cc0 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_141294cc0::Copy(void* buffer, size_t room) const {
    SKD_FN(141294cc0);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_937e0(&built, &lambda, buffer, room));
}
