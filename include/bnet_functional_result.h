// bnet_functional_result.h -- a bnet_std::Functional (the client library's std::function) as it is handed back by value: the
// callable and what destroys it. src: GUESS (confidence: medium) (from the functions that copy callables)
#pragma once
#include "bnet_containers.h"

namespace bnet {

struct FunctionalResult : OwnedPointer {
    __forceinline FunctionalResult() {}
    __forceinline FunctionalResult(FunctionalResult&& other) noexcept {
        object = other.object;
        deleter = other.deleter;
        other.object = nullptr;
        other.deleter = nullptr;
    }
    __forceinline ~FunctionalResult() {
        if (deleter)
            deleter(object);
    }
};

}  // namespace bnet
