// name: bnet::MakeJob  // src: GUESS (confidence: low) (allocates a job of 0x1B8 bytes and constructs it)
// Makes the job with new shares of two objects and the functional of the callback.
#include "bnet_job.h"
#include "global_names.h"  // global names

struct Argument;
using Callback = bnet::Callback<bnet::OwnedPointer>;
extern "C" void* bnet_GameAccountLinkOperation_ctor(void* memory, msvc::SharedPointer* session, msvc::SharedPointer* other, Argument* unk1, const bnet::OwnedPointer* function,
                                                    Argument* unk2, Argument* unk3);  // constructor

extern "C" void* sub_14131e540(const msvc::SharedPointer* session, const msvc::SharedPointer* other, Argument* const* unk1, const Callback* const* callback,
                               Argument* unk2, Argument* unk3) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kJobSize);
    msvc::SharedPointer otherShare;
    bnet::CopyShared(&otherShare, other);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    return bnet_GameAccountLinkOperation_ctor(memory, &share, &otherShare, *unk1, bnet::FunctionalOf(*callback), unk2, unk3);
}
