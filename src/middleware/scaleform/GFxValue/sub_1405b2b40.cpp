// name: ModManagerMenu::RequestUnfollow  // src: GUESS (confidence: medium) (the menu's callback calls it; sub_1405b29b0 is the same with request 3)
// sub_1405b2b40: Marks an entry of the Mods list as "followSyncing" and asks Bethesda.net to stop following the content (request kRequestUnfollow, done by sub_1412551e0).
// Nothing happens if the entry has no content id or is syncing already.
#include "mods_sync_request.h"

extern "C" long long BSPlatform_BSBethesdaPlatform_UpdateContentPreference_551e0(char* self, char* content, char* onResult);  // 1412551e0

extern "C" void sub_1405b2b40(const gfx::PlayerValue* entry /* src: GUESS (high) (the GFxValue of the list entry) */) {
    mods::RequestChange(*entry, "followSyncing", mods::kRequestUnfollow, BSPlatform_BSBethesdaPlatform_UpdateContentPreference_551e0);
}
