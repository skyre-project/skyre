// name: bnet::Connection::OnClosed  // src: GUESS (confidence: medium) (its message: "Notification internally terminated. Will attempt reconnection")
// The stream of the notifications has ended: forgets it, then reports the error or, if there is none, connects again.
#include "bnet_shared_ptr.h"
#include "bnet_support.h"
#include "global_names.h"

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
extern "C" void std_shared_ptr_ctor_8f980(msvc::SharedPointer* self, void* object);  // 14138f980: constructor
extern "C" void std_atomic_store(msvc::SharedPointer* self, msvc::SharedPointer* other);  // 14138ff90: std::atomic_store; releases the old object
extern "C" void bnet_NotificationUser_NotifyError(Connection* self, const char* system, unsigned short messageId, long long error, const char* message);  // 1413972d0: NotifyError
extern "C" void bnet_NotificationUser_Reconnect(Connection* self);  // 141395680: connects
extern "C" void bnet_UserData_ReportError(Connection* self, long long error, const char* message);  // 141397680: reports an error

extern "C" void sub_141398630(Connection* self, long long error, const bnet::FixedString<512>* message) {
    msvc::SharedPointer nothing = {};
    std_shared_ptr_ctor_8f980(&nothing, nullptr);
    std_atomic_store(&self->stream, &nothing);
    if (error != kStreamEnded && error != 0) {
        bnet_UserData_ReportError(self, error, message->Get());
        return;
    }
    if (self->isClosing)
        return;
    bnet_NotificationUser_NotifyError(self, kInternalNotificationSystem, kNoMessageId, kTerminated, "Notification internally terminated. Will attempt reconnection");
    bnet_NotificationUser_Reconnect(self);
}
