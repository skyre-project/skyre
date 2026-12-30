// name: BSPlatform::BNet::UserContentManager::CallProvider_ReleaseId  // src: GUESS (confidence: low) (guarded vcall on a1 chain, BSPlatform::ContentId::~ContentId(a2), then release a3->holder at +0x38)
// sub_1412bfd60: guarded vcall on a1 chain, sub_14125ad10(a2), then release a3->holder at +0x38

namespace {
// Struct_1412bfd60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfd60_a1 {
    char* platform;                        // 00  src: GUESS (medium)
    void* entries;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bfd60_a1) == 0x20, "Struct_1412bfd60_a1 layout");
}

namespace {
// Struct_1412bfd60_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfd60_a3 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfd60_a3) == 0x40, "Struct_1412bfd60_a3 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412bfd60(Struct_1412bfd60_a1* owner /* src: GUESS (medium) */, Rec* src /* src: GUESS (medium) */, Struct_1412bfd60_a3* callback /* src: GUESS (medium) */) {
    long long r = -1;
    try {
        char* obj = owner->platform;
        if (obj && obj[0xA] && owner->count) {
            char* r14 = *(char**)owner->entries;
            if (r14) {
                alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object buffer (buffer,callbackCopy), class 25
                typedef char v13_ff_t[56];
                v13_ff_t& buffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
                typedef void* v14_ff_t;
                v14_ff_t& callbackCopy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
                char recordCopy[40];
                callbackCopy = 0;
                char* h = callback->callback;
                if (h)
                    callbackCopy = (*(void* (**)(void*, void*))(*(char**)h))(h, buffer);
                Rec* t = BSPlatform_ContentId_ContentId_Copy((Rec*)recordCopy, src);
                r = (*(long long (**)(void*, void*, void*))(*(char**)r14 + 0x70))(r14, t, buffer);
            }
        }
    } catch (...) {
        throw;
    }
    BSPlatform_ContentId_dtor((char*)src);
    char* o = callback->callback;
    if (o) {
        (*(void (**)(void*, bool))(*(char**)o + 0x20))(o, o != (char*)callback);
        callback->callback = 0;
    }
    return r;
}
