// name: BSPlatform::BSBethesdaPlatform::CredentialsAuthenticate  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to bnet::Account::CredentialsAuthenticate; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141253010: optional a1-side call using a vtable-filled 56-byte temp, then release of a4->+0x38 via RAII guard.
#include <windows.h>

namespace {
// Struct_141253010_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253010_a4 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141253010_a4) == 0x40, "Struct_141253010_a4 layout");
}

namespace {
// Struct_141253010_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253010_a1 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141253010_a1) == 0x40, "Struct_141253010_a1 layout");
}

extern "C" __int64 bnet_Account_CredentialsAuthenticate(void* a, void* b, void* c, void* d);  // 1412a39d0

namespace {
struct RelGuard {
    char* self;
    ~RelGuard() {
        char* p = *(char**)(self + 0x38);
        if (p) {
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != self);
            *(void**)(self + 0x38) = 0;
        }
    }
};
}

extern "C" __int64 sub_141253010(Struct_141253010_a1* self /* src: GUESS (medium) */, void* a2, void* a3, Struct_141253010_a4* a4) {
    RelGuard g = {(char*)a4};
    __int64 result = -1;
    if (((char*)self)[9]) {
        void* unk38 = self->unk38;
        if (unk38) {
            char buffer[56];
            void* volatile copy = 0;
            void* obj = a4->unk38;
            if (obj) {
                copy = (*(void* (**)(void*, void*))(*(char**)obj))(obj, buffer);
                unk38 = self->unk38;
            }
            result = bnet_Account_CredentialsAuthenticate(unk38, a2, a3, buffer);
        }
    }
    return result;
}
