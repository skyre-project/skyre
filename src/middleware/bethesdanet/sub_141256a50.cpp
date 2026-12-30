// name: BSPlatform::BSBethesdaPlatform::Mods_UpdateCollection  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_UpdateCollection; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141256a50: conditional call chain via a1+0xe0 and a3+0x38 vtable, then release of a3+0x38.
#include <windows.h>

namespace {
// Struct_141256a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256a50_a1 {
    unsigned char _pad_0[0xE0];
    void* modsService;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141256a50_a1) == 0xE8, "Struct_141256a50_a1 layout");
}

namespace {
// Struct_141256a50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256a50_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141256a50_a3) == 0x40, "Struct_141256a50_a3 layout");
}

extern "C" __int64 BSPlatform_Mods_UpdateCollection(void* self, __int64 source, void* buf);  // 1412c5740

extern "C" __int64 sub_141256a50(Struct_141256a50_a1* self /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */, Struct_141256a50_a3* object /* src: GUESS (low) */) {
    __int64 result = -1;
    if (((char*)self)[9]) {
        if (self->modsService) {
            // (fix 2026-10-27 split-local: retail v11 @rsp+0x28 .. 0x40 bytes incl. v12 @+0x38 as ONE object)
            alignas(16) unsigned char b[0x40];
            volatile __int64& copy = *reinterpret_cast<volatile __int64*>(b + 0x38);
            copy = 0;
            char* unk38 = object->function;
            if (unk38) {
                copy = (*(__int64 (**)(void*, void*))(*(char**)unk38 + 0))(unk38, b);
            }
            result = BSPlatform_Mods_UpdateCollection(self->modsService, source, b);
        }
    }
    char* function = object->function;
    if (function) {
        (*(void (**)(void*, char))(*(char**)function + 0x20))(function, function != (char*)object);
        object->function = 0;
    }
    return result;
}
