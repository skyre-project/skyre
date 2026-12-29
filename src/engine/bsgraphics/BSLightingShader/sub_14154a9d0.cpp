// name: BSLightingShader::AddTechniqueReference  // src: GUESS (confidence: medium) (looks the technique up and adds a reference to its pixel shader; 14154acd0 releases it)
// sub_14154a9d0: r = lookup2(lookup1(a2)); if (((r-1) & ~0x400) != 0) return sub_14154aa10(a1, r); return r;
#include "types/BSLightingShader.h"
extern "C" unsigned int BSLightingShader_func_896d0(void* id /* src: GUESS (low) */);  // 1415896d0
extern "C" unsigned int BSLightingShaderMacros_GetVertexShaderID(void* id /* src: GUESS (low) */);  // 1415896f0
extern "C" __int64 BSLightingShader_IncrementKeyRefCount(BSLightingShader* shader, unsigned int resolvedID);  // 14154aa10

extern "C" __int64 sub_14154a9d0(BSLightingShader* self /* src: GUESS (low) */, unsigned int techniqueID /* src: GUESS (medium) */) {
    unsigned int mappedID = BSLightingShader_func_896d0((char*)(size_t)techniqueID);  // src: GUESS (medium)
    unsigned int resolved = BSLightingShaderMacros_GetVertexShaderID((char*)(size_t)mappedID);  // src: GUESS (medium)
    // Results other than 1 or 0x401 go through the fallback lookup.
    if (((resolved - 1) & 0xFFFFFBFFu) != 0)
        return BSLightingShader_IncrementKeyRefCount(self, resolved);  // src: GUESS (low)
    return resolved;  // src: GUESS (low)
}
