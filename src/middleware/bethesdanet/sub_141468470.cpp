// name: OnPongSent  // src: GUESS (confidence: medium) (a lambda's body; its message is 'WebSocket - Pong send %s (WebSocketJob OperationId: %llu)')
// Notes in the log whether a pong could be sent.
#include "bnet_b_http.h"
#include "bnet_b_message_callback.h"

struct Callable {
    const void* vtbl;                   // 00
    unsigned long long operationId;     // 08  captured
};

extern "C" bnet::FixedString<512>* FixedString_FixedString_Move_60320(bnet::FixedString<512>* self, const bnet::FixedString<512>* other);  // 141460320: copy constructor

extern "C" void sub_141468470(const Callable* self, const bnet::MessageResult* result) {
    const bnet::MessageParameter parameter(result, FixedString_FixedString_Move_60320);
    bnet::LogHttp(0, "WebSocket - Pong send %s (WebSocketJob OperationId: %llu)", parameter.error ? "FAILED" : "success", self->operationId);
}
