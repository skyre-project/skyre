// name: BSPlatform::BSBethesdaPlatform::Account_QuickCreate  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::Account_QuickCreate; -1 otherwise)
// sub_1412538c0: conditional virtual-call + release of a3->+0x38 object, returns sub_1412a48c0 result or -1

namespace {
// Struct_1412538c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412538c0_a1 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_1412538c0_a1) == 0x40, "Struct_1412538c0_a1 layout");
}

namespace {
// Struct_1412538c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412538c0_a3 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_1412538c0_a3) == 0x40, "Struct_1412538c0_a3 layout");
}
extern "C" long long BSPlatform_Account_QuickCreate(void* a, void* b, void* c);  // 1412a48c0

extern "C" long long sub_1412538c0(Struct_1412538c0_a1* platform /* src: GUESS (low) */, char* a2, Struct_1412538c0_a3* callback /* src: GUESS (low) */) {
    long long v6 = -1;
    if (((char*)platform)[9]) {
        char* c = platform->unk38;
        if (c) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {local (retail v11) +0x0, v12 +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_local[0x8 + 0x40];
            using slf_local_t0 = char[0x38];
            slf_local_t0& local = *reinterpret_cast<slf_local_t0*>(slf_local + 0x8 + 0x0);
            static_assert(sizeof(slf_local_t0) <= 0x38, "splitlocal_fix: local overruns its retail slot");
            using slf_local_t1 = volatile long long;
            slf_local_t1& v12 = *reinterpret_cast<slf_local_t1*>(slf_local + 0x8 + 0x38);
            static_assert(sizeof(slf_local_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
            v12 = 0;
            char* p = callback->unk38;
            if (p) {
                v12 = (*(long long (**)(void*, void*))(*(char**)p + 0))(p, local);
                c = platform->unk38;
            }
            v6 = BSPlatform_Account_QuickCreate(c, a2, local);
        }
    }
    char* v9 = callback->unk38;
    if (v9) {
        (*(void (**)(void*, bool))(*(char**)v9 + 0x20))(v9, v9 != (char*)callback);
        callback->unk38 = 0;
    }
    return v6;
}
