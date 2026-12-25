// name: bnet::MakeRequest  // src: GUESS (confidence: low) (allocates a request and constructs it with the values its parameters point to)
// Makes the request with a new share of the session.
#include "bnet_request.h"

struct Argument;
extern "C" void* bnet_Mods_DeleteReleaseNotesRequest_ctor(void* memory, msvc::SharedPointer* session, unsigned long long unk1, unsigned long long unk2, Argument* unk3);  // 141352660: constructor

extern "C" void* sub_1412d86b0(const msvc::SharedPointer* session, const unsigned long long* unk1, const unsigned long long* unk2, Argument* unk3) {
    return bnet::NewRequest(session, bnet_Mods_DeleteReleaseNotesRequest_ctor, *unk1, *unk2, unk3);
}
