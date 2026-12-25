// name: BNetHttp::ReconnectServer  // src: GUESS (confidence: low) (closes the connection of one server slot and opens it again to the same server)
// sub_1413e4aa0: looks up the server slot whose index is given, closes its HTTP connection, then opens that connection to the server again with the pool's config.

#include <cstddef>

namespace {
// Struct_1413e4aa0_server: one 0x680-byte server slot; only the connection (at 0x448) is used here; src: SHAPE (class not known)
struct Struct_1413e4aa0_server {
    unsigned char _pad_0[0x448];
    unsigned char connection[0x238];  // 448  // src: GUESS (confidence: medium) (the HttpConnection inside the slot)
};
static_assert(sizeof(Struct_1413e4aa0_server) == 0x680, "Struct_1413e4aa0_server layout");

// Struct_1413e4aa0_pool: the pool of server slots; src: SHAPE (class not known)
struct Struct_1413e4aa0_pool {
    unsigned long long unk00;           // 00
    unsigned char* slotsBegin;          // 08  // src: GUESS (confidence: low) (heap array of slots; equal to slotsEnd means the inline array is used)
    unsigned char* slotsEnd;            // 10  // src: GUESS (confidence: low)
    unsigned char _pad_18[0x8];
    unsigned long long serverCount;      // 20  // src: GUESS (confidence: medium) (slot indices at or above this give the inline slot)
    unsigned char inlineServers[0x680];  // 28  // src: GUESS (confidence: low) (the first slot, stored in the pool itself)
    unsigned char _pad_6A8[0x8228 - 0x6A8];
    unsigned long long slotIndex[1];  // 8228  // src: GUESS (confidence: medium) (table of slot indices, read by the int slot)
    unsigned char _pad_8230[0x82F9 - 0x8230];
    char config[1];  // 82F9  // src: GUESS (confidence: low) (passed to the connect call by address)
};
static_assert(offsetof(Struct_1413e4aa0_pool, slotsBegin) == 0x08, "slotsBegin offset");
static_assert(offsetof(Struct_1413e4aa0_pool, serverCount) == 0x20, "serverCount offset");
static_assert(offsetof(Struct_1413e4aa0_pool, inlineServers) == 0x28, "inlineServers offset");
static_assert(offsetof(Struct_1413e4aa0_pool, slotIndex) == 0x8228, "slotIndex offset");
static_assert(offsetof(Struct_1413e4aa0_pool, config) == 0x82F9, "config offset");

// ServerAt: the slot for an index; an index at or past the count gives the inline slot; src: GUESS (confidence: medium) (the lookup retail does for both calls)
__forceinline Struct_1413e4aa0_server* ServerAt(Struct_1413e4aa0_pool* self, unsigned long long index) {
    if (index >= self->serverCount)
        return (Struct_1413e4aa0_server*)self->inlineServers;
    unsigned char* base = self->slotsBegin == self->slotsEnd ? self->inlineServers : self->slotsBegin;
    return (Struct_1413e4aa0_server*)(base + index * sizeof(Struct_1413e4aa0_server));
}
}  // namespace

// HttpConnection::Close  // src: GUESS (confidence: high) (closes the two WinHTTP handles, the inner one first)
extern "C" void HttpConnection_Close(void* connection /* src: GUESS (high) */);  // 1413d2d70

// HttpConnection::Open  // src: GUESS (confidence: high) (calls WinHttpOpen with the agent name bnet and WinHttpConnect with the host and the port; the third argument is the pool config, passed in R8)
extern "C" long long HttpConnection_Open(void* connection /* src: GUESS (high) */, void* server /* src: GUESS (high) */, void* config /* src: GUESS (medium) */);  // 1413d2de0

extern "C" long long sub_1413e4aa0(Struct_1413e4aa0_pool* self /* src: GUESS (high) */,
                                   long long unusedArg /* src: GUESS (high) (never read: retail overwrites RDX before use) */,
                                   int slot /* src: GUESS (medium) */) {
    Struct_1413e4aa0_server* server = ServerAt(self, self->slotIndex[slot]);
    HttpConnection_Close(server->connection);
    return HttpConnection_Open(server->connection, server, self->config);
}
