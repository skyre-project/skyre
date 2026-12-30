// name: BSGraphics::Renderer::ClearRenderTargetViewNone  // src: COMMUNITY (CrashLogger; the code agrees: clearRenderTargetView on current target with stored clear color)
// sub_14100a4c0: indexed virtual dispatch on global object via vtable slot 0x190 (tail call)
#include "array_element.h"
#include "d3d11_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14100a4c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100a4c0_self {
    unsigned char _pad_0[0x27D8];
    unsigned char clearColor[0x8];  // 27D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a4c0_self) == 0x27E0, "Struct_14100a4c0_self layout");
}

extern "C" unsigned int GetGlobal_15560(void*);  // 141015560
extern "C" char DAT_143335600[];
extern "C" void* DAT_143331f30;

namespace {
// Struct_14100a4c0_self_a_eA68: an element of the array at A68, the fields this code uses; src: SHAPE (class not known)
struct Struct_14100a4c0_self_a_eA68 {
    long long renderTargetView;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_14100a4c0_self_a_eA68) == 0x30, "Struct_14100a4c0_self_a_eA68 layout");
// Struct_14100a4c0_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14100a4c0_self_a {
    unsigned char _pad_0[0xA68];
    Struct_14100a4c0_self_a_eA68 renderTargets[1];  // A68  src: GUESS (medium)
};
}

extern "C" __int64 sub_14100a4c0(Struct_14100a4c0_self* self /* src: GUESS (medium) */) {
    char* vtbl = *(char**)BSGraphics_pContext;  // src: GUESS (medium)
    int idx = GetGlobal_15560(BSGraphics_gRenderTargetManager);  // src: GUESS (low)
    __int64 entry = *(__int64*)&ARRAY_ELEMENT(Struct_14100a4c0_self_a_eA68, ((Struct_14100a4c0_self_a*)self)->renderTargets, idx)->renderTargetView;  // src: GUESS (low)
    return ((long long (*)(void*, long long, char*))((ID3D11DeviceContext_vtbl*)vtbl)->ClearRenderTargetView)(BSGraphics_pContext, entry, (char*)&self->clearColor);
}
