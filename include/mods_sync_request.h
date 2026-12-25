// mods_sync_request.h -- how the Mods menu (ModManagerMenu) asks Bethesda.net to change a piece of content: it marks the entry of the
// list as "syncing" so that the button waits, then starts the request with the content's id and the function that does it.
// src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "game_movie_value.h"

namespace mods {

using RequestFunction = long long (*)(char*, char*, char*);
struct alignas(16) Request {   // what sub_1405f4380 calls; src: SHAPE
    RequestFunction function;  // 00
    unsigned unk08;            // 08  0
};

enum RequestKind : unsigned {  // the first parameter of sub_1405f4380; src: GUESS (medium) (pairs of the same flag)
    kRequestSubscribe = 1,
    kRequestUnsubscribe = 2,
    kRequestFollow = 3,
    kRequestUnfollow = 4,
};

}  // namespace mods

extern "C" char* DAT_1432049c0;  // the Bethesda.net requests of the game
extern "C" long long BNETRequester_StartRequest_f4380(char* requests, unsigned kind, const char* contentId, mods::Request* request);  // 1405f4380

namespace mods {

// The entry's "contentId" must be a string and `syncingFlag` not true yet.
__forceinline void RequestChange(const gfx::PlayerValue& entry, const char* syncingFlag, RequestKind kind, RequestFunction function) {
    movie::Value contentId;
    movie::Value syncing;
    movie::GetMember(entry, "contentId", &contentId);
    movie::GetMember(entry, syncingFlag, &syncing);
    if (contentId.Kind() == gfx::PlayerValue::kString && (syncing.Kind() != gfx::PlayerValue::kBoolean || !syncing.boolean)) {
        Request request;
        {
            const movie::Value isSyncing(true);
            movie::SetMember(entry, syncingFlag, isSyncing);
        }
        request.function = function;
        request.unk08 = 0;
        const char* id = contentId.IsManaged() ? *(const char* const*)contentId.object : contentId.string;  // a managed string is a node
        BNETRequester_StartRequest_f4380(DAT_1432049c0, kind, id, &request);
    }
}

}  // namespace mods
