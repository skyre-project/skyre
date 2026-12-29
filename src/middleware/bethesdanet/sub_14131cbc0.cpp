// name: bnet::MakeJob  // src: GUESS (confidence: low) (allocates a job of 0x1B8 bytes and constructs it)
// Makes the job with a new share of the session and the functional of the callback, and returns the pointer that owns it.
#include "bnet_job.h"

struct Argument;
using Callback = bnet::Callback<bnet::OwnedPointer>;
extern "C" void* bnet_Account_CredentialsAuthenticateRequest_ctor(void* memory, msvc::SharedPointer* session, Argument* unk1, Argument* unk2, const bnet::OwnedPointer* function, Argument* unk3,
                               Argument* unk4);  // constructor
extern "C" void bnet_DeleteObject_1d970(void* job);  // 14131d970: deletes a job

extern "C" bnet::OwnedPointer* sub_14131cbc0(bnet::OwnedPointer* result, const msvc::SharedPointer* session, Argument* const* unk1, Argument* const* unk2,
                                             const Callback* const* callback, Argument* unk3, Argument* unk4) {
    result->object = bnet::NewJob(session, bnet_Account_CredentialsAuthenticateRequest_ctor, *unk1, *unk2, bnet::FunctionalOf(*callback), unk3, unk4);
    result->deleter = bnet_DeleteObject_1d970;
    return result;
}
