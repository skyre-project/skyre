// name: SessionRequest::SessionRequest  // src: GUESS (confidence: low) (constructor; a request on the base class of sub_1413811a0 that carries the session's own values and, if the user is signed in, their token)
// Builds a request of the session from its parameters. The session's current user is looked up three times, and each share of
// it lives until the base class is built.
#include "bnet_b_request.h"

namespace {
// what the caller asks for; src: SHAPE (unk<offset>, the fields that are passed on)
struct SessionRequestParameters {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    void* unk20;                        // 20
};
static_assert(sizeof(SessionRequestParameters) == 0x28, "SessionRequestParameters layout");
}  // namespace

extern "C" const char DAT_141afd108[];  // the vtable of the class
extern "C" msvc::SharedPointer* bnet_User_GetSession_Locked_05930(void* session, msvc::SharedPointer* user);  // 141305930: a share of the current user
extern "C" bool bnet_Session_HasText18_Locked(void* user);  // 141308e30: is signed in
extern "C" void* bnet_Session_GetText_Locked_08c10(void* user);  // 141308c10: the token
extern "C" void* bnet_User_GetText_Locked_051c0(void* session);  // 1413051c0
extern "C" void* bnet_User_GetPersistentUuid(void* session);  // 141305620
extern "C" void* bnet_SessionRequest_ctor_811a0(bnet::Request* self, void* unk08, void* unused, void* unk10, void* unusedToo, void* unk20, int kind,
                                                void* sessionValue, void* sessionName, void* token, bnet::OwnedPointer* callback);  // the base class's constructor

extern "C" bnet::Request* sub_141328100(bnet::Request* self /* src: GUESS (high) */, msvc::SharedPointer* session /* src: GUESS (high) */,
                                        SessionRequestParameters* parameters /* src: GUESS (medium) */,
                                        bnet::OwnedPointer* callback /* src: GUESS (high) */) {
    bnet::SessionParameter parameter(session);
    {
        msvc::SharedPointer user, sameUser, signedInUser;
        bool hasSameUser = false;
        bool hasSignedInUser = false;
        void* token = nullptr;
        if (bnet_User_GetSession_Locked_05930(session->object, &user)->object) {
            hasSameUser = true;
            if (bnet_Session_HasText18_Locked(bnet_User_GetSession_Locked_05930(session->object, &sameUser)->object)) {
                hasSignedInUser = true;
                token = bnet_Session_GetText_Locked_08c10(bnet_User_GetSession_Locked_05930(session->object, &signedInUser)->object);
            }
        }
        void* client = session->object;
        void* sessionName = bnet_User_GetText_Locked_051c0(client);
        void* sessionValue = bnet_User_GetPersistentUuid(client);
        bnet_SessionRequest_ctor_811a0(self, parameters->unk08, nullptr, parameters->unk10, nullptr, parameters->unk20, 0, sessionValue, sessionName, token, callback);
        if (hasSignedInUser && signedInUser.count)
            signedInUser.count->Release();
        if (hasSameUser && sameUser.count)
            sameUser.count->Release();
        if (user.count)
            user.count->Release();
    }
    bnet::SetVtbl(self, DAT_141afd108);
    return self;
}
