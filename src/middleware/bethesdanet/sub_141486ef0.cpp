// name: bnet::Connection::Start_Forward_141486ef0  // src: GUESS (confidence: medium) (passes its arguments on to the connection's Start)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141486ef0: copies the 16-byte value at a3 to a stack temp, calls sub_14147ff10 with it, returns a2.
#include <windows.h>
#include <intrin.h>
extern "C" void sub_14147ff10(void* a, void* b, void* c, void* d, long long e);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141486ef0(void** socketRef /* src: GUESS (medium) */, void* out /* src: GUESS (low) */, __m128i* keyPtr /* src: GUESS (medium) */, void* runner /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    void* connection = *socketRef;
    __m128i keyCopy = _mm_loadu_si128(keyPtr);
    sub_14147ff10(connection, out, &keyCopy, runner, source);
    return out;
}
