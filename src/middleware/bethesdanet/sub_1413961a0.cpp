// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: medium) (the stream of the notifications has ended; the same steps as Connection::OnClosed)
// The library calls this when the stream of the notifications has ended. The user's object forgets the stream, then it reports the
// error or, if there is none, connects again.
#include "bnet_b_fixed_string.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"

using Text = bnet::FixedString<512>;
struct CloseParams {  // bnet::CallbackParams of a callback that gets an error and a text
    unsigned long long operationId;     // 000
    void* unk008;                       // 008
    long long error;                    // 010
    Text message;                       // 018
    void* userData;                     // 238
};
static_assert(offsetof(CloseParams, message) == 0x18 && offsetof(CloseParams, userData) == 0x238, "CloseParams layout");
struct Session;
struct Callable {
    const void* vtbl;                   // 00
    Session* session;                   // 08
};
struct Connection {
    char unk00[0x18];                   // 00
    volatile bool isClosing;            // 18
    char unk19[7];                      // 19
    msvc::SharedPointer stream;         // 20
};
static_assert(offsetof(Connection, stream) == 0x20, "Connection layout");
constexpr long long kStreamEnded = 0x2000000000013;
constexpr long long kTerminated = 0x7000000000001;
constexpr unsigned short kNoMessageId = 0xFFFF;
extern "C" const char* DAT_141b134a0;  // "Internal"
extern "C" void FixedString_FixedString_Move_86720(Text* self, Text* other);  // 141386720: move constructor
extern "C" Connection* bnet_Session_GetNotifications(Session* session);  // 141308a40
extern "C" void std_shared_ptr_ctor_8f980(msvc::SharedPointer* self, void* object);  // 14138f980: constructor
extern "C" void std_atomic_store(msvc::SharedPointer* self, msvc::SharedPointer* other);  // 14138ff90: std::atomic_store; releases the old object
extern "C" void bnet_NotificationUser_NotifyError(Connection* self, const char* system, unsigned short messageId, long long error, const char* message);  // 1413972d0: NotifyError
extern "C" void bnet_NotificationUser_Reconnect(Connection* self);  // 141395680: connects
extern "C" void bnet_UserData_ReportError(Connection* self, long long error, const char* message);  // 141397680: reports an error

static __forceinline void OnClosed(Connection* connection, long long error, const Text* message) {
    msvc::SharedPointer nothing = {};
    std_shared_ptr_ctor_8f980(&nothing, nullptr);
    std_atomic_store(&connection->stream, &nothing);
    if (error != kStreamEnded && error != 0) {
        bnet_UserData_ReportError(connection, error, message->Get());
    } else if (!connection->isClosing) {
        bnet_NotificationUser_NotifyError(connection, kInternalNotificationSystem, kNoMessageId, kTerminated, "Notification internally terminated. Will attempt reconnection");
        bnet_NotificationUser_Reconnect(connection);
    }
}

extern "C" void sub_1413961a0(const Callable* self, CloseParams* params) {
    long long error = params->error;
    Text message;
    FixedString_FixedString_Move_86720(&message, &params->message);
    OnClosed(bnet_Session_GetNotifications(self->session), error, &message);
    bnet::FreeText(&message);
}
