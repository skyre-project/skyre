// name: BSPlatform::BSBethesdaPlatform::DispatchContentRequest  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BNetServiceGroup::DispatchContentRequest; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141256730: conditional query via a1 + vtable release of a3->+0x38 (EH-guarded tail)

namespace {
// Struct_141256730_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256730_a3 {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141256730_a3) == 0x40, "Struct_141256730_a3 layout");
}

namespace {
// Struct_141256730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256730_a1 {
    unsigned char _pad_0[0xC8];
    long long userContentManager;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141256730_a1) == 0xD0, "Struct_141256730_a1 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long sub_1412bfe40(void* obj, Rec* rec, void* out, int zero, long long mode);

namespace {
struct TailRel {
    char* obj;
    ~TailRel() {
        char* v = *(char**)(obj + 0x38);
        if (v) {
            bool b = (v != obj);
            (*(void (**)(char*, bool))(*(char**)v + 0x20))(v, b);
            *(char**)(obj + 0x38) = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141256730(Struct_141256730_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_141256730_a3* callbackHolder /* src: GUESS (medium) */) {
    TailRel g = {(char*)callbackHolder};
    long long result = -1;
    if (((char*)self)[9] && self->userContentManager) {
        alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object v13 (v13,v14), class 25
        typedef char v13_ff_t[56];
        v13_ff_t& buffer = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
        typedef volatile long long v14_ff_t;
        v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
        copy = 0;
        char contentBuffer[40];
        char* unk38 = callbackHolder->callbackImpl;
        if (unk38)
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        Rec* r = BSPlatform_ContentId_ContentId_Copy((Rec*)contentBuffer, (const Rec*)object);
        result = sub_1412bfe40((void*)self->userContentManager, r, buffer, 0, -2);
    }
    BSPlatform_ContentId_dtor(object);
    return result;
}
