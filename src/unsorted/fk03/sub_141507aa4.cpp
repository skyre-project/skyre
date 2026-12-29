// name: BSImagespaceShaderReflectionsRayTracing::~BSImagespaceShaderReflectionsRayTracing`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderReflectionsRayTracing's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509750 = BSImagespaceShaderReflectionsRayTracing::~BSImagespaceShaderReflectionsRayTracing)
// sub_141507aa4: adjustor thunk (-0x90) forwarding to sub_141509750
#include "types/BSImagespaceShaderReflectionsRayTracing.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderReflectionsRayTracing* sub_141507aa4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderReflectionsRayTracing*)SKD_DERIVED(BSImagespaceShaderReflectionsRayTracing, subobject)->DeletingDtor(deleteFlags);
}
