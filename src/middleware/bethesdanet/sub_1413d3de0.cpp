#include "global_names.h"
// name: AddApiKeyHeader  // src: GUESS (confidence: medium) (sets the header X-BNET-Key to one of three texts, by the platform of the client library)
// Adds the header X-BNET-Key to a request: each platform has its own key.
struct Client;
struct HttpRequest;

extern "C" Client* bnet_GetLibrarySettings();  // 1412fc810: the client library's settings
extern "C" int bnet_LibrarySettings_GetPlatform(Client* self);  // 1412fc9a0: its platform
extern "C" void bnet_Request_AddHeader_FixedString(HttpRequest* request, const wchar_t* const* name, const char* const* value);  // 1413d32b0: adds a header
extern "C" const wchar_t* DAT_1420d61c0;  // L"X-BNET-Key"
extern "C" const char* DAT_1420d6220;  // the keys: for all other platforms,
extern "C" const char* DAT_1420d6228;  // for platform 7
extern "C" const char* DAT_1420d6230;  // and for platform 4

extern "C" void sub_1413d3de0(HttpRequest* request) {
    const int platform = bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings());
    const char* key = platform == 4 ? DAT_1420d6230 : platform == 7 ? DAT_1420d6228
                                                                    : DAT_1420d6220;
    bnet_Request_AddHeader_FixedString(request, &g_pwszHeaderBNetKey, &key);
}
