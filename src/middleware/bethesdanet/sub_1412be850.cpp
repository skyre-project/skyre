// name: BSPlatform::BNet::UserContentManager::SearchDefault  // src: GUESS (confidence: medium) (conditional resolve via BSPlatform::Mods_SearchDefaultBundles with a 56-byte out-buffer, then release a[+0x38] and clear it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412be850: conditional resolve via sub_14132d020 with a 56-byte out-buffer, then release a[+0x38] and clear it
#include "types/std__function.h"

namespace {
// Struct_1412be850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be850_a1 {
    void* platform;                        // 00  src: GUESS (low)
    void* providers;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412be850_a1) == 0x20, "Struct_1412be850_a1 layout");
}

extern "C" long long BSPlatform_Mods_SearchDefaultBundles(void* a, void* b);  // 14132d020

extern "C" long long sub_1412be850(Struct_1412be850_a1* self /* src: GUESS (medium) */, std__function* callback /* src: GUESS (medium) */) throw(...) {
    struct Frame {
        char buf[56];
        long long r;
    };
    long long result = -1;
    if (self->platform && ((char*)self->platform)[0xA] && self->providerCount) {
        long long platform = *(long long*)self->providers;
        if (platform) {
            Frame f;
            f.r = 0;
            char* unk38 = (char *)callback->impl;
            if (unk38)
                f.r = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, f.buf);
            result = BSPlatform_Mods_SearchDefaultBundles((void*)platform, f.buf);
        }
    }
    char* function = (char *)callback->impl;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callback);
        callback->impl = 0;
    }
    return result;
}
