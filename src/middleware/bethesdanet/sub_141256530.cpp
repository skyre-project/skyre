// name: BSPlatform::BSBethesdaPlatform::RequestCuratedList  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BSCategoryManager::RequestCuratedList; -1 otherwise)
// sub_141256530: conditional virtual-call result feeds sub_14129bb70; then releases a3->+0x38 via vfunc +0x20.
#include <windows.h>

namespace {
// Struct_141256530_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256530_a3 {
    unsigned char _pad_0[0x38];
    void* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141256530_a3) == 0x40, "Struct_141256530_a3 layout");
}

namespace {
// Struct_141256530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256530_a1 {
    unsigned char _pad_0[0xD0];
    void* categoryManager;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141256530_a1) == 0xD8, "Struct_141256530_a1 layout");
}

extern "C" long long BSPlatform_BSCategoryManager_RequestCuratedList(void* a, void* b, void* c);  // 14129bb70

namespace {
struct Cleanup {
    char* self;
    ~Cleanup() {
        void** o = *(void***)(self + 0x38);
        if (o) {
            (*(void (**)(void*, bool))(*(char**)o + 0x20))(o, o != (void*)self);
            *(void**)(self + 0x38) = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141256530(Struct_141256530_a1* platform /* src: GUESS (low) */, void* listId /* src: GUESS (medium) */, Struct_141256530_a3* callback /* src: GUESS (low) */) {
    Cleanup g = {(char*)callback};
    long long r = -1;
    if (((char*)platform)[9]) {
        if (platform->categoryManager) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v11) +0x0, callbackResult +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_buf[0x8 + 0x40];
            using slf_buf_t0 = char[56];
            slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
            static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
            using slf_buf_t1 = void*;
            slf_buf_t1& callbackResult = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
            static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: callbackResult overruns its retail slot");
            callbackResult = 0;
            void*** pendingCallback = (void***)callback->pendingCallback;
            if (pendingCallback) {
                callbackResult = (*(void* (**)(void*, void*))(*(char**)pendingCallback))(pendingCallback, buf);
            }
            r = BSPlatform_BSCategoryManager_RequestCuratedList(platform->categoryManager, listId, buf);
        }
    }
    return r;
}
