// name: BSPlatform::BSBethesdaPlatform::GetWalletBalanceAsync  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::BSCreationClubManager::GetWalletBalanceAsync; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141257640: conditional sub-call into a1->+0x38 then release of a2->+0x38 via vtbl+0x20; returns sub result or -1.

namespace {
// Struct_141257640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257640_a1 {
    unsigned char _pad_0[0x38];
    void* platform;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141257640_a1) == 0x40, "Struct_141257640_a1 layout");
}

namespace {
// Struct_141257640_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257640_a2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141257640_a2) == 0x40, "Struct_141257640_a2 layout");
}
extern "C" long long BSPlatform_BSCreationClubManager_GetWalletBalanceAsync(void* a, void* b);  // 1412a6360

extern "C" long long sub_141257640(Struct_141257640_a1* self /* src: GUESS (medium) */, Struct_141257640_a2* object /* src: GUESS (low) */) {
    long long walletBalanceAsync = -1;
    // (fix 2026-10-27 split-local: retail v9 @rsp+0x28 0x40 as ONE object; v10 = buf+0x38, read by sub_1412a6360)
    alignas(16) char buf[0x40];
    if (((char*)self)[9]) {
        if (self->platform) {
            volatile long long& copy = *reinterpret_cast<volatile long long*>(buf + 0x38);
            copy = 0;
            void* r8 = object->callback;
            if (r8) {
                copy = (*(long long (**)(void*, void*))(*(char**)r8))(r8, buf);
            }
            walletBalanceAsync = BSPlatform_BSCreationClubManager_GetWalletBalanceAsync(self->platform, buf);
        }
    }
    void* unk38 = object->callback;
    if (unk38) {
        bool b = (char*)unk38 != (char*)object;
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, b);
        object->callback = 0;
    }
    return walletBalanceAsync;
}
