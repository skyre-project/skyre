#include "types/UserEvents.h"
#include "global_names.h"  // global names
// name: MenuManager::UnregisterMenuHandlers  // src: GUESS (confidence: low) (resets menu state via sub_140763f200, then three sub_140931430 calls detach fields from a global)
// sub_140764220: calls sub_140763f20(0), then sub_140931430 on three field pointers of the globals at 0x143245338 / 0x1432048d0 (last one tail-returned).
extern "C" long long PlayerCharacter_ResetFlyingMountState(void*);  // 140763f20
extern "C" void HelpMessageManager_ResetMessage(void*, void*);  // 140931430
extern "C" void* DAT_143245338;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)

extern "C" void sub_140764220() {
    PlayerCharacter_ResetFlyingMountState(0);
    HelpMessageManager_ResetMessage(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->jump);
    HelpMessageManager_ResetMessage(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->sneak);
    HelpMessageManager_ResetMessage(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->hotkey2);
}
