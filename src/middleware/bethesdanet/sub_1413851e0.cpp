// name: bnet::ServerAddress::Set  // src: GUESS (confidence: medium) (knows "http://", "https://", "ws://" and "wss://"; keeps host, port and whether it is secure)
// Takes an address and a port apart. The connection is secure if the address says so or if the port is 443. An unknown scheme changes nothing.
#include <stddef.h>
#include "global_names.h"

struct Text {
    const char* text;                   // 00
    size_t length;                      // 08
};
enum class Protocol : int { kHttp = 0,
                            kWebSocket = 1 };
struct Server {
    char host[0x440];                   // 000  a string of wide characters
    unsigned short port;                // 440
    bool isSecure;                      // 442
    char pad443;                        // 443
    Protocol protocol;                  // 444
};
static_assert(offsetof(Server, port) == 0x440 && offsetof(Server, protocol) == 0x444, "Server layout");
constexpr unsigned short kHttpsPort = 443;
extern "C" const char* DAT_1420d6018;  // "http://"
extern "C" const char* DAT_1420d6020;  // "https://"
extern "C" const char* DAT_1420d6028;  // "ws://"
extern "C" const char* DAT_1420d6030;  // "wss://"
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" int bnet_MemCompare(const char* text, const char* other, size_t length);  // 14128ec60: strncmp
extern "C" Text* GetScheme_dc180(Text* result, const Text* address);  // 1413dc180: the scheme; empty if there is none
extern "C" Text* GetHost_dbd60(Text* result, const Text* address);  // 1413dbd60: the host
extern "C" void FixedStringW_Assign_84e20(Server* self, const char* text, size_t length);  // 141384e20: sets the host

static __forceinline void SetProtocol(Server* self, Protocol protocol, const char* address, unsigned short port, const char* securePrefix, size_t length) {
    self->port = port;
    self->protocol = protocol;
    self->isSecure = false;
    if (bnet_MemCompare(address, securePrefix, length) == 0 || port == kHttpsPort)
        self->isSecure = true;
}

extern "C" void sub_1413851e0(const char* address, unsigned short port, Server* self) {
    Text whole = {address, bnet_StringLength(address)};
    Text scheme;
    GetScheme_dc180(&scheme, &whole);
    if (scheme.length == 0)
        SetProtocol(self, Protocol::kHttp, address, port, g_pszHttpsScheme, sizeof("https://") - 1);
    else if (scheme.length >= 4 && bnet_MemCompare(scheme.text, g_pszHttpScheme, 4) == 0)
        SetProtocol(self, Protocol::kHttp, address, port, g_pszHttpsScheme, sizeof("https://") - 1);
    else if (scheme.length >= 2 && bnet_MemCompare(scheme.text, DAT_1420d6028, 2) == 0)
        SetProtocol(self, Protocol::kWebSocket, address, port, g_pszWebSocketSecureScheme, sizeof("wss://") - 1);
    else
        return;
    Text again = {address, bnet_StringLength(address)};
    Text host;
    GetHost_dbd60(&host, &again);
    FixedStringW_Assign_84e20(self, host.text, host.length);
}
