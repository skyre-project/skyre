// name: BSPlatform_InvokeStoredCallback  // src: GUESS (confidence: low) (copies a stored Func at singleton+0x08, invokes it with eventArg, resets singleton+0xC8 to -1)
// Moves and invokes the callback at +0x40 of singleton DAT_143220820, then resets +0xC8 to -1.
#include "types/Struct_140649a60.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143220820;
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

extern "C" void sub_140649a60(int eventArg /* src: GUESS (low) */) {
    Struct_140649a60* singleton = (Struct_140649a60*)g_GlobalSingleton_ctor_ptr;  // src: GUESS (medium) global singleton
    Func* callback = (Func*)&singleton->unk08;  // src: GUESS (medium) Func at +0x08, impl at +0x40
    if (callback->impl) {
        // Mark the slot as idle before invoking, so a re-entrant reset is visible.
        singleton->unkC8 = ~0ULL;
        Func copy(*callback);  // src: GUESS (medium) moved out so the call runs on a local
        copy(eventArg, 0);
    }
    singleton->unkC8 = ~0ULL;
}
