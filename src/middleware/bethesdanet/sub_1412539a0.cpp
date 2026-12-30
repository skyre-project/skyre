// name: BSPlatform::BSBethesdaPlatform::Account_IsAccountLinkable  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::Account_IsAccountLinkable; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally release a->+0x38 via sub_1412a4c90 using scratch from b->+0x38 vtable, then release b->+0x38.

namespace {
// Struct_1412539a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412539a0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isEnabled[0x2F];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* platform;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412539a0_a1) == 0x40, "Struct_1412539a0_a1 layout");
}

namespace {
// Struct_1412539a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412539a0_a2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412539a0_a2) == 0x40, "Struct_1412539a0_a2 layout");
}
extern "C" __int64 BSPlatform_Account_IsAccountLinkable(void* obj, void* buf);  // 1412a4c90

namespace {
struct Scratch {
    char buf[56];
    volatile __int64 r;
    ~Scratch() {}
};
}

extern "C" __int64 sub_1412539a0(Struct_1412539a0_a1* self /* src: GUESS (medium) */, Struct_1412539a0_a2* object /* src: GUESS (low) */) {
    __int64 result = -1;
    {
        if (*(char*)&self->isEnabled && self->platform) {
            Scratch s;
            s.r = 0;
            void* obj = object->callback;
            if (obj) {
                s.r = (*(__int64 (**)(void*, void*))(*(char**)obj))(obj, s.buf);
            }
            result = BSPlatform_Account_IsAccountLinkable(self->platform, s.buf);
        }
    }
    void* unk38 = object->callback;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != object);
        object->callback = 0;
    }
    return result;
}
