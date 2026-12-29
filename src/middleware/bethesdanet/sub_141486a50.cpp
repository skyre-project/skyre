// name: OnHandshakeStep  // src: GUESS (confidence: medium) (its message is 'Unknown initialize security context status: %ld'; goes on with the TLS handshake or ends it)
// Looks at the result of a step of the TLS handshake: the operation fails, is finished, or sends and receives the next token.
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"

struct HandshakeOperation {
    const bnet::OperationVtbl* vtbl;    // 000
    volatile long long error;           // 008
    volatile char isStarted;            // 010
    volatile char isFinished;           // 011
    char unk012[0x56];                  // 012
    void* socket;                       // 068
    char unk070[0x90];                  // 070
    long status;                        // 100  of InitializeSecurityContext
    unsigned int pad104;                // 104
    char unk108[0x18];                  // 108
    size_t tokenSize;                   // 120  how much is to be sent
};
static_assert(offsetof(HandshakeOperation, status) == 0x100, "HandshakeOperation layout");
static_assert(offsetof(HandshakeOperation, tokenSize) == 0x120, "HandshakeOperation layout");

extern "C" void Operation_SetError_86700(HandshakeOperation* self, long long error, const char* message);  // 141486700: SetError
extern "C" long long bnet_ErrorFromSecurityStatus(long status);  // 1413e3000: the error for a status
extern "C" bool bnet_SocketHolder_IsClosed(const void* socket);  // 14147b3c0: it is closed
extern "C" void bnet_SecureSocket_HandshakeStep(HandshakeOperation* self);  // 141483810: sends the token
extern "C" void sub_141487350(HandshakeOperation* self);  // receives the next one
extern "C" bnet::FixedString<128>* FixedString_FixedString_Format_8d960(bnet::FixedString<128>* self, const char* format, ...);  // 14128d960: Format

extern "C" void sub_141486a50(HandshakeOperation* self, const bnet::MessageResult* result) {
    constexpr long kOk = 0;
    constexpr long kContinueNeeded = 0x90312;  // SEC_I_CONTINUE_NEEDED
    constexpr long long kUnknownError = 0x1000000000002;
    if (result->error) {
        Operation_SetError_86700(self, result->error, result->message.Get());
    } else if (self->status == kOk) {
        bnet::Finish((bnet::Operation*)self);
    } else if (self->status < kOk) {
        Operation_SetError_86700(self, bnet_ErrorFromSecurityStatus(self->status), "Initial token failure");
    } else if (self->status == kContinueNeeded && !bnet_SocketHolder_IsClosed(self->socket)) {
        if (self->tokenSize > 0)
            bnet_SecureSocket_HandshakeStep(self);
        else
            sub_141487350(self);
    } else {
        bnet::LocalFixedString<128> message;
        Operation_SetError_86700(self, kUnknownError, FixedString_FixedString_Format_8d960(&message, "Unknown initialize security context status: %ld", self->status)->Get());
    }
}
