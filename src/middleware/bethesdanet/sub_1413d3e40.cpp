// name: bnet::Request::AddGameSessionHeader  // src: GUESS (confidence: high) (adds the header X-Game-Session with the session text kept by the client)
// Adds the header with the id of the game session to a request.
#include "bnet_service.h"
#include "global_names.h"

extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" char DAT_1420d6200[];              // the header's name
extern "C" void* bnet_Request_AddHeader_FixedString(void* request, const char* name, const char* const* value);  // 1413d32b0

extern "C" void* sub_1413d3e40(void* request) {
    const char* const sessionId = bnet::ServiceOf(bnet_GetGlobalContext())->sessionId.Get();
    return bnet_Request_AddHeader_FixedString(request, DAT_1420d6200, &sessionId);
}
