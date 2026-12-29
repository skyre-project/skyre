// name: (unknown)::OnNotification  // src: GUESS (confidence: low) (a lambda of the notification stream, sub_141396520, hands it each result; its messages are the exe's)
// sub_141397b40: what the owner of the notification stream does with one result. A stream that was closed or cancelled says nothing.
// An error is reported with "WebSocket received invalid frame". A notification of a system goes to sub_141397090 with its payload;
// one without a system is an error notification (message 10000) or an unknown one, and is reported as a "Notification" error.
#include "bnet_b_callback_copy.h"
#include "bnet_b_fixed_string.h"
#include "global_names.h"

namespace {
// Struct_141397b40_answer: the answer of the notification stream (as in sub_141398960, where both numbers start as 0xFFFF); src: SHAPE
struct Struct_141397b40_answer {
    unsigned short systemId;            // 000  // src: GUESS (medium)  (sub_141397090 looks the notification up by these two)
    unsigned short messageId;           // 002  // src: GUESS (medium)
    unsigned char pad004[4];            // 004
    bnet::FixedString<2000> payload;    // 008  // src: GUESS (low)
};
using Params = bnet::AnswerOrMessage<Struct_141397b40_answer>;
static_assert(offsetof(Params, error) == 0x800 && offsetof(Params, message) == 0x808, "Params layout");

// Opaque_141397b40_owner: only passed on; src: SHAPE
struct Opaque_141397b40_owner;

// Struct_141397b40_span: the payload, passed by address; src: SHAPE
struct Struct_141397b40_span {
    const char* data;                   // 00
    size_t size;                        // 08
};

using Text = bnet::LocalFixedString<0x80>;

constexpr long long kAborted = 0x200000000000B;  // src: GUESS (low)
constexpr long long kClosed = 0x2000000000013;
constexpr unsigned short kNotificationError = 10000;
}  // namespace

extern "C" char DAT_141b00868[];  // "WebSocket received invalid frame: Error=\"%s\", Status=\"%s\""
extern "C" char DAT_141b008b0[];  // "WebSocket received NotificationError: Message=\"%.*s\", status= \"%s\""
extern "C" char DAT_141b00900[];  // "WebSocket received unknown Notification message: Message=\"%s\", Status=\"%s\""
extern "C" char DAT_14199e2c8[];  // "Notification"

extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the name of an error
extern "C" bnet::FixedString<0x80>* FixedString_FixedString_Format_9c0a0(bnet::FixedString<0x80>* self, const char* format, ...);  // 14139c0a0: FixedString::Format
extern "C" void bnet_UserData_ReportError(Opaque_141397b40_owner* self, long long error, const char* message);  // 141397680: reports an error
extern "C" void bnet_NotificationUser_NotifyError(Opaque_141397b40_owner* self, const char* system, unsigned short messageId, long long error, const char* message);  // 1413972d0: reports a notification's error
extern "C" void bnet_NotificationUser_NotifySystem(Opaque_141397b40_owner* self, unsigned short systemId, unsigned short messageId, Struct_141397b40_span* payload);  // 141397090: hands a notification on

extern "C" void sub_141397b40(Opaque_141397b40_owner* self /* src: GUESS (high) */, Params* result /* src: GUESS (high) */) {
    if (result->error == kAborted || result->error == kClosed)
        return;
    if (result->error) {
        Text text;  // src: GUESS (high)
        const char* formatted = FixedString_FixedString_Format_9c0a0(&text, str_WebSocketReceivedInvalidFrameErrorStatus, BNetErrorCodeToString(result->error), result->message.Get())->Get();  // src: GUESS (high)
        bnet_UserData_ReportError(self, result->error, formatted);
        return;
    }
    const unsigned short systemId = result->answer.systemId;  // src: GUESS (high)
    if (systemId) {
        Struct_141397b40_span payload = {};  // src: GUESS (high)
        if (result->answer.payload.length) {
            payload.data = result->answer.payload.Get();
            payload.size = result->answer.payload.length;
        }
        bnet_NotificationUser_NotifySystem(self, systemId, result->answer.messageId, &payload);
        return;
    }
    const char* data = result->answer.payload.Get();  // src: GUESS (high)
    Text text;  // src: GUESS (high)
    if (result->answer.messageId == kNotificationError) {
        const char* formatted = FixedString_FixedString_Format_9c0a0(&text, str_WebSocketReceivedNotificationError, (int)result->answer.payload.length, data, result->message.Get())->Get();  // src: GUESS (high)
        bnet_NotificationUser_NotifyError(self, str_Notification, kNotificationError, result->error, formatted);
    } else {
        const char* formatted = FixedString_FixedString_Format_9c0a0(&text, str_WebSocketReceivedUnknownNotification, data, result->message.Get())->Get();  // src: GUESS (high)
        bnet_NotificationUser_NotifyError(self, str_Notification, result->answer.messageId, result->error, formatted);
    }
}
