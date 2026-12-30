// name: BSPlatform::BSBethesdaPlatform::QuerySubscribed_1412556f0  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BSBethesdaPlatform::QuerySubscribed; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional virtual-dispatch teardown: optional a1 callback via sub_1412be2b0, then release a2->[+0x38] and clear it.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412556f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412556f0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isEnabled[0xBF];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* platform;                        // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412556f0_a1) == 0xD0, "Struct_1412556f0_a1 layout");
}

namespace {
// Struct_1412556f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412556f0_a2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412556f0_a2) == 0x40, "Struct_1412556f0_a2 layout");
}

extern "C" long long BSPlatform_BSBethesdaPlatform_QuerySubscribed_be2b0(void* rcx, void* rdx);  // 1412be2b0

extern "C" long long sub_1412556f0(Struct_1412556f0_a1* self /* src: GUESS (medium) */, Struct_1412556f0_a2* object /* src: GUESS (low) */) {
    try {
        long long subscribed = -1;
        // (fix 2026-10-27 split-local: retail v9 @rsp+0x28 .. 0x40 bytes incl. v10 @+0x38 as ONE object)
        alignas(16) unsigned char buf[0x40];
        volatile long long& copy = *reinterpret_cast<volatile long long*>(buf + 0x38);
        if (*(char*)&self->isEnabled) {
            void* unkC8 = self->platform;
            if (unkC8) {
                copy = 0;
                void* obj = object->callback;
                if (obj) {
                    copy = (*(long long (**)(void*, void*))(*(char**)obj + 0))(obj, buf);
                    unkC8 = self->platform;
                }
                subscribed = BSPlatform_BSBethesdaPlatform_QuerySubscribed_be2b0(unkC8, buf);
            }
        }
        void* unk38 = object->callback;
        if (unk38) {
            (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != object);
            object->callback = 0;
        }
        return subscribed;
    } catch (...) {
        throw;
    }
}
