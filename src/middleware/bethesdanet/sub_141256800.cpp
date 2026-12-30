// name: BSPlatform::BSBethesdaPlatform::CallProvider_141256800  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::CallProvider; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141256800: conditional query via a1+0xC8 into a 64-byte scratch, then release of a2+0x38.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141256800_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256800_obj {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141256800_obj) == 0x40, "Struct_141256800_obj layout");
}

namespace {
// Struct_141256800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256800_self {
    unsigned char _pad_0[0x9];
    unsigned char isInitialized;  // 09  src: GUESS (low)
    unsigned char _pad_A[0xBE];
    void* userContentManager;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141256800_self) == 0xD0, "Struct_141256800_self layout");
}

extern "C" __int64 sub_1412beae0(void* obj, void* buf);

namespace {
struct Buf64 {  // (fix 2026-10-27 split-local: retail buf @rsp+0x28 size 0x40 as ONE object)
    char d[64];
    ~Buf64() {}
};
}

extern "C" __int64 sub_141256800(Struct_141256800_self* self, Struct_141256800_obj* obj) {
    __int64 result = -1;
    if (self->isInitialized) {
        void* unkC8 = self->userContentManager;
        if (unkC8) {
            Buf64 b;
            __int64& copy = *reinterpret_cast<__int64*>(b.d + 0x38);
            copy = 0;
            char* unk38 = obj->function;
            if (unk38) {
                copy = (*(__int64 (**)(void*, void*))(*(char**)unk38))(unk38, &b);
                unkC8 = self->userContentManager;
            }
            result = sub_1412beae0(unkC8, &b);
        }
    }
    char* function = obj->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)obj);
        obj->function = 0;
    }
    return result;
}
