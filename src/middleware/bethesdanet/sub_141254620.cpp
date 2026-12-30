// name: BSPlatform::BSBethesdaPlatform::SubmitReleaseNote  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to bnet::Mods::SubmitReleaseNote; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally calls a vfunc-0 on a(+0x38) into a local buffer, then sub_141296fb0, then releases a(+0x38) via vfunc +0x20.
#include <windows.h>

namespace {
// Struct_141254620_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254620_a1 {
    unsigned char _pad_0[0x9];
    unsigned char unk09;                // 09
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_141254620_a1) == 0x10, "Struct_141254620_a1 layout");
}

namespace {
// Struct_141254620_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254620_a3 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141254620_a3) == 0x40, "Struct_141254620_a3 layout");
}

extern "C" long long bnet_Mods_SubmitReleaseNote(void* a, void* b);  // 141296fb0

namespace {
struct Guard {
    char d[56];
    long long r;
    ~Guard() {}
};
}

extern "C" long long sub_141254620(Struct_141254620_a1* self /* src: GUESS (medium) */, void* releaseNote /* src: GUESS (medium) */, Struct_141254620_a3* callbackHolder /* src: GUESS (medium) */) {
    long long result = -1;
    if (self->unk09 && self->unk0A) {
        Guard g;
        g.r = 0;
        void* obj = callbackHolder->unk38;
        if (obj)
            g.r = (*(long long (**)(void*, void*))(*(char**)obj + 0))(obj, g.d);
        result = bnet_Mods_SubmitReleaseNote(releaseNote, g.d);
    }
    void* unk38 = callbackHolder->unk38;
    if (unk38) {
        bool nz = unk38 != callbackHolder;
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, nz);
        callbackHolder->unk38 = 0;
    }
    return result;
}
