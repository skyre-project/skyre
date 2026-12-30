// name: BSPlatform::BSBethesdaPlatform::Mods_Purchase  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_Purchase; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141254890: conditional call to sub_1412c5eb0 with a scratch buffer, then release of a4->+0x38 via vtable slot 4.
#include <windows.h>

namespace {
// Struct_141254890_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254890_a1 {
    unsigned char _pad_0[0xE0];
    void* modsService;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141254890_a1) == 0xE8, "Struct_141254890_a1 layout");
}

namespace {
// Struct_141254890_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254890_a4 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254890_a4) == 0x40, "Struct_141254890_a4 layout");
}

extern "C" __int64 BSPlatform_Mods_Purchase(void* self, __int64 a3, void* out);  // 1412c5eb0

namespace {
struct Rel {
    char* a4;
    __forceinline ~Rel() {
        void* o = *(void**)(a4 + 0x38);
        if (o) {
            (*(void (**)(void*, bool))(*(char**)o + 0x20))(o, o != (void*)a4);
            *(void**)(a4 + 0x38) = 0;
        }
    }
};
}

extern "C" __int64 sub_141254890(Struct_141254890_a1* self /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, __int64 a3, Struct_141254890_a4* callbackHolder /* src: GUESS (low) */) {
    Rel g{(char*)callbackHolder};
    __int64 result = -1;
    // (fix 2026-10-27 split-local: retail v12 @rsp+0x28 0x40 as ONE object; v13 = buf+0x38, read by sub_1412c5eb0)
    alignas(16) unsigned char buf[0x40];
    if (((char*)self)[9]) {
        if (((char*)self)[0xa]) {
            void* c = self->modsService;
            if (c) {
                __int64& copy = *reinterpret_cast<__int64*>(buf + 0x38);
                copy = 0;
                void** o = (void**)callbackHolder->callbackImpl;
                if (o) {
                    copy = (*(__int64 (**)(void*, void*))(*(char**)o))(o, buf);
                    c = self->modsService;
                }
                result = BSPlatform_Mods_Purchase(c, a3, buf);
            }
        }
    }
    return result;
}
