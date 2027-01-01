// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: medium) (builds a callable from this one's lambda through the functional's constructor)
// sub_141483270: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captured one word.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_7e920(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_141483270 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_141483270::Copy(void* buffer, size_t room) const {
    SKD_FN(141483270);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_7e920(&built, &lambda, buffer, room));
}
