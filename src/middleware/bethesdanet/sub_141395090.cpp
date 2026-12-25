// name: bnet::NotificationUser::Connect  // src: GUESS (confidence: low) (makes a connection, stores it and starts it)
// Makes a new connection for the user and starts it. The result is the operation; an empty one if the connection is gone already.
#include "bnet_shared_ptr.h"

struct User;
struct Connection;
struct Operation;
struct Argument;
struct Allocator {};
struct Address {
    char unk00[0x28];                   // 00
    Argument* unk28;                    // 28
    Argument* unk30;                    // 30
};
struct UserData {
    User* user;                         // 00
    const Address* address;             // 08
    char unk10[0x10];                   // 10
    msvc::SharedPointer connection;     // 20
};
static_assert(offsetof(Address, unk28) == 0x28 && offsetof(UserData, connection) == 0x20, "UserData layout");
extern "C" msvc::SharedPointer* std_make_shared_8fe30(msvc::SharedPointer* self, Allocator* allocator, User* const* user);  // 14138fe30: allocate_shared<Connection>
extern "C" void std_atomic_store(msvc::SharedPointer* self, msvc::SharedPointer* newPointer);  // 14138ff90: std::atomic_store
extern "C" void sub_141394380(Connection* self, Operation* result, const Address* address, Argument* unk28, Argument* unk30, Argument* unk1, Argument* unk2);
extern "C" Operation* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(Operation* self);  // 1412ed570: an operation without a number

extern "C" Operation* sub_141395090(UserData* self, Operation* result, Argument* unk1, Argument* unk2) {
    Allocator allocator;
    User* user = self->user;
    msvc::SharedPointer created;
    std_atomic_store(&self->connection, std_make_shared_8fe30(&created, &allocator, &user));
    msvc::SharedPointer connection = bnet::AtomicLoad(&self->connection);
    if (connection.object) {
        const Address* address = self->address;
        sub_141394380((Connection*)connection.object, result, address, address->unk28, address->unk30, unk1, unk2);
    } else {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
    }
    if (connection.count)
        connection.count->Release();
    return result;
}
