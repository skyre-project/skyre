// name: bnet::Endpoint::Set  // src: GUESS (confidence: medium) (takes the host out of an address; "https://" and "wss://" or port 443 mean a secure connection)
// Fills an endpoint from an address, a port and the kind of connection.
#include <stddef.h>
#include "global_names.h"

struct TextSpan {
    const char* text;                   // 00
    size_t length;                      // 08
};
enum class ConnectionKind : int { kHttp = 0,
                                  kWebSocket = 1 };
struct Endpoint {
    char host[0x440];                   // 000  a fixed string of wide characters
    unsigned short port;                // 440
    bool isSecure;                      // 442
    char pad443;                        // 443
    ConnectionKind kind;                // 444
};
static_assert(offsetof(Endpoint, kind) == 0x444, "Endpoint layout");
constexpr unsigned short kHttpsPort = 443;
extern "C" const char* DAT_1420d6020;  // "https://"
extern "C" const char* DAT_1420d6030;  // "wss://"
extern "C" int bnet_MemCompare(const char* text, const char* other, size_t length);  // 14128ec60: strncmp
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" TextSpan* GetHost_dbd60(TextSpan* host, const TextSpan* address);  // 1413dbd60: the part up to the path
extern "C" void FixedStringW_Assign_84e20(Endpoint* self, const char* host, size_t length);  // 141384e20: widens the host's name

static __forceinline bool IsSecure(const char* address, unsigned short port, ConnectionKind kind) {
    if (kind == ConnectionKind::kHttp)
        return bnet_MemCompare(address, g_pszHttpsScheme, 8) == 0 || port == kHttpsPort;
    if (kind == ConnectionKind::kWebSocket)
        return bnet_MemCompare(address, g_pszWebSocketSecureScheme, 6) == 0 || port == kHttpsPort;
    return false;
}

extern "C" void sub_141385380(const char* address, unsigned short port, ConnectionKind kind, Endpoint* endpoint) {
    endpoint->port = port;
    endpoint->kind = kind;
    endpoint->isSecure = false;
    if (IsSecure(address, port, kind))
        endpoint->isSecure = true;
    TextSpan whole = {address, bnet_StringLength(address)};
    TextSpan host;
    GetHost_dbd60(&host, &whole);
    FixedStringW_Assign_84e20(endpoint, host.text, host.length);
}
