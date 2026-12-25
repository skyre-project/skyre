// name: bnet::Connection::SendTo_14139a790  // src: GUESS (confidence: medium) (like sub_14139a500 with one more number for the receiver)
// Sends a message over a connection to one receiver. If its name has no number yet, the message waits as an operation of its own.
#include "bnet_connection_message.h"

using namespace bnet;

extern "C" void* bnet_Connection_SendFrame(Connection* self, MessageOperation* result, unsigned short id, unsigned short kind, unsigned long long target, const TextView* body,
                                           Argument* const* unk1, const CallbackSource* callback);

extern "C" MessageOperation* sub_14139a790(Connection* self, MessageOperation* result, const char* name, unsigned short kind, unsigned long long target,
                                           const TextView* body, Argument* const* unk1, const CallbackSource* callback) {
    return bnet::SendMessage(self, result, name, kind, &target, body, unk1, callback, [=](unsigned short id) {
        alignas(16) const TextView copy = *body;
        bnet_Connection_SendFrame(self, result, id, kind, target, &copy, unk1, callback);
    });
}
