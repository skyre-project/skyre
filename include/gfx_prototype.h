// gfx_prototype.h -- how the prototypes of ActionScript's own classes are made (GASPrototype<T>).
#pragma once
#include "gfx_fn_call.h"
#include "gfx_gc.h"

extern "C" void GASObject_SetConstMemberRaw(void* prototypePart, void* object, gfx::StringContext* strings, const gfx::FunctionRef* constructor);  // 140d13210: Init
extern "C" void GASPrototypeBase_InitFunctionMembers(void* prototypePart, void* object, gfx::StringContext* strings, const void* functions,
                              const unsigned char* propertyFlags);  // InitFunctionMembers

namespace gfx {

struct PrototypeVtables {
    const void* object;           // GASObject
    const void* objectInterface;  // GASObjectInterface
    const void* prototype;        // GASPrototypeBase
};

__forceinline void ClearFunction(FunctionRef* reference) {
    reference->function = nullptr;
    reference->localFrame = nullptr;
    reference->flags = 0;
}

template <size_t kBaseSize> struct PrototypeOf {  // a GASObject of some class, then GASPrototypeBase
    const void* vtbl;                             // 00
    char unk08[0x18];                             // 08
    const void* interfaceVtbl;                    // 20
    char unk28[kBaseSize - 0x28];                 // 28
    const void* prototypeVtbl;
    FunctionRef constructor;
    FunctionRef builtinConstructor;
    void* interfaces;

    __forceinline void SetVtables(const PrototypeVtables& vtables) {
        vtbl = vtables.object;
        interfaceVtbl = vtables.objectInterface;
        prototypeVtbl = vtables.prototype;
    }
    // The constructor of GASPrototypeBase.
    __forceinline void InitPrototypePart() {
        ClearFunction(&constructor);
        ClearFunction(&builtinConstructor);
        interfaces = nullptr;
    }
};

}  // namespace gfx
