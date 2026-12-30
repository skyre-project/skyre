// name: BSPlatform::BSBethesdaPlatform::SearchDefault  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::SearchDefault; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally dispatches via a1->[0xc8] on a 56-byte temp filled from a2->[0x38]; then releases a2->[0x38] and clears it.
#include <windows.h>

namespace {
// Struct_141255a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255a50_a1 {
    unsigned char _pad_0[0x9];
    char isEnabled;  // 09  src: GUESS (low)
    unsigned char _pad_A[0xBE];
    void* platform;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255a50_a1) == 0xD0, "Struct_141255a50_a1 layout");
}

namespace {
// Struct_141255a50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255a50_a2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255a50_a2) == 0x40, "Struct_141255a50_a2 layout");
}

extern "C" long long BSPlatform_BNet_UserContentManager_SearchDefault(void*, void*);  // 1412be850

extern "C" long long sub_141255a50(Struct_141255a50_a1* self /* src: GUESS (medium) */, Struct_141255a50_a2* object /* src: GUESS (low) */) {
    long long result = -1;
    if (self->isEnabled) {
        void* unkC8 = self->platform;
        if (unkC8) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_buf[0x8 + 0x40];
            using slf_buf_t0 = char[56];
            slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
            static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
            using slf_buf_t1 = volatile long long;
            slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
            static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
            copy = 0;
            void* o = object->callback;
            if (o) {
                copy = (*(long long (**)(void*, void*))(*(char**)o))(o, buf);
                unkC8 = self->platform;
            }
            result = BSPlatform_BNet_UserContentManager_SearchDefault(unkC8, buf);
        }
    }
    char* unk38 = (char*)object->callback;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)object);
        object->callback = 0;
    }
    return result;
}
