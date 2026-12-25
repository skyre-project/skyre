// name: BSPlatform::BSBethesdaPlatform::Account_RetrieveExternalAccount  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::Account_RetrieveExternalAccount; -1 otherwise)
// sub_141253a80: conditional virtual-call into a stack temp, sub_1412a4eb0 on self, then release other->+0x38.

namespace {
// Struct_141253a80_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253a80_other {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141253a80_other) == 0x40, "Struct_141253a80_other layout");
}

namespace {
// Struct_141253a80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253a80_self {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141253a80_self) == 0x40, "Struct_141253a80_self layout");
}
extern "C" long long BSPlatform_Account_RetrieveExternalAccount_a4eb0(void* a, void* b);  // 1412a4eb0

extern "C" long long sub_141253a80(Struct_141253a80_self* self, Struct_141253a80_other* other) {
    long long r = -1;
    if (((char*)self)[9]) {
        if (self->unk38) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {tmp (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_tmp[0x8 + 0x40];
            using slf_tmp_t0 = char[56];
            slf_tmp_t0& tmp = *reinterpret_cast<slf_tmp_t0*>(slf_tmp + 0x8 + 0x0);
            static_assert(sizeof(slf_tmp_t0) <= 0x38, "splitlocal_fix: tmp overruns its retail slot");
            using slf_tmp_t1 = long long;
            slf_tmp_t1& v10 = *reinterpret_cast<slf_tmp_t1*>(slf_tmp + 0x8 + 0x38);
            static_assert(sizeof(slf_tmp_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
            v10 = 0;
            void* o = other->unk38;
            if (o) {
                v10 = (***(long long (****)(void*, void*))&o)(o, tmp);
            }
            r = BSPlatform_Account_RetrieveExternalAccount_a4eb0(self->unk38, tmp);
        }
    }
    char* v7 = (char*)other->unk38;
    if (v7) {
        (*(void (**)(void*, bool))(*(char**)v7 + 0x20))(v7, v7 != (char*)other);
        other->unk38 = 0;
    }
    return r;
}
