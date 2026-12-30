// name: BSPlatform::BSBethesdaPlatform::Account_QuickCreate  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::Account_QuickCreate; -1 otherwise)
// sub_1412538c0: conditional virtual-call + release of a3->+0x38 object, returns sub_1412a48c0 result or -1

namespace {
// Struct_1412538c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412538c0_a1 {
    unsigned char _pad_0[0x38];
    char* account;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412538c0_a1) == 0x40, "Struct_1412538c0_a1 layout");
}

namespace {
// Struct_1412538c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412538c0_a3 {
    unsigned char _pad_0[0x38];
    char* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412538c0_a3) == 0x40, "Struct_1412538c0_a3 layout");
}
extern "C" long long BSPlatform_Account_QuickCreate(void* a, void* b, void* c);  // 1412a48c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412538c0(Struct_1412538c0_a1* platform /* src: GUESS (low) */, char* accountName /* src: GUESS (medium) */, Struct_1412538c0_a3* callback /* src: GUESS (low) */) {
    long long status = -1;
    if (((char*)platform)[9]) {
        char* c = platform->account;
        if (c) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {local (retail v11) +0x0, callbackResult +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_local[0x8 + 0x40];
            using slf_local_t0 = char[0x38];
            slf_local_t0& local = *reinterpret_cast<slf_local_t0*>(slf_local + 0x8 + 0x0);
            static_assert(sizeof(slf_local_t0) <= 0x38, "splitlocal_fix: local overruns its retail slot");
            using slf_local_t1 = volatile long long;
            slf_local_t1& callbackResult = *reinterpret_cast<slf_local_t1*>(slf_local + 0x8 + 0x38);
            static_assert(sizeof(slf_local_t1) <= 0x8, "splitlocal_fix: callbackResult overruns its retail slot");
            callbackResult = 0;
            char* p = callback->pendingCallback;
            if (p) {
                callbackResult = (*(long long (**)(void*, void*))(*(char**)p + 0))(p, local);
                c = platform->account;
            }
            status = BSPlatform_Account_QuickCreate(c, accountName, local);
        }
    }
    char* pendingCallback = callback->pendingCallback;
    if (pendingCallback) {
        (*(void (**)(void*, bool))(*(char**)pendingCallback + 0x20))(pendingCallback, pendingCallback != (char*)callback);
        callback->pendingCallback = 0;
    }
    return status;
}
