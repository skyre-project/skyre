// name: BSPlatform::BSBethesdaPlatform::DropCallback_NotSupported_1412540a0  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::BSBNetAccountManager::DropCallback_NotSupported; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional sub-call through a->0x38 with a temp-out-param, then release of b->0x38.

namespace {
// Struct_1412540a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412540a0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isEnabled[0x2F];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* platform;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412540a0_a1) == 0x40, "Struct_1412540a0_a1 layout");
}

namespace {
// Struct_1412540a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412540a0_a3 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412540a0_a3) == 0x40, "Struct_1412540a0_a3 layout");
}
extern "C" long long BSPlatform_BSBNetAccountManager_DropCallback_NotSupported_a6060(void* a, void* b, void* c);  // 1412a6060

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412540a0(Struct_1412540a0_a1* self /* src: GUESS (medium) */, void* dropContext /* src: GUESS (medium) */, Struct_1412540a0_a3* object /* src: GUESS (low) */) {
    long long result = -1;
    if (*(char*)&self->isEnabled) {
        void* unk38 = self->platform;
        if (unk38) {
            alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object v11 (v11,v12), class 25
            typedef char v11_ff_t[56];
            v11_ff_t& buffer = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
            typedef void* v12_ff_t;
            v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
            copy = 0;
            void* copyFunction = object->callback;
            if (copyFunction) {
                copy = (*(void* (**)(void*, void*))(*(char**)copyFunction))(copyFunction, buffer);
                unk38 = self->platform;
            }
            result = BSPlatform_BSBNetAccountManager_DropCallback_NotSupported_a6060(unk38, dropContext, buffer);
        }
    }
    void* function = object->callback;
    if (function) {
        bool f = (function != object);
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, f);
        object->callback = 0;
    }
    return result;
}
