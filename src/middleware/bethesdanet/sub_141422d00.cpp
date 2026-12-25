// name: StartPlayerRequest  // src: GUESS (confidence: low) (its message is 'Expected to have valid player handle'; finds the player's session and gives the request to the session's notifications)
// Starts a request for a player that is named by its handle. The result is empty if there is no such player or it has no session.
#include "bnet_b_json.h"
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

struct RequestHandle : bnet::TemporaryPointer {
    int state;  // 10
};
static_assert(offsetof(RequestHandle, state) == 0x10, "RequestHandle layout");
struct Library {
    char unk0000[0x1A70];               // 0000
    char* callbacks;                    // 1A70  an object with the callback queues at 6B0
};
constexpr size_t kCallbackQueues = 0x6B0;

struct Owner : msvc::SharedPointer {
    __forceinline ~Owner() {
        if (count)
            count->Release();
    }
};

extern "C" void* DAT_14335a1c0;  // the player that stands for "none"
extern "C" msvc::SharedPointer* bnet_UserRegistry_Find(msvc::SharedPointer* result, unsigned long long handle);  // 1413050d0: finds the player
extern "C" msvc::SharedPointer* bnet_User_GetSession_Locked_05930(void* player, msvc::SharedPointer* result);  // 141305930: its session
extern "C" void* bnet_Session_GetNotifications(void* session);  // 141308a40: its notifications
extern "C" Library* bnet_GetGlobalContext();  // 1412fc5f0: the only one
extern "C" RequestHandle* sub_141398c10(void* notifications, RequestHandle* result, msvc::SharedPointer* player, void* const* queues,
                                        void* unk);  // releases the player

extern "C" RequestHandle* sub_141422d00(RequestHandle* result, unsigned long long handle, void* unk) {
    bnet::OwnedPointer request = {};
    int state = 0;

    Owner player;
    bnet_UserRegistry_Find(&player, handle);
    if (player.object == DAT_14335a1c0) {
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 4, "Expected to have valid player handle");
        result->object = nullptr;
        result->deleter = nullptr;
        result->state = 0;
        return result;
    }

    Owner session;
    bnet_User_GetSession_Locked_05930(player.object, &session);
    if (session.object) {
        msvc::SharedPointer share;
        bnet::CopyShared(&share, &player);
        void* queues = bnet_GetGlobalContext()->callbacks + kCallbackQueues;
        RequestHandle temporary;
        RequestHandle* started = sub_141398c10(bnet_Session_GetNotifications(session.object), &temporary, &share, &queues, unk);
        request = *started;
        started->object = nullptr;
        started->deleter = nullptr;
        state = started->state;
    }
    result->object = request.object;
    result->deleter = request.deleter;
    result->state = state;
    return result;
}
