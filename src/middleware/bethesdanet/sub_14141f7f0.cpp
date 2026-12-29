// name: bnet::WebSocket::ReceiveRequest::ReadFrame  // src: GUESS (confidence: medium) (its texts: "Notification WebSocket - Received invalid frame version %hhu", "Invalid frame"; sub_14141e1b0 calls it for a successful read)
// sub_14141f7f0: reads a notification frame out of the bytes a WebSocket read brought. The first byte is the frame's version; only
// version 1 is read (sub_14141f4e0 parses the rest; another version is logged). A frame that was read becomes the operation's
// answer (its system id, message id and payload); otherwise the operation fails with 0x2000000000012 and "Invalid frame".
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

namespace {
using Message = bnet::FixedString<512>;

// The bytes of a read (the start of the answer sub_14141e1b0 has); src: SHAPE
struct Struct_14141f7f0_bytes {
    const unsigned char* data;          // 00
    size_t size;                        // 08
};

// bnet::Optional of a notification frame (the answer of sub_141397b40: system id, message id, payload); src: SHAPE
struct Struct_14141f7f0_parsed {
    unsigned short systemId;            // 000
    unsigned short messageId;           // 002
    unsigned char _pad_004[4];
    bnet::FixedString<2000> payload;    // 008
    bool hasData;                       // 7F8
};
static_assert(offsetof(Struct_14141f7f0_parsed, hasData) == 0x7F8, "Struct_14141f7f0_parsed layout");

// The read operation (as in sub_14141e1b0); its answer is a frame; src: SHAPE
struct Struct_14141f7f0_operation {
    unsigned char _pad_000[0x80];
    unsigned short systemId;            // 080
    unsigned short messageId;           // 082
    unsigned char _pad_084[4];
    bnet::FixedString<2000> payload;    // 088
    long long error;                    // 878
    Message message;                    // 880
    void* userData;                     // AA0
    bool hasAnswer;                     // AA8
};
static_assert(offsetof(Struct_14141f7f0_operation, error) == 0x878 && offsetof(Struct_14141f7f0_operation, hasAnswer) == 0xAA8, "Struct_14141f7f0_operation layout");

// What the lambda captured (as in sub_14141e1b0); src: SHAPE
struct Struct_14141f7f0_lambda {
    void* queues;                       // 00
    bnet::OwnedPointer operation;       // 08
};

constexpr unsigned char kFrameVersion = 1;
constexpr long long kInvalidFrame = 0x2000000000012;
constexpr int kWarning = 1;  // src: GUESS (medium)
}  // namespace

extern "C" int DAT_1420d5020;  // the notification channel's number
extern "C" char DAT_141b12dd8[];  // "Notification WebSocket - Received invalid frame version %hhu"
extern "C" char DAT_141b12e88[];  // "Invalid frame"

extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report
extern "C" Struct_14141f7f0_parsed* bnet_WebSocket_ParseFrame(Struct_14141f7f0_parsed* result, Struct_14141f7f0_bytes* bytes);  // 14141f4e0: parses a frame; takes `bytes` by value
extern "C" void FixedString_Append_93440(bnet::FixedString<2000>* self, const char* text, size_t length);  // 141393440: Append
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_512_Append(Message* self, const char* text, size_t length);  // 1413049c0: Append
extern "C" void SetMessage_20260(Struct_14141f7f0_operation* self, const Message* message);  // 141420260: the operation's message

extern "C" void sub_14141f7f0(Struct_14141f7f0_lambda* self /* src: GUESS (high) */, const Struct_14141f7f0_bytes* answer /* src: GUESS (high) */) {
    Struct_14141f7f0_bytes bytes = {nullptr, 0};  // src: GUESS (high)
    if (answer->data)
        bytes = *answer;
    Struct_14141f7f0_parsed parsed;  // src: GUESS (high)
    if (bytes.size < 1) {
        parsed.hasData = false;
    } else {
        const unsigned char version = bytes.data[0];  // src: GUESS (high)
        if (version != kFrameVersion) {
            bnet::Log(g_bnet_WebSocketJob_CheckReceiveFrame_index, bnet_Log_BDK_Network_f8170, bnet_ReportLog_bdk_network_f81e0, kWarning, str_NotificationWebSocketReceivedInvalid, (unsigned int)version);
            parsed.hasData = false;
        } else {
            Struct_14141f7f0_bytes rest = {bytes.data + 1, bytes.size - 1};  // src: GUESS (high)
            bnet_WebSocket_ParseFrame(&parsed, &rest);
        }
    }
    Struct_14141f7f0_operation* const operation = (Struct_14141f7f0_operation*)self->operation.object;  // src: GUESS (high)
    if (parsed.hasData) {
        operation->systemId = parsed.systemId;
        operation->messageId = parsed.messageId;
        bnet::ClearString(&operation->payload);
        FixedString_Append_93440(&operation->payload, parsed.payload.Get(), parsed.payload.length);
        operation->hasAnswer = true;
    } else {
        operation->error = kInvalidFrame;
        Message message;  // src: GUESS (high)
        message.first = nullptr;
        message.last = nullptr;
        message.end = nullptr;
        bnet::ClearString(&message);
        FixedString_512_Append(&message, str_InvalidFrame, bnet_StringLength(str_InvalidFrame));
        SetMessage_20260(operation, &message);
        if (message.first)
            bnet::Free(message.first);
    }
    if (parsed.hasData && parsed.payload.first)
        bnet::Free(parsed.payload.first);
}
