// name: BSPlatform::BSBethesdaPlatform::Unsubscribe  // src: GUESS (confidence: medium) (passes a copy of the content id and of the callback on to sub_1412c41d0, a preference update; ModManagerMenu::RequestUnsubscribe calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141254f60: conditional query via a1->e0 with virtual release of a3->+0x38, returns result or -1

namespace {
// Struct_141254f60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254f60_a1 {
    unsigned char _pad_0[0x9];
    char isEnabled;  // 09  src: GUESS (low)
    unsigned char _pad_A[0xD6];
    void* platform;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254f60_a1) == 0xE8, "Struct_141254f60_a1 layout");
}

namespace {
// Struct_141254f60_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254f60_a3 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254f60_a3) == 0x40, "Struct_141254f60_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long BSPlatform_Mods_UpdateContentPreference_c41d0(void* self, void* a, void* b);  // 1412c41d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141254f60(Struct_141254f60_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_141254f60_a3* callbackHolder /* src: GUESS (medium) */) {
    long long result = -1;
    if (self->isEnabled && self->platform) {
        alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object resultBuffer (resultBuffer,v14), class 25
        typedef char v13_ff_t[56];
        v13_ff_t& resultBuffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
        typedef volatile void* v14_ff_t;
        v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
        copy = 0;
        char buffer[40];
        char* o = callbackHolder->callback;
        if (o)
            copy = (*(void* (**)(void*, void*))(*(char**)o))(o, resultBuffer);
        Rec* contentCopy = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, (const Rec*)object);
        result = BSPlatform_Mods_UpdateContentPreference_c41d0(self->platform, contentCopy, resultBuffer);
    }
    BSPlatform_ContentId_dtor(object);
    char* o2 = callbackHolder->callback;
    if (o2) {
        (*(void (**)(void*, bool))(*(char**)o2 + 0x20))(o2, o2 != (char*)callbackHolder);
        callbackHolder->callback = 0;
    }
    return result;
}
