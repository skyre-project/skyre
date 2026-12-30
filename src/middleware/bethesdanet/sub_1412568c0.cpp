// name: BSPlatform::BSBethesdaPlatform::CallProvider_ReleaseId  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::CallProvider_ReleaseId; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412568c0: optional vtable-driven query on a3 + guarded call into a1+0xc8, then cleanup of a3->+0x38.

namespace {
// Struct_1412568c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412568c0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0xBF];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* userContentManager;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412568c0_a1) == 0xD0, "Struct_1412568c0_a1 layout");
}

namespace {
// Struct_1412568c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412568c0_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412568c0_a3) == 0x40, "Struct_1412568c0_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long sub_1412bfd60(void* obj, void* a, void* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412568c0(Struct_1412568c0_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412568c0_a3* callbackHolder /* src: GUESS (medium) */) {
    long long rdi = -1;
    if (*(char*)&self->isInitialized && self->userContentManager) {
        char buffer[40];
        alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object resultBuffer (resultBuffer,v14), class 25
        typedef char v13_ff_t[56];
        v13_ff_t& resultBuffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
        typedef volatile long long v14_ff_t;
        v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
        copy = 0;
        void** unk38 = (void**)callbackHolder->function;
        if (unk38)
            copy = (*(long long (**)(void*, char*))(*(char**)unk38))(unk38, resultBuffer);
        Rec* r = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, (const Rec*)object);
        rdi = sub_1412bfd60(self->userContentManager, r, resultBuffer);
    }
    BSPlatform_ContentId_dtor(object);
    char* function = (char*)callbackHolder->function;
    if (function) {
        unsigned char isHeapFunction = function != (char*)callbackHolder;
        (*(void (**)(char*, unsigned char))(*(char**)function + 0x20))(function, isHeapFunction);
        callbackHolder->function = 0;
    }
    return rdi;
}
