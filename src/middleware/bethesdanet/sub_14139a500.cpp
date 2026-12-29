// name: bnet::Connection::Send_14139a500  // src: GUESS (confidence: medium) (sub_141399e20 sends a message by its name; sub_14139ab10 is SendMessage)
// Sends a message over a connection. If its name has no number yet, the message waits as an operation of its own.
#include "bnet_connection_message.h"

using namespace bnet;

extern "C" void* bnet_Connection_SendMessage(Connection* self, MessageOperation* result, unsigned short id, unsigned short kind, const TextView* body, Argument* const* unk1,
                               const CallbackSource* callback);

extern "C" MessageOperation* sub_14139a500(Connection* self, MessageOperation* result, const char* name, unsigned short kind, const TextView* body,
                                           Argument* const* unk1, const CallbackSource* callback) {
    return bnet::SendMessage(self, result, name, kind, nullptr, body, unk1, callback, [=](unsigned short id) {
        alignas(16) const TextView copy = *body;
        bnet_Connection_SendMessage(self, result, id, kind, &copy, unk1, callback);
    });
}
