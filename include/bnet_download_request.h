// bnet_download_request.h -- the requests that download a file: what they are given, and the source of the callback, which they copy.
// src: GUESS (confidence: medium) (sizes and slots as the constructors use them)
#pragma once
#include "bnet_callback.h"

namespace bnet {

// A functional of the caller; the library keeps copies.
struct CallbackSource {
    struct Vtbl {
        void* slots00[2];                                                          // 00
        void* (*CopyTo)(const CallbackSource* self, void* result);                 // 10
        OwnedPointer* (*Clone)(const CallbackSource* self, OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};

// Room for a copy of the parameters, which the base class's constructor takes by value and destroys.
template <size_t kSize> struct alignas(8) ParamsCopy {
    char bytes[kSize];
};

struct DownloadRequest {
    const void* vtbl;           // 00000
    char unk00008[0x21FD8];     // 00008
    char progress[0x10];        // 21FE0  a functional that hears how far the download is  src: GUESS (low)
};
static_assert(offsetof(DownloadRequest, progress) == 0x21FE0, "DownloadRequest layout");

}  // namespace bnet
