// name: BSPlatform::BSBethesdaPlatform::UpdateContentPreference_141254e20  // src: GUESS (confidence: medium) (when the platform is enabled, passes a copy of the content id and of the callback on to sub_1412c3f40, a preference update; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141254e20: guarded call chain on a1 (+0xe0), then virtual release of a3->+0x38 and return of v6.

namespace {
// Struct_141254e20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254e20_a1 {
    unsigned char _pad_0[0xE0];
    char* platform;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254e20_a1) == 0xE8, "Struct_141254e20_a1 layout");
}

namespace {
// Struct_141254e20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254e20_a3 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254e20_a3) == 0x40, "Struct_141254e20_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long BSPlatform_Mods_UpdateContentPreference_c3f40(void* a, void* b, void* c);  // 1412c3f40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141254e20(Struct_141254e20_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_141254e20_a3* callbackHolder /* src: GUESS (medium) */) {
    long long result = -1;
    char buffer[40];
    alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object resultBuffer (resultBuffer,v14), class 25
    typedef char v13_ff_t[56];
    v13_ff_t& resultBuffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
    typedef volatile long long v14_ff_t;
    v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
    if (((char*)self)[9] && self->platform) {
        copy = 0;
        char* obj = callbackHolder->callback;
        if (obj)
            copy = (*(long long (**)(void*, void*))(*(char**)obj))(obj, resultBuffer);
        char* contentCopy = (char*)BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, (const Rec*)object);
        result = BSPlatform_Mods_UpdateContentPreference_c3f40(self->platform, contentCopy, resultBuffer);
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = callbackHolder->callback;
    if (unk38) {
        bool nz = (unk38 != (char*)callbackHolder);
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, nz);
        callbackHolder->callback = 0;
    }
    return result;
}
