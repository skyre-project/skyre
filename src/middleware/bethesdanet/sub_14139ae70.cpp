// name: NotificationUser::Terminate  // src: GUESS (confidence: medium) (its message is 'Notification User %s - Terminating UserData'; only the first call ends the data)
// Ends what the server's notifications need for a user: the shared data (only once) and the object that the user owns.
#include "bnet_b_http.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

struct Session;
struct NotificationUser {
    Session* session;                   // 0000
    bnet::OwnedPointer unk0008;         // 0008
    volatile char isTerminated;         // 0018
    char pad0019[7];                    // 0019
    msvc::SharedPointer data;           // 0020  other threads may exchange it
    char unk0030[0x1390];               // 0030
    char criticalSection[0x28];         // 13C0
};
static_assert(offsetof(NotificationUser, criticalSection) == 0x13C0, "NotificationUser layout");

extern "C" void bnet_CriticalSection_Lock(void* criticalSection);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* criticalSection);  // 1412ed4a0: LeaveCriticalSection
extern "C" const char* bnet_Session_GetText_Locked_08740(const Session* session);  // 141308740: its name
extern "C" void bnet_Connection_Close(void* data);  // 14139afd0: ends the data

struct CriticalSectionLock {
    void* section;
    __forceinline explicit CriticalSectionLock(void* locked) : section(locked) {
        if (section)
            bnet_CriticalSection_Lock(section);
    }
    __forceinline ~CriticalSectionLock() {
        if (section)
            bnet_CriticalSection_Unlock(section);
    }
};

static __forceinline void LogTermination(const NotificationUser* self) {
    constexpr const char* kMessage = "Notification User %s - Terminating UserData";
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
        bnet_Log_BDK_Network_f8170(0, kMessage, bnet_Session_GetText_Locked_08740(self->session));
    if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
        bnet_ReportLog_bdk_network_f81e0(0, kMessage, bnet_Session_GetText_Locked_08740(self->session));
}

extern "C" void sub_14139ae70(NotificationUser* self) {
    CriticalSectionLock lock(self->criticalSection);
    if (!_InterlockedExchange8(&self->isTerminated, 1)) {
        LogTermination(self);
        const msvc::SharedPointer data = bnet::AtomicLoad(&self->data);
        if (data.object)
            bnet_Connection_Close(data.object);
        if (data.count)
            data.count->Release();
    }
    bnet::TemporaryPointer old;
    old.deleter = self->unk0008.deleter;
    self->unk0008.deleter = nullptr;
    old.object = self->unk0008.object;
    self->unk0008.object = nullptr;
    old.Reset();  // the deleter runs again for the null that is left, when `old` goes
}
