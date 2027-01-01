// name: bnet_std::Functional::CopyableCallable::Copy_1413b57d0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b57d0: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captured one word.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_b4f00(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_1413b57d0 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_1413b57d0::Copy(void* buffer, size_t room) const {
    SKD_FN(1413b57d0);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_b4f00(&built, &lambda, buffer, room));
}
