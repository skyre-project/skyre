// name: BSPlatform::BSBethesdaPlatform::Mods_CreateContent  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_CreateContent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141254200: conditional vcall + callee dispatch, then release of a3->0x38 via RAII guard on exit.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141254200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254200_a1 {
    unsigned char _pad_0[0xE0];
    void* modsService;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254200_a1) == 0xE8, "Struct_141254200_a1 layout");
}

namespace {
// Struct_141254200_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254200_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141254200_a3) == 0x40, "Struct_141254200_a3 layout");
}

extern "C" long long BSPlatform_Mods_CreateContent(void* a, void* b, void* c);  // 1412c4f00

namespace {
struct Guard {
    char* self;
    ~Guard() {
        char* v8 = *(char**)(self + 0x38);
        if (v8) {
            (*(void (**)(void*, bool))(*(char**)v8 + 0x20))(v8, v8 != self);
            *(void**)(self + 0x38) = 0;
        }
    }
};
}

extern "C" long long sub_141254200(Struct_141254200_a1* self /* src: GUESS (medium) */, char* contentKey /* src: GUESS (medium) */, Struct_141254200_a3* callbackHolder /* src: GUESS (medium) */) {
    Guard g{(char*)callbackHolder};
    long long result = -1;
    if (((char*)self)[9] && ((char*)self)[0xA]) {
        alignas(8) unsigned char v10_ff[0x40];  // frame_fix: retail frame object v10 (v10,v11), class 25
        typedef char v10_ff_t[56];
        v10_ff_t& buffer = *reinterpret_cast<v10_ff_t*>(v10_ff + 0x0);
        typedef volatile long long v11_ff_t;
        v11_ff_t& copy = *reinterpret_cast<v11_ff_t*>(v10_ff + 0x38);
        copy = 0;
        char* unk38 = callbackHolder->function;
        if (unk38)
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        result = BSPlatform_Mods_CreateContent(self->modsService, contentKey, buffer);
    }
    return result;
}
