// name: BSPlatform::BSBethesdaPlatform::RequestFollowed_1412557e0  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BSBethesdaPlatform::RequestFollowed; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_1412557e0: conditional buffered virtual call, then release of a2->+0x38 holder.

namespace {
// Struct_1412557e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412557e0_a1 {
    unsigned char _pad_0[0xC8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_1412557e0_a1) == 0xD0, "Struct_1412557e0_a1 layout");
}

namespace {
// Struct_1412557e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412557e0_a2 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412557e0_a2) == 0x40, "Struct_1412557e0_a2 layout");
}
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestFollowed_bd9c0(void* a, void* b);  // 1412bd9c0

extern "C" long long sub_1412557e0(Struct_1412557e0_a1* self /* src: GUESS (medium) */, Struct_1412557e0_a2* object /* src: GUESS (low) */) {
    long long result = -1;
    try {
        if (((char*)self)[9]) {
            void* unkC8 = self->unkC8;
            if (unkC8) {
                // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
                alignas(16) unsigned char slf_buf[0x8 + 0x40];
                using slf_buf_t0 = char[0x38];
                slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
                static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
                using slf_buf_t1 = void*;
                slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
                static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
                copy = 0;
                void* obj = object->unk38;
                if (obj) {
                    copy = (void*)(*(long long (**)(void*, void*))(*(char**)obj))(obj, buf);
                    unkC8 = self->unkC8;
                }
                result = BSPlatform_BSBethesdaPlatform_RequestFollowed_bd9c0(unkC8, buf);
            }
        }
        void* unk38 = object->unk38;
        if (unk38) {
            (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, (char*)unk38 != (char*)object);
            object->unk38 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
