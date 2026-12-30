// name: BSPlatform::BSBethesdaPlatform::CallProvider_1412577a0  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::CallProvider; -1 otherwise)
// Conditional virtual-dispatch helper: calls a1->[0xC8] via a stack buffer, then releases a2->[0x38].

namespace {
// Struct_1412577a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412577a0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0xBF];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* userContentManager;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412577a0_a1) == 0xD0, "Struct_1412577a0_a1 layout");
}

namespace {
// Struct_1412577a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412577a0_a2 {
    unsigned char _pad_0[0x38];
    void* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412577a0_a2) == 0x40, "Struct_1412577a0_a2 layout");
}
extern "C" long long sub_1412bea20(void* obj, void* buf);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412577a0(Struct_1412577a0_a1* mgr /* src: GUESS (low) */, Struct_1412577a0_a2* func /* src: GUESS (low) */) {
    long long status = -1;
    if (*(char*)&mgr->isInitialized) {
        void* c = mgr->userContentManager;
        if (c) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v9) +0x0, callbackResult +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_buf[0x8 + 0x40];
            using slf_buf_t0 = char[56];
            slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
            static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
            using slf_buf_t1 = volatile long long;
            slf_buf_t1& callbackResult = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
            static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: callbackResult overruns its retail slot");
            callbackResult = 0;
            void* o = func->pendingCallback;
            if (o) {
                callbackResult = (*(long long (**)(void*, void*))(*(char**)o + 0))(o, buf);
                c = mgr->userContentManager;
            }
            status = sub_1412bea20(c, buf);
        }
    }
    void* pendingCallback = func->pendingCallback;
    if (pendingCallback) {
        (*(void (**)(void*, char))(*(char**)pendingCallback + 0x20))(pendingCallback, pendingCallback != func);
        func->pendingCallback = 0;
    }
    return status;
}
