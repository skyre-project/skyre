// name: AddSessionTokenHeader  // src: GUESS (confidence: medium) (sets the header X-Session-Token, or fails the request with the message that a token is required)
// Adds the session's token to a request. Without a token the request fails, unless it does not need one. The session's share
// ends here.
#include "bnet_request.h"
#include "global_names.h"

struct HttpRequest {
    struct Vtbl {
        void* slots00[6];                                         // 00
        void (*SetMessage)(HttpRequest* self, const char* text);  // 30
        void* slots38[9];                                         // 38
        void (*SetError)(HttpRequest* self, long long error);     // 80
    };
    const Vtbl* vtbl;  // 00
};
static_assert(offsetof(HttpRequest::Vtbl, SetError) == 0x80, "HttpRequest vtable");

extern "C" bool bnet_Session_HasText18_Locked(void* session) throw(...);  // 141308e30: has a token
extern "C" const char* bnet_Session_GetText_Locked_08c10(void* session) throw(...);  // 141308c10: the token
extern "C" void bnet_Request_AddHeader_Text(HttpRequest* request, const wchar_t* const* name, const char* const* value) throw(...);  // 1413d3060: adds a header
extern "C" const wchar_t* DAT_1420d61c8;  // L"X-Session-Token"

extern "C" void sub_1413d49e0(HttpRequest* request, msvc::SharedPointer* session, bool isOptional) noexcept {
    constexpr long long kNoSessionToken = 0x3000000000001;
    if (bnet_Session_HasText18_Locked(session->object)) {
        const char* token = bnet_Session_GetText_Locked_08c10(session->object);
        bnet_Request_AddHeader_Text(request, &g_pwszHeaderSessionToken, &token);
    } else if (!isOptional) {
        request->vtbl->SetError(request, kNoSessionToken);
        request->vtbl->SetMessage(request, "Session token required. This API requires a logged-in player.");
    }
    if (session->count)
        session->count->Release();
}
