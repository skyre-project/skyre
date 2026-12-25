// name: bnet::MakeJob  // src: GUESS (confidence: low) (allocates a job of 0x1B8 bytes and constructs it)
// Makes the job with new shares of two objects and the functional of the callback, and returns the pointer that owns it.
#include "bnet_job.h"
#include "global_names.h"  // global names

struct Argument;
using Callback = bnet::Callback<bnet::OwnedPointer>;
extern "C" void* bnet_GameAccountLinkOperation_ctor(void* memory, msvc::SharedPointer* session, msvc::SharedPointer* other, Argument* unk1, const bnet::OwnedPointer* function,
                                                    Argument* unk2, Argument* unk3);  // constructor
extern "C" void bnet_DeleteObject_1d6b0(void* job);  // 14131d6b0: deletes a job

extern "C" bnet::OwnedPointer* sub_14131c340(bnet::OwnedPointer* result, const msvc::SharedPointer* session, const msvc::SharedPointer* other,
                                             Argument* const* unk1, const Callback* const* callback, Argument* unk2, Argument* unk3) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kJobSize);
    msvc::SharedPointer otherShare;
    bnet::CopyShared(&otherShare, other);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    result->object = bnet_GameAccountLinkOperation_ctor(memory, &share, &otherShare, *unk1, bnet::FunctionalOf(*callback), unk2, unk3);
    result->deleter = bnet_DeleteObject_1d6b0;
    return result;
}
