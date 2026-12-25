// name: bnet::Connection::Send  // src: GUESS (confidence: low) (looks up an object of the session and passes everything on to its method)
// Calls the method of the session's own object with two zeros in the middle. The session is passed by value and released here.
#include "msvc_shared_ptr.h"

struct Result;
struct Service;
struct Argument;
extern "C" Service* bnet_Session_GetNotifications(void* session);  // 141308a40
extern "C" Result* bnet_Connection_Send_Locked(Service* self, Result* result, unsigned short unk1, unsigned short unk2, Argument* unk3, Argument* unk4, Argument* unk5);  // 14139a2a0

extern "C" Result* sub_14138a500(Result* result, msvc::SharedPointer* session, Argument* unk3, Argument* unk4, Argument* unk5) {
    bnet_Connection_Send_Locked(bnet_Session_GetNotifications(session->object), result, 0, 0, unk3, unk4, unk5);
    if (session->count)
        session->count->Release();
    return result;
}
