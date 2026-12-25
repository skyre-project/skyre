// name: ConnectionPool::GetConnection  // src: GUESS (confidence: high) (its message is 'Getting connection from another thread'; returns a part of the connection in a slot)
// Gives the connection of a slot. Only the thread that owns the pool should ask. Without a connection the answer is the first one's place.
#include "bnet_b_http.h"

struct Connection {
    char unk000[0x448];                 // 000
    char handle[0x238];                 // 448
};
static_assert(sizeof(Connection) == 0x680, "Connection size");
struct OptionalThreadId {
    int value;                          // 00
    bool hasValue;                      // 04
};
struct ConnectionPool {
    void* unk0000;                                  // 0000
    bnet::SmallVector<Connection, 20> connections;  // 0008
    size_t connectionOfSlot[20];                    // 8228
    int unk82C8;                                    // 82C8
    OptionalThreadId owner;                         // 82CC
};
static_assert(offsetof(ConnectionPool, connectionOfSlot) == 0x8228, "ConnectionPool layout");
static_assert(offsetof(ConnectionPool, owner) == 0x82CC, "ConnectionPool layout");

extern "C" bool sub_141385d50(const int* first, const int* second);  // compares two thread numbers

extern "C" char* sub_1413e4940(ConnectionPool* self, int thread, int slot) {
    const OptionalThreadId owner = self->owner;
    if (!sub_141385d50(&thread, &owner.value))
        bnet::LogHttp(4, "Getting connection from another thread");
    auto& connections = self->connections;
    const size_t number = self->connectionOfSlot[slot];
    if (number >= connections.size)
        return connections.inlineItems[0].handle;
    Connection* first = connections.IsInline() ? connections.inlineItems : connections.first;
    return first[number].handle;
}
