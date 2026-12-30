// name: bnet::Connection::Start_Forward_141487800  // src: GUESS (confidence: medium) (passes its arguments on to the connection's Start)
// locals: src: GUESS (confidence: medium) (named from their use)
// Forwards (*a1, a2, &copy_of(*a3), a4, a5) to sub_1414809a0 and returns a2.
#include <intrin.h>

extern "C" void sub_1414809a0(void* a, void* b, void* c, void* d, void* e);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141487800(void** socketRef /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, __m128i* argument /* src: GUESS (medium) */, void* runner /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    void* connection = *socketRef;
    __m128i argumentCopy = *argument;
    sub_1414809a0(connection, out, &argumentCopy, runner, (void*)source);
    return out;
}
