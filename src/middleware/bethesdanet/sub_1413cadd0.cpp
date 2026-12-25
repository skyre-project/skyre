// name: bnet::ResumeSessionOperation::ResumeSessionOperation  // src: GUESS (confidence: medium) (its first request is a SessionResumeRequest)
// Makes the operation that takes up a session from before.
#include "bnet_session_login.h"

struct SessionToken;  // only passed on

extern "C" void* bnet_SessionResumeRequest_ctor(void* memory, const SessionToken* token, bnet::OwnedPointer* callback);  // 141414190: the request's constructor
extern "C" void bnet_DeleteObject_cac50(void* request);  // 1413cac50: deletes it
extern "C" void DestroyObject_cb310(void* function);  // 1413cb310: destroys the function that gets the answer
extern "C" const char vtbl_141b099b0[], vtbl_141b09a00[], vtbl_141b09a10[];
extern "C" const char vtbl_141b09a58[];

extern "C" bnet::LoginOperation* sub_1413cadd0(bnet::LoginOperation* self, msvc::SharedPointer* session, const SessionToken* token, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, true, vtbl_141b099b0, vtbl_141b09a00, vtbl_141b09a10);
    bnet::SendLoginRequest(
        self, vtbl_141b09a58, DestroyObject_cb310,
        [=](void* memory, bnet::OwnedPointer* answer) {
            return bnet_SessionResumeRequest_ctor(memory, token, answer);
        },
        bnet_DeleteObject_cac50);
    return self;
}
