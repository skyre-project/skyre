// name: BSPlatform::BNet::UserContentManager::CallProvider_WithId  // src: GUESS (confidence: low) (guarded call through a1 chain, Rec temp from a2, then release of a3->0x38)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bfc80: guarded call through a1 chain, Rec temp from a2, then release of a3->0x38.

namespace {
// Struct_1412bfc80_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bfc80_unk08 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1412bfc80_unk08) == 0x10, "Struct_1412bfc80_unk08 layout");
}

namespace {
// Struct_1412bfc80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfc80_a1 {
    char* platform;                        // 00  src: GUESS (low)
    Struct_1412bfc80_unk08* providers;      // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bfc80_a1) == 0x20, "Struct_1412bfc80_a1 layout");
}

namespace {
// Struct_1412bfc80_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfc80_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bfc80_a3) == 0x40, "Struct_1412bfc80_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long BSPlatform_Catalog_GetPlayerItem_2d540(void* a, void* b, void* c);  // 14132d540

extern "C" long long sub_1412bfc80(Struct_1412bfc80_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412bfc80_a3* callback /* src: GUESS (medium) */) {
    long long result = -1;
    char* p = self->platform;
    if (p && p[0xa] && self->providerCount > 1) {
        char* b = self->providers->unk08;
        if (b) {
            char buffer[0x28];
            alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object v13 (v13,v14), class 25
            typedef char v13_ff_t[0x38];
            v13_ff_t& v13 = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
            typedef void* v14_ff_t;
            v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
            copy = 0;
            void*** unk38 = (void***)callback->function;
            if (unk38)
                copy = ((void* (*)(void*, void*))(**unk38))(unk38, v13);
            Rec* r = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, (const Rec*)object);
            result = BSPlatform_Catalog_GetPlayerItem_2d540(b, r, v13);
        }
    }
    BSPlatform_ContentId_dtor(object);
    char* function = (char*)callback->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callback);
        callback->function = 0;
    }
    return result;
}
