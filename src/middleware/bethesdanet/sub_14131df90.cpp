// name: bnet::MakeJob  // src: GUESS (confidence: low) (allocates a job of 0x1B8 bytes and constructs it)
// Makes the job with a new share of the session and the functional of the callback.
#include "bnet_job.h"

struct Argument;
using Callback = bnet::Callback<bnet::OwnedPointer>;
extern "C" void* bnet_SessionLoginTask_ctor(void* memory, msvc::SharedPointer* session, Argument* unk1, const bnet::OwnedPointer* function, Argument* unk2, Argument* unk3);  // 1413b1b40: constructor

extern "C" void* sub_14131df90(const msvc::SharedPointer* session, Argument* unk1, const Callback* const* callback, Argument* unk2, Argument* unk3) {
    return bnet::NewJob(session, bnet_SessionLoginTask_ctor, unk1, bnet::FunctionalOf(*callback), unk2, unk3);
}
