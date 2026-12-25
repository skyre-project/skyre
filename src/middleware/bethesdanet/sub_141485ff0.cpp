// name: SecureSocket::OnHandshakeResult  // src: GUESS (confidence: high) (its message is 'SecureSocket - Authentication completed'; on success it asks the security package for the stream's sizes)
// Takes the result of the TLS handshake. If it worked, the sizes of the stream's records are read and the operation is over; an error and its
// text go to the callback.
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_http.h"
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"

struct SecurityFunctions {  // SecurityFunctionTableW
    void* slots00[11];                  // 00
    long (*QueryContextAttributes)(void* context, unsigned long what, void* result);  // 58
};
struct SecureSocket {
    const bnet::OperationVtbl* vtbl;    // 000
    long long error;                    // 008
    volatile char isStarted;            // 010
    volatile char isFinished;           // 011
    char unk012[0x13E];                 // 012
    const SecurityFunctions* security;  // 150
    void* unk158;                       // 158
    void* context;                      // 160
    void* streamSizes;                  // 168  a SecPkgContext_StreamSizes
    char unk170[0xD0];                  // 170
    bnet::MessageCallback* callback;    // 240
};
static_assert(offsetof(SecureSocket, security) == 0x150, "SecureSocket layout");
static_assert(offsetof(SecureSocket, callback) == 0x240, "SecureSocket layout");
using Message = bnet::FixedString<512>;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_512_Append(Message* self, const char* text, size_t length);  // 1413049c0: Append
extern "C" Message* FixedString_assign_79d10(Message* self, Message* other);  // 141479d10: move assignment
extern "C" long long bnet_ErrorFromSecurityStatus(long status);  // 1413e3000: the library's number for a security status

static __forceinline void SetError(SecureSocket* self, long long error) {
    self->vtbl->SetError((bnet::Operation*)self, error);
}

extern "C" void sub_141485ff0(SecureSocket* self, const bnet::MessageResult* result) {
    constexpr unsigned long kStreamSizes = 4;  // SECPKG_ATTR_STREAM_SIZES
    if (result->error) {
        SetError(self, result->error);
        Message* message = &self->callback->params.message;
        bnet::ClearString(message);
        FixedString_512_Append(message, result->message.Get(), result->message.length);
        return;
    }
    const long status = self->security->QueryContextAttributes(self->context, kStreamSizes, self->streamSizes);
    if (status != 0) {
        const long long error = bnet_ErrorFromSecurityStatus(status);
        if (!self->error) {
            Message message;
            bnet::ConstructFromText(&message, "Stream Size Query", bnet_StringLength, FixedString_512_Append);
            FixedString_assign_79d10(&self->callback->params.message, &message);
            bnet::FreeText(&message);
        }
        SetError(self, error);
        return;
    }
    bnet::LogHttp(1, "SecureSocket - Authentication completed");
    bnet::Finish((bnet::Operation*)self);
}
