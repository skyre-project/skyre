// name: bnet_std::Functional::operator=  // src: GUESS (confidence: medium) (exchanges two {functor, destroy function} pairs and destroys the old functor; the pairs are what the bnet_std::Functional constructors fill)
// One of the library's copies of the functional's move assignment: the target's old functor is destroyed through source.
#include "bnet_support.h"

extern "C" bnet::OwnedPointer* sub_1413b67b0(bnet::OwnedPointer* target, bnet::OwnedPointer* source) noexcept {
    target->TakeFrom(*source);
    return target;
}
