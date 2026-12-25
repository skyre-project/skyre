// name: bnet::SecureSocketHandle::SubmitAsyncRequest  // src: GUESS (confidence: medium) (copies 16-byte *a3 to a local, forwards to TaskDispatcher::SubmitAsyncRequest with a2 as out-buffer, returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141486eb0: copies 16-byte *a3 to a local, forwards to sub_1414804e0 with a2 as out-buffer, returns a2.
#include <intrin.h>

extern "C" void* sub_1414804e0(void* a, void* b, void* c, void* d, void* e, void* f);

extern "C" void* sub_141486eb0(void** a1, void* out /* src: GUESS (low) */, void* a3, void* buffer /* src: GUESS (low) */, void* size /* src: GUESS (low) */, void* onDone /* src: GUESS (medium) */) {
    void* v6 = *a1;
    __m128i copy = *(__m128i*)a3;
    sub_1414804e0(v6, out, &copy, buffer, size, onDone);
    return out;
}
