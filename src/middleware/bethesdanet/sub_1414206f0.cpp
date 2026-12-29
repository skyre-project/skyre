// name: NotificationWebSocket::Send  // src: GUESS (confidence: medium) (its message is 'Notification WebSocket - Sending notification to system %u message %u context id %u')
// Sends a notification: a header with the numbers of the system, the message and the context, then the payload.
#include "bnet_b_http.h"

#pragma pack(push, 1)
struct NotificationHeader {
    unsigned char version;              // 00
    unsigned short system;              // 01  highest byte first, as the next two
    unsigned short message;             // 03
    unsigned long long contextId;       // 05
    unsigned char hasContext;           // 0D
};
#pragma pack(pop)
static_assert(sizeof(NotificationHeader) == 14, "NotificationHeader layout");
struct Span {
    const void* bytes;                  // 00
    size_t length;                      // 08
};

extern "C" unsigned short sub_14146e810(unsigned short value);  // turns the bytes around
extern "C" unsigned long long ByteSwap64_6e780(unsigned long long value);  // 14146e780
extern "C" void* bnet_WebSocket_Send(void* self, void* result, Span* header, const void* payload, size_t payloadSize);  // 1414189c0: sends both parts

extern "C" void* sub_1414206f0(void* self, void* result, unsigned short system, unsigned short message, unsigned long long contextId, const void* payload,
                               size_t payloadSize) {
    NotificationHeader header;
    header.version = 1;
    header.system = sub_14146e810(system);
    header.message = sub_14146e810(message);
    header.hasContext = 1;
    header.contextId = ByteSwap64_6e780(contextId);
    bnet::LogHttp(1, "Notification WebSocket - Sending notification to system %u message %u context id %u", system, message, (unsigned int)contextId);
    Span span = {&header, sizeof(header)};
    bnet_WebSocket_Send(self, result, &span, payload, payloadSize);
    return result;
}
