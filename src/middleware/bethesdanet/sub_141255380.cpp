// name: BSPlatform::BSBethesdaPlatform::UpdateContentPreference_141255380  // src: GUESS (confidence: medium) (when the platform is enabled, passes a copy of the content id and of the callback on to sub_1412c4a90, a preference update; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141255380: conditional resolve via a1 and a2, then release the object held at a3+0x38.

namespace {
// Struct_141255380_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255380_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized[0xD7];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long modsService;                    // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141255380_a1) == 0xE8, "Struct_141255380_a1 layout");
}

namespace {
// Struct_141255380_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255380_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141255380_a3) == 0x40, "Struct_141255380_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long BSPlatform_Mods_UpdateContentPreference_c4a90(char* self, char* a2, char* src);  // 1412c4a90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141255380(Struct_141255380_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_141255380_a3* callbackHolder /* src: GUESS (medium) */) {
    __int64 result = -1;
    alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object v13 (v13,v14), class 25
    typedef char v13_ff_t[56];
    v13_ff_t& buffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
    typedef __int64 v14_ff_t;
    v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
    if (*(char*)&self->isInitialized && self->modsService) {
        char contentBuffer[40];
        copy = 0;
        char** unk38 = (char**)callbackHolder->function;
        if (unk38)
            copy = (*(__int64 (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        Rec* contentCopy = BSPlatform_ContentId_ContentId_Copy((Rec*)contentBuffer, (const Rec*)object);
        result = BSPlatform_Mods_UpdateContentPreference_c4a90((char*)self->modsService, (char*)contentCopy, buffer);
    }
    BSPlatform_ContentId_dtor(object);
    char* function = callbackHolder->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callbackHolder);
        callbackHolder->function = 0;
    }
    return result;
}
