// name: HttpRequest::GetConnection  // src: GUESS (confidence: high) (its message is 'No connection provider or Url provided'; asks the provider or opens the request's own connection)
// Finds the connection for a request: the provider's, or the request's own, which is opened for the first use. Returns an error, 0 if there
// is a connection.
#include "bnet_b_http.h"
#include "bnet_wide_string.h"

struct ConnectionProvider;
struct ConnectionProviderVtbl {
    void* (*GetConnection)(ConnectionProvider* self, int unk, int id);  // 00
};
struct ConnectionProvider {
    const ConnectionProviderVtbl* vtbl;  // 00
};
struct HttpConnection {
    void* session;                      // 00
    void* connection;                   // 08
};
struct HttpRequest {
    void* unk000;                       // 000
    int providerId;                     // 008
    bool hasProviderId;                 // 00C
    bnet::FixedString<128> url;         // 010
    bool hasUrl;                        // 0B0
    char pad0B1[7];                     // 0B1
    unsigned short port;                // 0B8
    char unk0BA[0xAE];                  // 0BA
    ConnectionProvider* provider;       // 168
    void* unk170;                       // 170
    HttpConnection connection;          // 178
};
static_assert(offsetof(HttpRequest, hasUrl) == 0xB0, "HttpRequest layout");
static_assert(offsetof(HttpRequest, connection) == 0x178, "HttpRequest layout");
struct Server {
    bnet::WideString<256> host;         // 000
    bnet::WideString<256> unk220;       // 220
    unsigned short port;                // 440
    bool isSecure;                      // 442
    int unk444;                         // 444

    __forceinline ~Server() {
        unk220.FreeBlock();
        if (host.first)
            bnet::Free(host.first);
    }
};
static_assert(sizeof(Server) == 0x448, "Server layout");

extern "C" Server* bnet_ServerAddress_ctor(Server* self);  // 141384130: constructor
extern "C" void bnet_ServerAddress_Set(const char* url, unsigned short port, Server* server);  // 1413851e0: takes an address apart
extern "C" long long HttpConnection_Open(HttpConnection* self, const Server* server);  // 1413d2de0: opens a connection

extern "C" long long sub_1413d67d0(HttpRequest* self, int unk, void** connection) {
    constexpr long long kNoServer = 0x1000000000002;
    if (self->provider && self->hasProviderId) {
        *connection = self->provider->vtbl->GetConnection(self->provider, unk, self->providerId);
        return 0;
    }
    if (!self->hasUrl) {
        bnet::LogHttp(4, "No connection provider or Url provided");
        return kNoServer;
    }
    if (!self->connection.connection) {
        Server server;
        bnet_ServerAddress_ctor(&server);
        bnet_ServerAddress_Set(self->url.Get(), self->port, &server);
        const long long error = HttpConnection_Open(&self->connection, &server);
        if (error)
            return error;
    }
    *connection = &self->connection;
    return 0;
}
