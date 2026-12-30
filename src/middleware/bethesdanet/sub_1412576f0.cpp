// name: BSPlatform::BSBethesdaPlatform::Mods_UpdateFirstPartyEntitlements  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::Mods_UpdateFirstPartyEntitlements; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional virtual-call/cleanup helper: optional vcall into stack buffer, sub_1412a60a0 on a1->+0x38, then release a2->+0x38.

namespace {
// Struct_1412576f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412576f0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0x2F];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* accountService;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412576f0_a1) == 0x40, "Struct_1412576f0_a1 layout");
}

namespace {
// Struct_1412576f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412576f0_a2 {
    unsigned char _pad_0[0x38];
    void* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412576f0_a2) == 0x40, "Struct_1412576f0_a2 layout");
}
extern "C" long long BSPlatform_Mods_UpdateFirstPartyEntitlements(void* a, void* b);  // 1412a60a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412576f0(Struct_1412576f0_a1* self /* src: GUESS (medium) */, Struct_1412576f0_a2* object /* src: GUESS (low) */) {
    alignas(8) unsigned char v9_ff[0x40];  // frame_fix: retail frame object v9 (v9,v10), class 25
    typedef char v9_ff_t[0x38];
    v9_ff_t& buffer = *reinterpret_cast<v9_ff_t*>(v9_ff + 0x0);
    typedef volatile long long v10_ff_t;
    v10_ff_t& copy = *reinterpret_cast<v10_ff_t*>(v9_ff + 0x38);
    long long result = -1;
    copy = 0;
    if (*(char*)&self->isInitialized) {
        void* unk38 = self->accountService;
        if (unk38) {
            copy = 0;
            void* obj = object->pendingCallback;
            if (obj) {
                copy = (*(long long (**)(void*, void*))(*(char**)obj + 0))(obj, buffer);
                unk38 = self->accountService;
            }
            result = BSPlatform_Mods_UpdateFirstPartyEntitlements(unk38, buffer);
        }
    }
    char* pendingCallback = (char*)object->pendingCallback;
    if (pendingCallback) {
        (*(void (**)(void*, bool))(*(char**)pendingCallback + 0x20))(pendingCallback, pendingCallback != (char*)object);
        object->pendingCallback = 0;
    }
    return result;
}
