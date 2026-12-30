// name: BSPlatform::BSBethesdaPlatform::DropCallback_NotSupported_141253fc0  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::BSBNetAccountManager::DropCallback_NotSupported; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141253fc0: conditional virtual-slot-0 probe on a3 + sub_1412a5fa0 lookup, then release a3->[0x38] via vslot 0x20.
#include <windows.h>

namespace {
// Struct_141253fc0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253fc0_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141253fc0_a3) == 0x40, "Struct_141253fc0_a3 layout");
}

namespace {
// Struct_141253fc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253fc0_a1 {
    unsigned char _pad_0[0x38];
    void* accountManager;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141253fc0_a1) == 0x40, "Struct_141253fc0_a1 layout");
}

extern "C" long long BSPlatform_BSBNetAccountManager_DropCallback_NotSupported_a5fa0(void* obj, void* a2, void* out);  // 1412a5fa0

namespace {
struct TailRelease {
    char* p;
    ~TailRelease() {
        void* v9 = *(void**)(p + 0x38);
        if (v9) {
            (*(void (**)(void*, bool))(*(char**)v9 + 0x20))(v9, v9 != (void*)p);
            *(void**)(p + 0x38) = 0;
        }
    }
};
}

extern "C" long long sub_141253fc0(Struct_141253fc0_a1* self /* src: GUESS (medium) */, void* dropContext /* src: GUESS (medium) */, Struct_141253fc0_a3* callbackHolder /* src: GUESS (medium) */) {
    TailRelease guard = {(char*)callbackHolder};
    long long result = -1;
    if (((char*)self)[9]) {
        void* unk38 = self->accountManager;
        if (unk38) {
            alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object v11 (v11,v12), class 25
            typedef char v11_ff_t[56];
            v11_ff_t& buffer = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
            typedef void* v12_ff_t;
            v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
            copy = 0;
            void* function = callbackHolder->function;
            if (function) {
                copy = (void*)(*(long long (**)(void*, void*))(*(char**)function))(function, buffer);
                unk38 = self->accountManager;
            }
            result = BSPlatform_BSBNetAccountManager_DropCallback_NotSupported_a5fa0(unk38, dropContext, buffer);
        }
    }
    return result;
}
