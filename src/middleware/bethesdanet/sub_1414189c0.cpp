#include <intrin.h>

extern "C" void* DispatchSocketRequest(void* a, void* b, __m128i* c, long long d, long long e);  // 14146d580

// sub_1414189c0  name: bnet::WebSocket::Send  // src: GUESS (confidence: medium) (copies the header span and passes the socket request on; callers log sending a notification)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414189c0(long long* socket /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, __m128i* request /* src: GUESS (medium) */, long long payload /* src: GUESS (medium) */, long long payloadSize /* src: GUESS (medium) */) {
    __m128i requestCopy = *request;
    DispatchSocketRequest((void*)*socket, out, &requestCopy, payload, payloadSize);
    return out;
}
