// name: bnet::NotificationUser::Send  // src: GUESS (confidence: low) (without a connection the result is "Socket was terminated during request")
// Sends a request over the user's connection. Without a connection the result is an error.
#include "bnet_shared_ptr.h"

struct Connection;
struct Operation;
struct Argument;
struct UserData {
    char unk00[0x20];                   // 00
    msvc::SharedPointer connection;     // 20
};
struct Text {
    const char* text;                   // 00
    size_t length;                      // 08
};
extern "C" Operation* bnet_MakeSocketTerminatedError(UserData* self, Operation* result, Argument* unk1, Argument* unk2);  // 1413977f0: an operation that has failed
extern "C" Operation* bnet_Connection_SendMessage(Connection* self, Operation* result, unsigned short kind, unsigned short command, const Text* body, Argument* unk1,
                                    Argument* unk2);

extern "C" Operation* sub_14139a190(UserData* self, Operation* result, unsigned short kind, unsigned short command, const Text* body, Argument* unk1,
                                    Argument* unk2) {
    msvc::SharedPointer connection = bnet::AtomicLoad(&self->connection);
    if (connection.object) {
        Text copy = *body;
        bnet_Connection_SendMessage((Connection*)connection.object, result, kind, command, &copy, unk1, unk2);
    } else {
        bnet_MakeSocketTerminatedError(self, result, unk1, unk2);
    }
    if (connection.count)
        connection.count->Release();
    return result;
}
