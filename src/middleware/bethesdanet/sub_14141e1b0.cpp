// name: bnet::WebSocket::ReceiveRequest::OnResult  // src: GUESS (confidence: low) (the lambda of a WebSocket read: its messages name the WebSocket close codes; hands the finished operation to the game's callback queue)
// sub_14141e1b0: the answer of a WebSocket read for an operation the lambda owns. The operation takes the answer's
// number and error. A closed connection with a close code gets the message "<code name>: <reason>"; another error the
// answer's message; success is read by sub_14141f7f0. Then the operation goes to the queue of finished callbacks (or,
// without a queue, is told so through its vtable) and the lambda lets go of it.
#include "bnet_b_callback_queue.h"
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];  // an empty text

namespace {

using Message = bnet::FixedString<512>;

// The answer of a read; src: SHAPE
struct CloseInfo {
    unsigned char _pad_00[0x10];
    unsigned short code;  // 10  the WebSocket close code, 0: none
    unsigned char _pad_12[0x6];
    bnet::FixedString<80> reason;  // 18
};
struct ReadResult {
    unsigned long long operationId;     // 000
    CloseInfo answer;                   // 008
    long long error;
    Message message;
};
static_assert(offsetof(ReadResult, answer.code) == 0x18 && offsetof(ReadResult, answer.reason) == 0x20, "ReadResult layout");
static_assert(sizeof(CloseInfo) == 0x88 && sizeof(ReadResult) == 0x2B8, "ReadResult layout (error at 90, message at 98)");

struct ReadOperation;
struct ReadOperationVtbl {
    void* slot00;                              // 00
    void (*OnNotQueued)(ReadOperation* self);  // 08  src: GUESS (confidence: low) (called when there is no queue to hand it to)
};
struct ReadOperation {  // src: SHAPE
    const ReadOperationVtbl* vtbl;  // 000
    unsigned char _pad_008[0x70];
    unsigned long long operationId;  // 078
    unsigned char _pad_080[0x7F8];
    long long error;                    // 878
    Message message;                    // 880
};
static_assert(offsetof(ReadOperation, operationId) == 0x78 && offsetof(ReadOperation, error) == 0x878, "ReadOperation layout");
static_assert(offsetof(ReadOperation, message) == 0x880, "ReadOperation layout");

struct ReadLambda {  // what the lambda captured
    bnet::CallbackQueues* queues;       // 00
    bnet::OwnedPointer operation;       // 08  a ReadOperation
};

__forceinline ReadOperation* OperationOf(const bnet::OwnedPointer* operation) {
    return static_cast<ReadOperation*>(operation->object);
}

enum CloseCode : unsigned short {  // RFC 6455; names src: EXE (the texts)
    kNormal = 1000,
    kGoingAway = 1001,
    kProtocolError = 1002,
    kCannotUnderstand = 1003,
    kNormalInconsistentData = 1007,
    kPolicyViolation = 1008,
    kMessageTooBig = 1009,
};

const long long kSocketClosed = 0x2000000000013;

__forceinline const char* NameOf(unsigned short code) {
    switch (code) {
    case kNormal:
        return "Normal";
    case kGoingAway:
        return "GoingAway";
    case kProtocolError:
        return "ProtocolError";
    case kCannotUnderstand:
        return "CannotUnderstand";
    case kNormalInconsistentData:
        return "NormalInconsistentData";
    case kPolicyViolation:
        return "PolicyViolation";
    case kMessageTooBig:
        return "MessageTooBig";
    default:
        return str_Empty_19;
    }
}

}  // namespace

extern "C" bnet::FixedString<64>* FixedString_FixedString_Format_8d8b0(bnet::FixedString<64>* self, const char* format, ...);  // 14128d8b0: Format
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" Message* FixedString_ctor_90280(Message* self, const char* text);  // 141390280: constructor
extern "C" void SetMessage_20260(ReadOperation* self, Message* message);  // 141420260: SetMessage (moves it)
extern "C" void FixedString_512_Append(Message* self, const char* text, size_t length);  // 1413049c0: Append
extern "C" void bnet_WebSocket_ReceiveRequest_ReadFrame(ReadLambda* self, CloseInfo* answer);  // 14141f7f0: reads the answer

namespace {

// "<code name>: <reason>" as the operation's message.
__forceinline void SetCloseMessage(ReadOperation* operation, unsigned short code, const char* reason) {
    bnet::LocalFixedString<64> text;
    {
        bnet::FixedString<64> formatted;
        bnet::SetEmpty(&formatted);
        bnet::FixedString<64>* made = FixedString_FixedString_Format_8d8b0(&formatted, "%s: %s", NameOf(code), reason);
        FixedString_Append_70a00(&text, made->Get(), made->length);
        ((bnet::Vector<char>*)&formatted)->FreeBlock();
    }
    bnet::LocalFixedString<512> message;
    FixedString_ctor_90280(&message, text.Get());
    SetMessage_20260(operation, &message);
}

}  // namespace

extern "C" void sub_14141e1b0(ReadLambda* self, ReadResult* result) {
    OperationOf(&self->operation)->operationId = result->operationId;
    OperationOf(&self->operation)->error = result->error;
    if (result->error == kSocketClosed) {
        if (result->answer.code)
            SetCloseMessage((ReadOperation*)self->operation.object, result->answer.code, result->answer.reason.Get());
    } else if (result->error) {
        Message* message = &OperationOf(&self->operation)->message;
        bnet::ClearString(message);
        FixedString_512_Append(message, result->message.Get(), result->message.length);
    } else {
        bnet_WebSocket_ReceiveRequest_ReadFrame(self, &result->answer);
    }

    bnet::OwnedPointer operation = self->operation;
    self->operation.object = nullptr;
    self->operation.deleter = nullptr;
    if (bnet::CallbackQueues* queues = self->queues)
        bnet::Add(queues, &operation);
    else
        OperationOf(&operation)->vtbl->OnNotQueued(OperationOf(&operation));
    if (operation.deleter)
        operation.deleter(operation.object);
}
