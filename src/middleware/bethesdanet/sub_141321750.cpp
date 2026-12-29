// name: bnet::Session::LoginExternal  // src: GUESS (confidence: medium) (the operation's name)
// Logs a user in with the account of a platform.
#include "bnet_session_login.h"
#include "global_names.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

struct ExternalAccount;  // only passed on

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_1f0b0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 14131f0b0: an operation that has failed already
extern "C" bnet::LoginOperation* bnet_ExternalLoginOperation_ctor(void* memory, msvc::SharedPointer* session, const ExternalAccount* account, const char* token, bnet::SessionService* service, bnet::TaskList* const* list,
                                                                  bnet::OwnedPointer* callback);  // the constructor
extern "C" void bnet_DeleteObject_1d570(void* operation);  // 14131d570: deletes it
extern "C" void* DAT_143358f98;  // what the lookup finds for a user without a session

extern "C" Operation* sub_141321750(Operation* result, unsigned long long user, const ExternalAccount* account, const char* token, const Source* source) {
    return bnet::StartLogin(
        result, user, source, bnet_MakeOperation_AndQueueCallback_1f0b0, g_bnet_Account_NoSession,
        [=](void* memory, msvc::SharedPointer* session, bnet::SessionService* service, bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
            return bnet_ExternalLoginOperation_ctor(memory, session, account, token, service, list, callback);
        },
        bnet_DeleteObject_1d570);
}
