// BSShaderProperty__RenderPassArray -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/BSShaderProperty__RenderPassArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSRenderPass;  // classhdr: method type
struct BSShader;  // classhdr: method type
struct BSShaderProperty;  // classhdr: method type
struct BSGeometry;  // classhdr: method type
struct Struct_1414e7830;  // classhdr: method type
struct BSLightingShaderProperty;  // classhdr: method type
struct BSShaderProperty__RenderPassArray {
    SKD_METHOD void Clear();                            // sub_1414e77f0
    SKD_METHOD unsigned long long ClearAfter(BSRenderPass* node /* src: GUESS (high) */); // sub_1414e7830
    SKD_METHOD BSRenderPass* Add(BSShader* renderArg2 /* src: GUESS (low) */, BSShaderProperty* renderArg3 /* src: GUESS (low) */, BSGeometry* renderArg4 /* src: GUESS (low) */, int renderArg5 /* src: GUESS (low) */, char renderArg6 /* src: GUESS (low) */, long long extraArg0 /* src: GUESS (medium) */, long long extraArg1 /* src: GUESS (medium) */, long long extraArg2 /* src: GUESS (medium) */, long long extraArg3 /* src: GUESS (medium) */); // sub_1414e78e0
    SKD_METHOD void* Replace(Struct_1414e7830* record /* src: GUESS (medium) */, BSShader* first /* src: GUESS (low) */, BSLightingShaderProperty* second /* src: GUESS (low) */, BSGeometry* third /* src: GUESS (low) */, int kind /* src: GUESS (low) */); // sub_1414e79f0
    SKD_METHOD long long MoveHeadToOtherArray(unsigned long long* outValue /* src: GUESS (low) */); // sub_1414e7a80
    SKD_METHOD void AddHead(unsigned long long newValue /* src: GUESS (low) */); // sub_1414e78b0
};
