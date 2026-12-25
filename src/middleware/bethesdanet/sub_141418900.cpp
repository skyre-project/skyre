// name: bnet::BethesdaNetClientHandle::StartConnect  // src: GUESS (confidence: low) (copies the 16-byte *a6 into a local, forwards 8 args to bnet::BethesdaNetClientHandle::StartWebSocket, returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141418900: copies the 16-byte *a6 into a local, forwards 8 args to sub_141467b70, returns a2.
#include <intrin.h>

extern "C" __int64 bnet_BethesdaNetClientHandle_StartWebSocket(__int64, __int64, const wchar_t*, int, __int64, __int64, __int64, __int64);  // 141467b70

// fwdwidth fix: retail forwards r8 untouched (no 32-bit op) into sub_141467b70 (mov r12,r8 -> passed on as rdx), which uses it as a 64-bit pointer -- widened from int.
extern "C" __int64 sub_141418900(__int64* a1, __int64 proxyOut /* src: GUESS (medium) */, const wchar_t* urlText /* src: GUESS (medium) */, int a4, __int64 a5, __m128i* callbackPtr /* src: GUESS (medium) */, __int64 a7, __int64 onDone /* src: GUESS (medium) */) {
    __m128i copy = _mm_loadu_si128(callbackPtr);
    bnet_BethesdaNetClientHandle_StartWebSocket(*a1, proxyOut, urlText, a4, a5, (__int64)&copy, a7, onDone);
    return proxyOut;
}
