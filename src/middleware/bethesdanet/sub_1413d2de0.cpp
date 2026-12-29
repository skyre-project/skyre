// name: HttpConnection::Open  // src: GUESS (confidence: high) (calls WinHttpOpen with the agent name bnet and WinHttpConnect with the host and the port)
// Connects to a server over HTTP or HTTPS with the security protocol TLS 1.2. Returns an error, 0 if it worked.
#include "bnet_wide_string.h"
#include "global_names.h"

struct HttpConnection {
    void* session;                      // 00
    void* connection;                   // 08
    bool isSecure;                      // 10
    char pad11[7];                      // 11
    bnet::WideString<256> address;      // 18  the scheme and the host
};
struct Server {
    bnet::WideString<256> host;         // 000
    bnet::WideString<256> unk220;       // 220
    unsigned short port;                // 440
    bool isSecure;                      // 442
};
static_assert(offsetof(Server, port) == 0x440, "Server layout");

extern "C" __declspec(dllimport) void* __stdcall WinHttpOpen(const wchar_t* agent, unsigned long accessType, const wchar_t* proxy, const wchar_t* proxyBypass,
                                                             unsigned long flags);
extern "C" __declspec(dllimport) int __stdcall WinHttpSetOption(void* handle, unsigned long option, void* value, unsigned long size);
extern "C" __declspec(dllimport) void* __stdcall WinHttpConnect(void* session, const wchar_t* server, unsigned short port, unsigned long reserved);
extern "C" const char* DAT_1420d6018;  // "http://"
extern "C" const char* DAT_1420d6020;  // "https://"
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" size_t wcslen16(const wchar_t* text);  // 14128ebf0: wcslen
extern "C" void FixedStringW_Assign_84e20(bnet::WideString<256>* self, const char* text, size_t size);  // 141384e20: assigns a text with its zero
extern "C" void FixedString_Append_84710(bnet::WideString<256>* self, const wchar_t* text, size_t length);  // 141384710: Append
extern "C" long long bnet_ErrorFromLastWindowsError();  // 1413e2fc0: the thread's last error as one of the library's
extern "C" long long HttpConnection_Close(HttpConnection* self);  // 1413d2d70: Close

extern "C" long long sub_1413d2de0(HttpConnection* self, const Server* server) {
    constexpr long long kAlreadyOpen = 0x1000000000002;
    constexpr unsigned long kDefaultProxy = 0;  // WINHTTP_ACCESS_TYPE_DEFAULT_PROXY
    constexpr unsigned long kAsync = 0x10000000;  // WINHTTP_FLAG_ASYNC
    constexpr unsigned long kSecureProtocols = 84;  // WINHTTP_OPTION_SECURE_PROTOCOLS
    if (self->connection)
        return kAlreadyOpen;
    self->isSecure = server->isSecure;
    const char* scheme = self->isSecure ? g_pszHttpsScheme : g_pszHttpScheme;
    FixedStringW_Assign_84e20(&self->address, scheme, bnet_StringLength(scheme) + 1);
    const wchar_t* host = server->host.Get();
    if (host)
        FixedString_Append_84710(&self->address, host, wcslen16(host));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");

    self->session = WinHttpOpen(L"bnet", kDefaultProxy, nullptr, nullptr, kAsync);
    if (!self->session)
        return bnet_ErrorFromLastWindowsError();
    unsigned long protocols = 0x800;  // WINHTTP_FLAG_SECURE_PROTOCOL_TLS1_2
    WinHttpSetOption(self->session, kSecureProtocols, &protocols, sizeof(protocols));
    self->connection = WinHttpConnect(self->session, server->host.Get(), server->port, 0);
    if (!self->connection) {
        const long long error = bnet_ErrorFromLastWindowsError();
        HttpConnection_Close(self);
        return error;
    }
    return 0;
}
