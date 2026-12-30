// name: BSPlatform::BSBethesdaPlatform::QueryContent_1412558d0  // src: GUESS (confidence: low) (when the platform has its content service (+0xC8), passes a copy of the callback on to sub_1412bdc00; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412558d0: guarded vcall into local buffer, sub_1412bdc00 on a1->0xC8, then release a2->0x38 and clear it.

namespace {
// Struct_1412558d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412558d0_a1 {
    unsigned char _pad_0[0xC8];
    void* userContentManager;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412558d0_a1) == 0xD0, "Struct_1412558d0_a1 layout");
}

namespace {
// Struct_1412558d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412558d0_a2 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412558d0_a2) == 0x40, "Struct_1412558d0_a2 layout");
}
extern "C" long long sub_1412bdc00(void* a, void* b);

extern "C" long long sub_1412558d0(Struct_1412558d0_a1* self /* src: GUESS (medium) */, Struct_1412558d0_a2* object /* src: GUESS (low) */) {
    long long userContentManager = -1;
    if (((char*)self)[9]) {
        void* unkC8 = self->userContentManager;
        if (unkC8) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_buf[0x8 + 0x40];
            using slf_buf_t0 = char[56];
            slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
            static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
            using slf_buf_t1 = void*;
            slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
            static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
            copy = 0;
            void* unk38 = object->function;
            if (unk38) {
                copy = (*(void* (**)(void*, char*))(*(char**)unk38))(unk38, buf);
                unkC8 = self->userContentManager;
            }
            userContentManager = sub_1412bdc00(unkC8, buf);
        }
    }
    void* function = object->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, (void*)function != (void*)object);
        object->function = 0;
    }
    return userContentManager;
}
