// name: Callback_Delete  // src: GUESS (confidence: medium) (destroys a functional and the vector behind it, then frees the object)
// Destroys and frees a callback entry; null is fine.
#include "bnet_support.h"

namespace {

struct Callback {
    bnet::OwnedPointer function;        // 00
    bnet::Vector<char> arguments;       // 10
};

}  // namespace

extern "C" void sub_1414310d0(Callback* callback) noexcept {
    if (!callback)
        return;
    callback->arguments.FreeBlock();
    callback->function.Reset();
    bnet::Free(callback);
}
