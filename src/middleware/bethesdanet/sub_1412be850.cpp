// name: BSPlatform::BNet::UserContentManager::SearchDefault  // src: GUESS (confidence: medium) (conditional resolve via BSPlatform::Mods_SearchDefaultBundles with a 56-byte out-buffer, then release a[+0x38] and clear it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412be850: conditional resolve via sub_14132d020 with a 56-byte out-buffer, then release a[+0x38] and clear it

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

namespace {
// Struct_1412be850_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be850_a2 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412be850_a2) == 0x40, "Struct_1412be850_a2 layout");
}
extern "C" long long BSPlatform_Mods_SearchDefaultBundles(void* a, void* b);  // 14132d020

extern "C" long long sub_1412be850(Struct_1412be850_a1* self /* src: GUESS (medium) */, Struct_1412be850_a2* callback /* src: GUESS (medium) */) {
    struct Frame {
        char buf[56];
        long long r;
    };
    long long result = -1;
    try {
        if (self->platform && ((char*)self->platform)[0xA] && self->providerCount) {
            long long platform = *(long long*)self->providers;
            if (platform) {
                Frame f;
                f.r = 0;
                char* unk38 = callback->function;
                if (unk38)
                    f.r = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, f.buf);
                result = BSPlatform_Mods_SearchDefaultBundles((void*)platform, f.buf);
            }
        }
        char* function = callback->function;
        if (function) {
            (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callback);
            callback->function = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
