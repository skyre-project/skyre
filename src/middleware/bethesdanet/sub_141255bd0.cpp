// name: BSPlatform::BSBethesdaPlatform::QueryAllProviders  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::QueryAllProviders; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141255bd0: scoped call through a4+0x38 owner with guarded release of that slot
#include <windows.h>

namespace {
// Struct_141255bd0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255bd0_a4 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255bd0_a4) == 0x40, "Struct_141255bd0_a4 layout");
}

namespace {
// Struct_141255bd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255bd0_a1 {
    unsigned char _pad_0[0xC8];
    void* userContentManager;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255bd0_a1) == 0xD0, "Struct_141255bd0_a1 layout");
}

extern "C" long long BSPlatform_BNet_UserContentManager_QueryAllProviders(void*, void*, unsigned int, void*);  // 1412be4d0

namespace {
struct Guard {
    char* o;
    ~Guard() {
        void* v = *(void**)(o + 0x38);
        if (v) {
            (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (void*)o);
            *(void**)(o + 0x38) = 0;
        }
    }
};
}

extern "C" long long sub_141255bd0(Struct_141255bd0_a1* self /* src: GUESS (medium) */, void* queryContext /* src: GUESS (medium) */, unsigned int providerMask /* src: GUESS (medium) */, Struct_141255bd0_a4* callbackHolder /* src: GUESS (medium) */) {
    Guard g{(char*)callbackHolder};
    long long allProviders = -1;
    if (((char*)self)[9]) {
        void* unkC8 = self->userContentManager;
        if (unkC8) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v13) +0x0, v14 +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_buf[0x8 + 0x40];
            using slf_buf_t0 = char[56];
            slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
            static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
            using slf_buf_t1 = volatile long long;
            slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
            static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
            copy = 0;
            void* obj = callbackHolder->callbackImpl;
            if (obj) {
                copy = (*(long long (**)(void*, void*))(*(char**)obj))(obj, buf);
                unkC8 = self->userContentManager;
            }
            allProviders = BSPlatform_BNet_UserContentManager_QueryAllProviders(unkC8, queryContext, providerMask, buf);
        }
    }
    return allProviders;
}
