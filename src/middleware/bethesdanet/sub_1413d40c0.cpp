// name: AddLanguageHeader  // src: GUESS (confidence: medium) (sets the header Accept-Language to the name of the player's language)
// Adds the header Accept-Language to a request if the language of the session has a name. The session's share ends here.
#include "bnet_request.h"

struct HttpRequest;

extern "C" int bnet_User_GetLanguage_Locked(void* session);  // 1413054e0: its language
extern "C" bool sub_14128f330(int language);  // is a known one
extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360: its name
extern "C" void bnet_Request_AddHeader_FixedString(HttpRequest* request, const wchar_t* const* name, const char* const* value);  // 1413d32b0: adds a header
extern "C" const wchar_t* DAT_1420d61e0;  // L"Accept-Language"

extern "C" void sub_1413d40c0(HttpRequest* request, msvc::SharedPointer* session) noexcept {
    const int language = bnet_User_GetLanguage_Locked(session->object);
    if (sub_14128f330(language)) {
        const char* languageName = bnet_GetLanguageTag_Thunk(language);
        bnet_Request_AddHeader_FixedString(request, &DAT_1420d61e0, &languageName);
    }
    if (session->count)
        session->count->Release();
}
