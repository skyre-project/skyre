// name: bnet::NotificationUser::Subscribe  // src: GUESS (confidence: low) (without a connection the result is "Socket was terminated during request")
// Sends a request over the user's connection. Without a connection the caller hears of an error, and there is no operation.
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"

struct Connection;
struct Argument;
struct UserData {
    char unk00[0x20];                   // 00
    msvc::SharedPointer connection;     // 20
};
struct Text {
    const char* text;                   // 00
    size_t length;                      // 08
};
using Operation = bnet::AsyncOperationProxy;
extern "C" Operation* bnet_MakeSocketTerminatedError(UserData* self, Operation* result, Argument* unk1, Argument* unk2);  // 1413977f0: an operation that has failed
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* self);  // 141284e80: destructor
extern "C" Operation* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(Operation* self);  // 1412ed570: no operation
extern "C" Operation* bnet_Connection_Send(Connection* self, Operation* result, Argument* unk1, unsigned short unk2, const Text* body, Argument* unk3, Argument* unk4);  // 14139a500

extern "C" Operation* sub_141399e20(UserData* self, Operation* result, Argument* unk1, unsigned short unk2, const Text* body, Argument* unk3,
                                    Argument* unk4) {
    msvc::SharedPointer connection = bnet::AtomicLoad(&self->connection);
    if (connection.object) {
        Text copy = *body;
        bnet_Connection_Send((Connection*)connection.object, result, unk1, unk2, &copy, unk3, unk4);
    } else {
        Operation failed;
        bnet_MakeSocketTerminatedError(self, &failed, unk3, unk4);
        std_shared_ptr_dtor_84e80(&failed.link);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
    }
    if (connection.count)
        connection.count->Release();
    return result;
}
