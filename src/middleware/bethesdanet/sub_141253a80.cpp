// name: BSPlatform::BSBethesdaPlatform::Account_RetrieveExternalAccount  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::Account_RetrieveExternalAccount; -1 otherwise)
// sub_141253a80: conditional virtual-call into a stack temp, sub_1412a4eb0 on self, then release other->+0x38.

namespace {
// Struct_141253a80_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253a80_other {
    unsigned char _pad_0[0x38];
    void* otherCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141253a80_other) == 0x40, "Struct_141253a80_other layout");
}

namespace {
// Struct_141253a80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253a80_self {
    unsigned char _pad_0[0x38];
    void* account;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141253a80_self) == 0x40, "Struct_141253a80_self layout");
}
extern "C" long long BSPlatform_Account_RetrieveExternalAccount_a4eb0(void* a, void* b);  // 1412a4eb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141253a80(Struct_141253a80_self* self, Struct_141253a80_other* other) {
    long long r = -1;
    if (((char*)self)[9]) {
        if (self->account) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {tmp (retail v9) +0x0, callbackResult +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_tmp[0x8 + 0x40];
            using slf_tmp_t0 = char[56];
            slf_tmp_t0& tmp = *reinterpret_cast<slf_tmp_t0*>(slf_tmp + 0x8 + 0x0);
            static_assert(sizeof(slf_tmp_t0) <= 0x38, "splitlocal_fix: tmp overruns its retail slot");
            using slf_tmp_t1 = long long;
            slf_tmp_t1& callbackResult = *reinterpret_cast<slf_tmp_t1*>(slf_tmp + 0x8 + 0x38);
            static_assert(sizeof(slf_tmp_t1) <= 0x8, "splitlocal_fix: callbackResult overruns its retail slot");
            callbackResult = 0;
            void* o = other->otherCallback;
            if (o) {
                callbackResult = (***(long long (****)(void*, void*))&o)(o, tmp);
            }
            r = BSPlatform_Account_RetrieveExternalAccount_a4eb0(self->account, tmp);
        }
    }
    char* otherCallback = (char*)other->otherCallback;
    if (otherCallback) {
        (*(void (**)(void*, bool))(*(char**)otherCallback + 0x20))(otherCallback, otherCallback != (char*)other);
        other->otherCallback = 0;
    }
    return r;
}
