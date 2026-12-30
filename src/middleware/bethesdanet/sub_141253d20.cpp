// name: BSPlatform::BSBethesdaPlatform::ListUnacceptedLegalDocuments  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to bnet::Legal::ListUnacceptedLegalDocuments; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional release of a->obj via sub_1412a5760 (with a stack out-buffer), then release of b->obj through its vtable.

namespace {
// Struct_141253d20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253d20_a1 {
    unsigned char _pad_0[0x38];
    void* legalService;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141253d20_a1) == 0x40, "Struct_141253d20_a1 layout");
}

namespace {
// Struct_141253d20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253d20_a2 {
    unsigned char _pad_0[0x38];
    void* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141253d20_a2) == 0x40, "Struct_141253d20_a2 layout");
}
extern "C" __int64 bnet_Legal_ListUnacceptedLegalDocuments(void* a, void* b);  // 1412a5760

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_141253d20(Struct_141253d20_a1* self /* src: GUESS (medium) */, Struct_141253d20_a2* object /* src: GUESS (low) */) {
    __int64 result = -1;
    alignas(8) unsigned char v9_ff[0x40];  // frame_fix: retail frame object v9 (v9,v10), class 25
    typedef char v9_ff_t[56];
    v9_ff_t& buffer = *reinterpret_cast<v9_ff_t*>(v9_ff + 0x0);
    typedef volatile __int64 v10_ff_t;
    v10_ff_t& copy = *reinterpret_cast<v10_ff_t*>(v9_ff + 0x38);
    if (((char*)self)[9]) {
        void* unk38 = self->legalService;
        if (unk38) {
            copy = 0;
            void* obj = object->pendingCallback;
            if (obj) {
                copy = (*(__int64 (**)(void*, char*))(*(char**)obj))(obj, buffer);
                unk38 = self->legalService;
            }
            result = bnet_Legal_ListUnacceptedLegalDocuments(unk38, buffer);
        }
    }
    void* pendingCallback = object->pendingCallback;
    if (pendingCallback) {
        (*(void (**)(void*, bool))(*(char**)pendingCallback + 0x20))(pendingCallback, pendingCallback != (void*)object);
        object->pendingCallback = 0;
    }
    return result;
}
