// name: WebSocket::ConsumeFrame  // src: GUESS (confidence: high) (its message is 'WebSocket - ConsumeFrame, size: %zu')
// Takes a frame that was dealt with out of the received bytes: what follows it moves to the front.
#include <string.h>
#include "bnet_b_http.h"

using ByteVector = bnet::SmallVector<unsigned char, 0x1000>;
struct WebSocket {
    char unk0000[0x1D8];                // 0000
    ByteVector received;                // 01D8
    size_t receivedSize;                // 11F8
};
static_assert(offsetof(WebSocket, receivedSize) == 0x11F8, "WebSocket layout");
struct Span {
    const unsigned char* bytes;         // 00
    size_t length;                      // 08
};

extern "C" void FixedVector_resize_6e500(ByteVector* self, size_t size);  // 14146e500: resize

static __forceinline unsigned char* BytesOf(ByteVector* self) { return self->IsInline() ? self->inlineItems : self->first; }

extern "C" void sub_141465510(WebSocket* self, const Span* frame) {
    bnet::LogHttp(0, "WebSocket - ConsumeFrame, size: %zu", frame->length);
    ByteVector* received = &self->received;
    const size_t frameLength = frame->length;
    const size_t restSize = received->size - frameLength;
    if (restSize != 0) {
        const unsigned char* rest = BytesOf(received) + frameLength;
        memmove(BytesOf(received), rest, restSize);
        FixedVector_resize_6e500(received, restSize);
    } else {
        if (!received->IsInline())
            received->last = received->first;
        received->size = 0;
    }
    self->receivedSize = restSize;
}
