// name: Request::SetSession  // src: GUESS (confidence: medium) (its message is 'Session token required. This API requires a logged-in player.')
// Gives a request the session of the player. Without one the request fails, unless it can do without.
#include "bnet_shared_ptr.h"

struct Request;
struct RequestVtbl {
    void* slots00[6];                                     // 00
    void (*SetMessage)(Request* self, const char* text);  // 30
    void* slots38[9];                                     // 38
    void (*SetError)(Request* self, long long error);     // 80
};
struct Request {
    const RequestVtbl* vtbl;            // 00000
    char unk00008[0x21F98];             // 00008
    void* userId;                       // 21FA0
};
static_assert(offsetof(Request, userId) == 0x21FA0, "Request layout");

extern "C" msvc::SharedPointer* bnet_unknown_GetShared(const void* weakSession, msvc::SharedPointer* result);  // 141305a60: std::weak_ptr::lock
extern "C" msvc::SharedPointer* bnet_SharedOperation_GetUser(const void* owner, msvc::SharedPointer* result);  // 141305700: GetSession
extern "C" void* bnet_UserRegistry_FindKey(void* session);  // 141305380: the number of its player
extern "C" void AddSessionTokenHeader(Request* self, msvc::SharedPointer* session, bool unk0);  // 1413d49e0: takes over the share

extern "C" void sub_1413d4750(Request* self, const void* owner, bool isOptional) noexcept {
    constexpr long long kNoSession = 0x3000000000001;
    msvc::SharedPointer session;
    bnet_unknown_GetShared(owner, &session);
    if (session.object) {
        msvc::SharedPointer sameSession;
        self->userId = bnet_UserRegistry_FindKey(bnet_SharedOperation_GetUser(owner, &sameSession)->object);
        if (sameSession.count)
            sameSession.count->Release();
        msvc::SharedPointer parameter;
        bnet::CopyShared(&parameter, &session);
        AddSessionTokenHeader(self, &parameter, false);
    } else if (!isOptional) {
        self->vtbl->SetError(self, kNoSession);
        self->vtbl->SetMessage(self, "Session token required. This API requires a logged-in player.");
    }
    if (session.count)
        session.count->Release();
}
