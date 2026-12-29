// name: bnet::Connection::Start_Forward_141487800  // src: GUESS (confidence: medium) (passes its arguments on to the connection's Start)
// locals: src: GUESS (confidence: medium) (named from their use)
// Forwards (*a1, a2, &copy_of(*a3), a4, a5) to sub_1414809a0 and returns a2.
#include <intrin.h>

extern "C" void sub_1414809a0(void* a, void* b, void* c, void* d, void* e);

extern "C" void* sub_141487800(void** a1, void* a2, __m128i* a3, void* runner /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    void* connection = *a1;
    __m128i v8 = *a3;
    sub_1414809a0(connection, a2, &v8, runner, (void*)source);
    return a2;
}
