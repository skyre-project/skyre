// name: BSPlatform::BSBethesdaPlatform::QueryAuthoredContent_141255540  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BSBethesdaPlatform::QueryAuthoredContent; -1 otherwise)
// Reconstructed from sub_141255540: conditional query into a1+0xC8, then release of a2->+0x38 (virtual +0x20 with bool) and null it.

namespace {
// Struct_141255540_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255540_a1 {
    unsigned char _pad_0[0xC8];
    char* platform;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255540_a1) == 0xD0, "Struct_141255540_a1 layout");
}

namespace {
// Struct_141255540_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255540_a2 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255540_a2) == 0x40, "Struct_141255540_a2 layout");
}
extern "C" long long BSPlatform_BSBethesdaPlatform_QueryAuthoredContent_bde20(void* a, void* b);  // 1412bde20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141255540(Struct_141255540_a1* platform /* src: GUESS (low) */, Struct_141255540_a2* callback /* src: GUESS (low) */) {
    long long status = -1;
    alignas(16) char buf[64];  // (fix 2026-10-27 split-local: retail buf @rsp+0x28 size 0x40 as ONE object)
    try {
        if (((char*)platform)[9]) {
            char* c = platform->platform;
            if (c) {
                volatile long long& callbackResult = *reinterpret_cast<volatile long long*>(buf + 0x38);
                callbackResult = 0;
                char* o = callback->callback;
                if (o) {
                    callbackResult = (*(long long (**)(void*, void*))(*(char**)o))(o, buf);
                    c = platform->platform;
                }
                status = BSPlatform_BSBethesdaPlatform_QueryAuthoredContent_bde20(c, buf);
            }
        }
        char* v = callback->callback;
        if (v) {
            (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)callback);
            callback->callback = 0;
        }
    } catch (...) {
        throw;
    }
    return status;
}
