// name: bnet_std::Functional::CopyableCallable::Copy_141465610  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141465610: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captured one word.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_5d200(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_141465610 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_141465610::Copy(void* buffer, size_t room) const {
    SKD_FN(141465610);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_5d200(&built, &lambda, buffer, room));
}
