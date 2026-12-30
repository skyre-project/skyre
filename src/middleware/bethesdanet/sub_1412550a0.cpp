// name: BSPlatform::BSBethesdaPlatform::UpdateContentPreference_1412550a0  // src: GUESS (confidence: medium) (when the platform is enabled, passes a copy of the content id and of the callback on to bnet::Mods::UpdateContentPreference; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412550a0: guarded resolve via a1+0xe0 into v13, then release of a3+0x38 holder

namespace {
// Struct_1412550a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412550a0_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0xD7];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* modsService;                        // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412550a0_a1) == 0xE8, "Struct_1412550a0_a1 layout");
}

namespace {
// Struct_1412550a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412550a0_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412550a0_a3) == 0x40, "Struct_1412550a0_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long bnet_Mods_UpdateContentPreference(char* self, char* a2, char* src);  // 1412c4460

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412550a0(Struct_1412550a0_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412550a0_a3* callbackHolder /* src: GUESS (medium) */) {
    long long result = -1;
    char buffer[40];
    alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object resultBuffer (resultBuffer,v14), class 25
    typedef char v13_ff_t[56];
    v13_ff_t& resultBuffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
    typedef void* v14_ff_t;
    v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
    if (*(char*)&self->isInitialized && self->modsService) {
        copy = 0;
        char* unk38 = callbackHolder->function;
        if (unk38)
            copy = (*(void* (**)(void*, void*))(*(char**)unk38))(unk38, resultBuffer);
        Rec* contentCopy = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, (const Rec*)object);
        result = bnet_Mods_UpdateContentPreference((char*)self->modsService, (char*)contentCopy, resultBuffer);
    }
    BSPlatform_ContentId_dtor(object);
    char* function = callbackHolder->function;
    if (function) {
        (*(void (**)(char*, bool))(*(char**)function + 0x20))(function, function != (char*)callbackHolder);
        callbackHolder->function = 0;
    }
    return result;
}
