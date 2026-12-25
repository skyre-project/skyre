// name: bnet_std::detail::FunctionImpl::DestroyInBuffer  // src: GUESS (confidence: medium) (the deleter that the functional constructor sub_1413a4430 stores when the callable fits into the functional's buffer)
// sub_1413a5c10: runs the destructor of a callable that lives in a functional's buffer, without freeing it; nothing for null.
#include "bnet_buffer_callable.h"

extern "C" void sub_1413a5c10(bnet::BufferCallable* callable /* src: GUESS (high) */) {
    bnet::DestroyInBuffer(callable);
}
