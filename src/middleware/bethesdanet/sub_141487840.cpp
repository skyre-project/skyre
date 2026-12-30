// name: bnet::Connection::Start_Forward_141487840  // src: GUESS (confidence: medium) (passes its arguments on to the connection's Start)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141487840: copies 16-byte *a3 to a local, forwards to sub_141480730 with *a1, a2, &local, a4, a5; returns a2.
#include <windows.h>
#include <intrin.h>

extern "C" void* sub_141480730(void*, void*, void*, void*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141487840(void** socketRef /* src: GUESS (medium) */, void* out /* src: GUESS (low) */, __m128i* argument /* src: GUESS (medium) */, void* runner /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    void* connection = *socketRef;
    __m128i argumentCopy = *argument;
    sub_141480730(connection, out, &argumentCopy, runner, source);
    return out;
}
