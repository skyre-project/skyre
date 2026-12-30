// name: bnet::SecureSocketHandle::StartTask  // src: GUESS (confidence: medium) (forwards *a1, a2, a3 (copied to a stack temp), a4, a5, a6 to bnet::SecureSocket::StartTask; returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141486f30: forwards *a1, a2, a3 (copied to a stack temp), a4, a5, a6 to sub_141480100; returns a2.
#include <windows.h>
#include <intrin.h>
extern "C" void bnet_SecureSocket_StartTask(void*, void*, void*, void*, void*, void*);  // 141480100
extern "C" void* sub_141486f30(__int64** socketRef /* src: GUESS (medium) */, void* out /* src: GUESS (low) */, __m128i* bufferPtr /* src: GUESS (medium) */, __int64* jobQueue /* src: GUESS (medium) */, __int64 timeout /* src: GUESS (medium) */, __int64 onDone /* src: GUESS (medium) */) {
    __m128i bufferCopy = _mm_loadu_si128(bufferPtr);
    bnet_SecureSocket_StartTask(*socketRef, out, &bufferCopy, jobQueue, (void*)timeout, (void*)onDone);
    return out;
}
