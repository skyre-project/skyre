// name: UserData::ForceInternalDisconnect  // src: EXE (its message: "Notification User %s - UserData::ForceInternalDisconnect()")
// Ends the user's connection to the notification service.
#include "bnet_support.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

struct User;
struct Connection;
struct UserData {
    User* user;                         // 00
    char unk08[0x11];                   // 08
    volatile char isConnected;          // 19
    char unk1a[6];                      // 1a
    msvc::SharedPointer connection;     // 20
};
static_assert(offsetof(UserData, isConnected) == 0x19 && offsetof(UserData, connection) == 0x20, "UserData layout");
extern "C" int DAT_1420d5020;  // the log channel's number, "BDK Network"
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report, the same channel
extern "C" const char* bnet_Session_GetText_Locked_08740(User* self);  // 141308740: the user's name
extern "C" void bnet_Connection_Close(Connection* self);  // 14139afd0: closes the connection
extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6: std::_Lock_shared_ptr_spin_lock
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc: std::_Unlock_shared_ptr_spin_lock

static __forceinline void LogDisconnect(const UserData* self) {
    const char* text = "Notification User %s - UserData::ForceInternalDisconnect()";
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
        bnet_Log_BDK_Network_f8170(0, text, bnet_Session_GetText_Locked_08740(self->user));
    if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
        bnet_ReportLog_bdk_network_f81e0(0, text, bnet_Session_GetText_Locked_08740(self->user));
}

// std::atomic_load
static __forceinline msvc::SharedPointer LoadShared(const msvc::SharedPointer* shared) {
    crt_Lock_shared_ptr_spin_lock();
    if (shared->count)
        _InterlockedIncrement(&shared->count->uses);
    msvc::SharedPointer copy = *shared;
    crt_Unlock_shared_ptr_spin_lock();
    return copy;
}

extern "C" void sub_141395af0(UserData* self) noexcept {
    LogDisconnect(self);
    _InterlockedExchange8(&self->isConnected, 0);
    msvc::SharedPointer connection = LoadShared(&self->connection);
    if (connection.object)
        bnet_Connection_Close((Connection*)connection.object);
    if (connection.count)
        connection.count->Release();
}
