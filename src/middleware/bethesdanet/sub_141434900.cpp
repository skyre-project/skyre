// name: bnet_std::detail::FunctionImpl::DestroyInBuffer  // src: GUESS (confidence: medium) (the deleter that the functional constructor sub_141431600 stores when the callable fits into the functional's buffer)
// sub_141434900: runs the destructor of a callable that lives in a functional's buffer, without freeing it; nothing for null.
#include "bnet_buffer_callable.h"

extern "C" void sub_141434900(bnet::BufferCallable* callable /* src: GUESS (high) */) {
    bnet::DestroyInBuffer(callable);
}
