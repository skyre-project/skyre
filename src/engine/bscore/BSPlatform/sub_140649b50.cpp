// name: DispatchCallback  // src: GUESS (confidence: low) (copies the Func at self+0x08, invokes it with arg, and marks self+0xC8 consumed -1)
// Moves and invokes the callback at self+0x08, then resets self+0xC8 to -1.
#include <stdint.h>

namespace {
// Struct_140649b50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140649b50_self {
    unsigned char _pad_0[0x8];
    unsigned char callback[0xC0];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long requestHandle;           // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140649b50_self) == 0xD0, "Struct_140649b50_self layout");
}

extern "C" __declspec(noreturn) void std_Xbad_function_call();

namespace {
struct FuncImpl {
    virtual FuncImpl* Copy(void* dst) = 0;
    virtual FuncImpl* Move(void* dst) = 0;
    virtual void DoCall(const int* a1, const int* a2) = 0;
    virtual const void* TargetType() const = 0;
    virtual void DeleteThis(bool dealloc) = 0;
};

struct Func {
    char storage[0x38];
    FuncImpl* impl;

    __forceinline Func(Func& other) {
        impl = nullptr;
        if (other.impl) {
            impl = other.impl->Copy(storage);
            if (other.impl) {
                other.impl->DeleteThis((char*)other.impl != other.storage);
                other.impl = nullptr;
            }
        }
    }

    __forceinline ~Func() {
        if (impl) {
            impl->DeleteThis((char*)impl != storage);
        }
    }

    __forceinline void operator()(int a1, int a2) const {
        if (!impl) {
            std_Xbad_function_call();
        }
        impl->DoCall(&a1, &a2);
    }
};
}  // namespace

extern "C" void sub_140649b50(Struct_140649b50_self* self, int arg /* src: GUESS (low) */) {
    Func* callback = (Func*)&self->callback;  // src: GUESS (medium)
    if (callback->impl) {
        // Mark the slot as consumed before the callback runs.
        self->requestHandle = ~0ULL;
        Func local(*callback);  // src: GUESS (medium)
        local(arg, 0);
    }
    self->requestHandle = ~0ULL;
}
