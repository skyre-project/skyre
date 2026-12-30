// name: SendFramedMessage  // src: GUESS (confidence: low) (builds a 14-byte header and sends header plus body as one part, then the separate payload; the only caller is sub_14139acf0)
// sub_141420850: writes a 14-byte header (version, two big-endian ports, a big-endian 64-bit session id, a flag byte) in front of the body, sends that part and then the payload through the connection, and returns result.

#include <cstddef>
#include "global_names.h"  // global names

namespace {
#pragma pack(push, 1)
// Struct_141420850_header: the 14-byte header sent in front of the body; src: SHAPE (class not known)
struct Struct_141420850_header {
    unsigned char version;              // 00  // src: GUESS (confidence: low) (always 1)
    unsigned short localPort;           // 01  // src: GUESS (confidence: low) (big-endian)
    unsigned short remotePort;          // 03  // src: GUESS (confidence: low) (big-endian)
    unsigned long long sessionId;       // 05  // src: GUESS (confidence: low) (big-endian)
    unsigned char flags;                // 0D  // src: GUESS (confidence: low) (always 1)
};
#pragma pack(pop)
static_assert(sizeof(Struct_141420850_header) == 0xE, "Struct_141420850_header layout");
static_assert(offsetof(Struct_141420850_header, localPort) == 0x1, "Struct_141420850_header localPort");
static_assert(offsetof(Struct_141420850_header, remotePort) == 0x3, "Struct_141420850_header remotePort");
static_assert(offsetof(Struct_141420850_header, sessionId) == 0x5, "Struct_141420850_header sessionId");
static_assert(offsetof(Struct_141420850_header, flags) == 0xD, "Struct_141420850_header flags");

// Struct_141420850_bytes: the growable byte buffer the message is built in; the heap block is begin, and when begin equals end the inline array is used; src: SHAPE (class not known)
struct Struct_141420850_bytes {
    unsigned char* begin;               // 00
    unsigned char* end;                 // 08
    unsigned long long unk10;           // 10  // src: SHAPE (written to zero, never read here)
    unsigned long long size;            // 18  // src: GUESS (confidence: medium) (number of bytes in use)
};
static_assert(sizeof(Struct_141420850_bytes) == 0x20, "Struct_141420850_bytes layout");

// Struct_141420850_payload: a data pointer and its size, as the body is passed; src: SHAPE (class not known)
struct Struct_141420850_payload {
    const unsigned char* data;          // 00
    unsigned long long size;            // 08
};
static_assert(sizeof(Struct_141420850_payload) == 0x10, "Struct_141420850_payload layout");

// Struct_141420850_span: a pointer and a size, the span the connection sends; src: SHAPE (class not known)
struct Struct_141420850_span {
    unsigned char* data;                // 00
    unsigned long long size;            // 08
};
static_assert(sizeof(Struct_141420850_span) == 0x10, "Struct_141420850_span layout");

// CurrentBytes: the heap block when there is one, otherwise the inline array; src: GUESS (confidence: medium) (the test is begin != end)
__forceinline unsigned char* CurrentBytes(Struct_141420850_bytes* buffer, unsigned char* inlineBytes) {
    return buffer->begin != buffer->end ? buffer->begin : inlineBytes;
}
}  // namespace

// htons: 16-bit byte swap of a port; src: GUESS (confidence: medium) (Hex-Rays calls it htons_0)
extern "C" unsigned short sub_14146e810(unsigned short value);
// ByteSwap64: reverses the eight bytes of a uint64; src: GUESS (confidence: medium) (nested shifts and byte masks)
extern "C" unsigned long long ByteSwap64_6e780(unsigned long long value);  // 14146e780
extern "C" void bnet_FixedVector_unsigned_char_512_resize(Struct_141420850_bytes* self, unsigned long long newSize);  // 141420eb0
extern "C" int crt_memcpy_s_21070(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141421070: memcpy_s
extern "C" void bnet_WebSocket_LogSentMessage(void* self, unsigned short system, unsigned short message, unsigned long long contextId, const Struct_141420850_payload* body);  // 14141eb40
extern "C" void* bnet_WebSocket_Send(void* self, void* result, const Struct_141420850_span* header, const void* payload, unsigned long long payloadSize);  // 1414189c0

// the free function the buffer's heap block is released with; src: SHAPE (global address)
extern "C" void (*DAT_143356370)(void* block);
// the global that must be set before that free function is used; src: SHAPE (global address)
extern "C" void* DAT_143356368;

extern "C" void* sub_141420850(void* connection /* src: GUESS (confidence: low) (the object the two parts are sent through) */,
                               void* result /* src: GUESS (confidence: medium) (returned, and passed to the send) */,
                               unsigned short localPort /* src: GUESS (confidence: low) */,
                               unsigned short remotePort /* src: GUESS (confidence: low) */,
                               unsigned long long sessionId /* src: GUESS (confidence: low) */,
                               Struct_141420850_payload* body /* src: GUESS (confidence: medium) (data pointer and size of the body) */,
                               const void* payload /* src: GUESS (confidence: medium) (second part, sent after the header and body) */,
                               unsigned long long payloadSize /* src: GUESS (confidence: medium) */) {
    Struct_141420850_header header;
    header.version = 1;
    header.localPort = sub_14146e810(localPort);
    header.remotePort = sub_14146e810(remotePort);
    header.sessionId = ByteSwap64_6e780(sessionId);
    header.flags = 1;

    Struct_141420850_bytes buffer;
    buffer.begin = nullptr;
    buffer.end = nullptr;
    buffer.unk10 = 0;
    buffer.size = 0;
    unsigned char inlineBytes[512];

    const unsigned long long bodySize = body->size;
    bnet_FixedVector_unsigned_char_512_resize(&buffer, bodySize + sizeof(header));
    crt_memcpy_s_21070(CurrentBytes(&buffer, inlineBytes), sizeof(header), &header, sizeof(header));
    crt_memcpy_s_21070(CurrentBytes(&buffer, inlineBytes) + sizeof(header), bodySize, body->data, bodySize);
    bnet_WebSocket_LogSentMessage(connection, localPort, remotePort, sessionId, body);

    Struct_141420850_span span;
    span.data = CurrentBytes(&buffer, inlineBytes);
    span.size = buffer.size;
    bnet_WebSocket_Send(connection, result, &span, payload, payloadSize);

    buffer.end = buffer.begin;
    buffer.size = 0;
    if (buffer.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(buffer.begin);
    return result;
}
