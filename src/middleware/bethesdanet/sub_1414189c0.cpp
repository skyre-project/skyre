#include <intrin.h>

extern "C" void* DispatchSocketRequest(void* a, void* b, __m128i* c, long long d, long long e);  // 14146d580

// sub_1414189c0  name: bnet::WebSocket::Send  // src: GUESS (confidence: medium) (copies the header span and passes the socket request on; callers log sending a notification)
extern "C" void* sub_1414189c0(long long* a1, void* a2, __m128i* a3, long long payload /* src: GUESS (medium) */, long long payloadSize /* src: GUESS (medium) */) {
    __m128i v8 = *a3;
    DispatchSocketRequest((void*)*a1, a2, &v8, payload, payloadSize);
    return a2;
}
