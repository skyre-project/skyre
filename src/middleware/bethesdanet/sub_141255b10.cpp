// name: BSPlatform::BSBethesdaPlatform::CallProvider_141255b10  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::CallProvider; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally invokes sub_1412be910 on a1->+0xC8 using a temp from a3->+0x38's vtable, then releases a3->+0x38.

namespace {
// Struct_141255b10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255b10_a1 {
    unsigned char _pad_0[0xC8];
    void* userContentManager;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141255b10_a1) == 0xD0, "Struct_141255b10_a1 layout");
}

namespace {
// Struct_141255b10_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255b10_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141255b10_a3) == 0x40, "Struct_141255b10_a3 layout");
}
extern "C" long long sub_1412be910(void*, unsigned int, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141255b10(Struct_141255b10_a1* bethesdaPlatform, unsigned int flags /* src: GUESS (low) */, Struct_141255b10_a3* copy) {
    long long result = -1;
    if (((char*)bethesdaPlatform)[9]) {
        void* p = bethesdaPlatform->userContentManager;
        if (p) {
            alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object v11 (v11,callbackResult), class 25
            typedef char v11_ff_t[56];
            v11_ff_t& buffer = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
            typedef long long v12_ff_t;
            v12_ff_t& callbackResult = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
            callbackResult = 0;
            void** unk38 = (void**)copy->function;
            if (unk38) {
                callbackResult = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
                p = bethesdaPlatform->userContentManager;
            }
            result = sub_1412be910(p, flags, buffer);
        }
    }
    void* function = copy->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (void*)copy);
        copy->function = 0;
    }
    return result;
}
