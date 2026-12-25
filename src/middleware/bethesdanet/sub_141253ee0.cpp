// name: BSPlatform::BSBethesdaPlatform::Entitlements_List  // src: GUESS (confidence: medium) (when the platform is enabled and has its account manager (+0x38), passes the call and a copy of the callback on to BSPlatform::Entitlements_List; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional virtual-call result via sub_1412a5cf0, then release other->+0x38 (EH frame via RAII temp).
#include <windows.h>

namespace {
// Struct_141253ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253ee0_a1 {
    unsigned char _pad_0[0x9];
    char unk09;  // 09
    unsigned char _pad_A[0x2E];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141253ee0_a1) == 0x40, "Struct_141253ee0_a1 layout");
}

namespace {
// Struct_141253ee0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253ee0_a2 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141253ee0_a2) == 0x40, "Struct_141253ee0_a2 layout");
}

extern "C" long long BSPlatform_Entitlements_List(void* a, void* b);  // 1412a5cf0

namespace {
struct Tmp64 {  // (fix 2026-10-27 split-local: retail buf @rsp+0x28 size 0x40 as ONE object)
    char d[0x40];
    ~Tmp64() {}
};
}

extern "C" long long sub_141253ee0(Struct_141253ee0_a1* self /* src: GUESS (medium) */, Struct_141253ee0_a2* object /* src: GUESS (low) */) {
    long long result = -1;
    if (self->unk09) {
        void* p = self->unk38;
        if (p) {
            Tmp64 t;
            long long& copy = *reinterpret_cast<long long*>(t.d + 0x38);
            copy = 0;
            void* q = object->unk38;
            if (q) {
                copy = (*(long long (**)(void*, void*))(*(char**)q))(q, t.d);
            }
            result = BSPlatform_Entitlements_List(self->unk38, t.d);
        }
    }
    void* unk38 = object->unk38;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (void*)object);
        object->unk38 = 0;
    }
    return result;
}
