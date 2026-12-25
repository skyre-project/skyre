// name: bnet::Connection::Connect  // src: GUESS (confidence: low) (calls the next overload with a share of the session and the kind 1)
// Passes everything on with the kind 1. The session is passed by value and released here.
#include "bnet_shared_ptr.h"

struct Result;
struct Argument;
extern "C" Result* bnet_Connection_Connect_Shared(Argument* unk1, Result* result, msvc::SharedPointer* session, unsigned short port, unsigned short kind, unsigned short unk6,
                                                  Argument* unk7, Argument* unk8, Argument* unk9);

extern "C" Result* sub_1413995f0(Argument* unk1, Result* result, msvc::SharedPointer* session, unsigned short port, unsigned short unk6, Argument* unk7,
                                 Argument* unk8, Argument* unk9) {
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    bnet_Connection_Connect_Shared(unk1, result, &share, port, 1, unk6, unk7, unk8, unk9);
    if (session->count)
        session->count->Release();
    return result;
}
