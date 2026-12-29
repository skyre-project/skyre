// name: BSImagespaceShaderReflectionsRayTracing::~BSImagespaceShaderReflectionsRayTracing`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderReflectionsRayTracing's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509750 = BSImagespaceShaderReflectionsRayTracing::~BSImagespaceShaderReflectionsRayTracing)
// Adjustor thunk (-0x10) forwarding to sub_141509750
#include "types/BSImagespaceShaderReflectionsRayTracing.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderReflectionsRayTracing* sub_141507a98(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderReflectionsRayTracing*)SKD_DERIVED(BSImagespaceShaderReflectionsRayTracing, subobject)->DeletingDtor(deleteFlags);
}
