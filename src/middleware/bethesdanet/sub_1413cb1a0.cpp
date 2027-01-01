// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: medium) (builds a callable from this one's lambda through the functional's constructor)
// sub_1413cb1a0: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captured one word.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_cac90(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_1413cb1a0 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_1413cb1a0::Copy(void* buffer, size_t room) const {
    SKD_FN(1413cb1a0);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_cac90(&built, &lambda, buffer, room));
}
