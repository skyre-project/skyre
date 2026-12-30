// name: ModManagerMenu::RequestUnsubscribe  // src: GUESS (confidence: medium) (sub_1405b43b0 calls it for content that is subscribed; sub_1405b2690 is the same with request 1)
// sub_1405b2820: Marks an entry of the Mods list as "subscribeSyncing" and asks Bethesda.net to unsubscribe from the content (request kRequestUnsubscribe, done by sub_141254f60).
// Nothing happens if the entry has no content id or is syncing already.
#include "mods_sync_request.h"

extern "C" long long BSPlatform_BSBethesdaPlatform_Unsubscribe(char* self, char* a2, char* callbackHolder);  // 141254f60

extern "C" void sub_1405b2820(const gfx::PlayerValue* entry /* src: GUESS (high) (the GFxValue of the list entry) */) {
    mods::RequestChange(*entry, "subscribeSyncing", mods::kRequestUnsubscribe, BSPlatform_BSBethesdaPlatform_Unsubscribe);
}
