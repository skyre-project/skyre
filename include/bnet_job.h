// bnet_job.h -- the jobs of the client library: objects of 0x1B8 bytes that hold a share of the session and the callback of the game.
// src: GUESS (confidence: medium) (size and parameters as the functions that make them use them; no name is known)
#pragma once
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"

namespace bnet {

constexpr size_t kJobSize = 0x1B8;

// The functional inside a callback (a conversion to a base class: null stays null).
__forceinline const OwnedPointer* FunctionalOf(const Callback<OwnedPointer>* callback) {
    return callback ? &callback->callable : nullptr;
}

// Allocates a job and constructs it. The constructor takes over a new share of the session; what it returns is the job.
template <class Construct, class... Args>
__forceinline void* NewJob(const msvc::SharedPointer* session, Construct* construct, Args... args) {
    void* memory = DAT_143356368(kJobSize);
    msvc::SharedPointer share;
    CopyShared(&share, session);
    return construct(memory, &share, args...);
}

}  // namespace bnet
