// name: HttpRequest::Send  // src: GUESS (confidence: medium) (hands the request to the connection that was given, or opens its own; its message names what is missing)
// Sends a request: through the connection that it was given, or through one of its own if there is an address. Returns an error.
#include "bnet_b_http.h"

struct ConnectionProvider {
    struct Vtbl {
        void* slots00[3];               // 00
        long long (*Send)(ConnectionProvider* self, unsigned int timeout, int method);  // 18
    };
    const Vtbl* vtbl;  // 00
};
struct HttpRequest {
    void* unk000;                       // 000
    int method;                         // 008
    bool usesProvider;                  // 00C
    char unk00D[0xA3];                  // 00D
    bool hasUrl;                        // 0B0
    char unk0B1[0xB7];                  // 0B1
    ConnectionProvider* provider;       // 168
    void* unk170;                       // 170
    void* connection[2];                // 178  two WinHTTP handles
};
static_assert(offsetof(HttpRequest, provider) == 0x168, "HttpRequest layout");
static_assert(offsetof(HttpRequest, connection) == 0x178, "HttpRequest layout");

extern "C" long long HttpConnection_Close(void* connection);  // 1413d2d70: closes the connection
extern "C" long long HttpRequest_GetConnection(HttpRequest* self, unsigned int timeout, long long* unk0);  // 1413d67d0: connects and sends

extern "C" long long sub_1413d6cb0(HttpRequest* self, unsigned int timeout) {
    constexpr long long kNoConnection = 0x1000000000002;
    long long unk0 = 0;
    if (self->provider && self->usesProvider)
        return self->provider->vtbl->Send(self->provider, timeout, self->method);
    if (self->hasUrl) {
        HttpConnection_Close(self->connection);
        return HttpRequest_GetConnection(self, timeout, &unk0);
    }
    bnet::LogHttp(4, "No connection provider or Url provided");
    return kNoConnection;
}
