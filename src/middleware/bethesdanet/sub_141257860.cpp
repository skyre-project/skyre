// name: BSPlatform::BSBethesdaPlatform::CallProvider_WithId  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::CallProvider_WithId; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141257860: conditional virtual fetch + helper chain on a1, then release a3->+0x38 via vfunc +0x20; returns helper result.

namespace {
// Struct_141257860_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257860_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0xBF];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* userContentManager;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141257860_a1) == 0xD0, "Struct_141257860_a1 layout");
}

namespace {
// Struct_141257860_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257860_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141257860_a3) == 0x40, "Struct_141257860_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long sub_1412bfc80(void* a, Rec* b, void* c);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141257860(Struct_141257860_a1* self /* src: GUESS (medium) */, Rec* object /* src: GUESS (low) */, Struct_141257860_a3* callbackHolder /* src: GUESS (medium) */) {
    long long callProviderWithId = -1;
    if (*(char*)&self->isInitialized && self->userContentManager) {
        alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object v13 (v13,v14), class 25
        typedef char v13_ff_t[56];
        v13_ff_t& buffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
        typedef volatile long long v14_ff_t;
        v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
        copy = 0;
        char* unk38 = callbackHolder->function;
        char contentBuffer[40];
        if (unk38)
            copy = (long long)(*(void* (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        Rec* contentCopy = BSPlatform_ContentId_ContentId_Copy((Rec*)contentBuffer, object);
        callProviderWithId = sub_1412bfc80(self->userContentManager, contentCopy, buffer);
    }
    BSPlatform_ContentId_dtor((char*)object);
    char* function = callbackHolder->function;
    if (function) {
        bool b = (function != (char*)callbackHolder);
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, b);
        callbackHolder->function = 0;
    }
    return callProviderWithId;
}
