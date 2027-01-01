// name: bnet_std::Functional::CopyableCallable::Copy_14129ece0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129ece0: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captured one word.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_9d890(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_14129ece0 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_14129ece0::Copy(void* buffer, size_t room) const {
    SKD_FN(14129ece0);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_9d890(&built, &lambda, buffer, room));
}
