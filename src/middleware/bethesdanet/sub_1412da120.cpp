// name: bnet::UGC::UploadPart  // src: GUESS (confidence: medium) (allocates the request that uploads a part of a file)
// Makes the request with a new share of the session.
#include "bnet_request.h"

struct Argument;
extern "C" void* bnet_UploadPartRequest_ctor(void* memory, msvc::SharedPointer* session, Argument* unk1, Argument* unk2, Argument* unk3);  // 14136fff0: constructor

extern "C" void* sub_1412da120(const msvc::SharedPointer* session, Argument* unk1, Argument* unk2, Argument* unk3) {
    return bnet::NewRequest(session, bnet_UploadPartRequest_ctor, unk1, unk2, unk3);
}
