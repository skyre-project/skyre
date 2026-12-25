// BSShaderResourceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderResourceManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShaderResourceManager.cpp.
#include "types/BSShaderResourceManager.h"
extern "C" long long BSTriShape_CreateFromVertexData(unsigned int, int, const void*, unsigned int, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 141017ee0

// sub_1415821c0  name: BSShaderResourceManager::CreateDynamicTriShape  // src: FO4_PDB (by vtable slot, confidence: medium: slot 0x8 of IRendererResourceManager; the renderer resource manager has 40 slots in FO4 and here; stands behind the functions for the static shapes)
// Forwards to the shared worker sub_141017ee0 (BSTriShape::CreateFromVertexData); the extra slots are passed as zero.
long long BSShaderResourceManager::CreateDynamicTriShape(unsigned int flags /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long arg5 /* src: GUESS (low) */, unsigned long long arg6 /* src: GUESS (low) */, unsigned long long arg7 /* src: GUESS (low) */, const void* data /* src: GUESS (medium) */) {
    SKD_FN(1415821c0);
    return BSTriShape_CreateFromVertexData(flags, index, data, slot, arg5, arg6, 0, 0, 0, 0, arg7, 0, 0, 0, 0, 0);
}
