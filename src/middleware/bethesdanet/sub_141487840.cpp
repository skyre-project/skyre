// name: bnet::Connection::Start_Forward_141487840  // src: GUESS (confidence: medium) (passes its arguments on to the connection's Start)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141487840: copies 16-byte *a3 to a local, forwards to sub_141480730 with *a1, a2, &local, a4, a5; returns a2.
#include <windows.h>
#include <intrin.h>

extern "C" void* sub_141480730(void*, void*, void*, void*, void*);

extern "C" void* sub_141487840(void** a1, void* out /* src: GUESS (low) */, __m128i* a3, void* runner /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    void* connection = *a1;
    __m128i v8 = *a3;
    sub_141480730(connection, out, &v8, runner, source);
    return out;
}
