// name: BSPlatform::BSBethesdaPlatform::RequestDetailsFromAll  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::RequestDetailsFromAll; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141254ce0: conditional virtual-dispatch helper; returns sub_1412bfa00 result or -1.

namespace {
// Struct_141254ce0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254ce0_a1 {
    unsigned char _pad_0[0xC8];
    void* userContentManager;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254ce0_a1) == 0xD0, "Struct_141254ce0_a1 layout");
}

namespace {
// Struct_141254ce0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254ce0_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141254ce0_a3) == 0x40, "Struct_141254ce0_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long BSPlatform_BNet_UserContentManager_RequestDetailsFromAll(void* self, Rec* a, void* out, bool b, long long c);  // 1412bfa00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141254ce0(Struct_141254ce0_a1* self /* src: GUESS (medium) */, Rec* object /* src: GUESS (low) */, Struct_141254ce0_a3* callbackHolder /* src: GUESS (medium) */) {
    long long result = -1;
    if (((char*)self)[9] && self->userContentManager) {
        char buffer[40];
        alignas(8) unsigned char v14_ff[0x40];  // frame_fix: retail frame object resultBuffer (resultBuffer,v15), class 25
        typedef char v14_ff_t[56];
        v14_ff_t& resultBuffer = *reinterpret_cast<v14_ff_t*>(v14_ff + 0x0);
        typedef void* v15_ff_t;
        v15_ff_t& copy = *reinterpret_cast<v15_ff_t*>(v14_ff + 0x38);
        copy = 0;
        char* unk38 = callbackHolder->function;
        if (unk38)
            copy = (*(void* (**)(void*, void*))(*(char**)unk38))(unk38, resultBuffer);
        Rec* contentCopy = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, object);
        result = BSPlatform_BNet_UserContentManager_RequestDetailsFromAll(self->userContentManager, contentCopy, resultBuffer, true, -2LL);
    }
    BSPlatform_ContentId_dtor((char*)object);
    char* function = callbackHolder->function;
    if (function) {
        bool isHeapFunction = (function != (char*)callbackHolder);
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, isHeapFunction);
        callbackHolder->function = 0;
    }
    return result;
}
