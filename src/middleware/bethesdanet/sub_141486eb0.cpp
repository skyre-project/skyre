// name: bnet::SecureSocketHandle::SubmitAsyncRequest  // src: GUESS (confidence: medium) (copies 16-byte *a3 to a local, forwards to TaskDispatcher::SubmitAsyncRequest with a2 as out-buffer, returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141486eb0: copies 16-byte *a3 to a local, forwards to sub_1414804e0 with a2 as out-buffer, returns a2.
#include <intrin.h>

extern "C" void* sub_1414804e0(void* a, void* b, void* c, void* d, void* e, void* f);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141486eb0(void** socketRef /* src: GUESS (medium) */, void* out /* src: GUESS (low) */, void* argument /* src: GUESS (medium) */, void* buffer /* src: GUESS (low) */, void* size /* src: GUESS (low) */, void* onDone /* src: GUESS (medium) */) {
    void* connection = *socketRef;
    __m128i copy = *(__m128i*)argument;
    sub_1414804e0(connection, out, &copy, buffer, size, onDone);
    return out;
}
