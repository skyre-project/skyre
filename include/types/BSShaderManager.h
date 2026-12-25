// BSShaderManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/BSShaderManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSFadeNode;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct Struct_14037bca0;  // classhdr: method type
struct BSShaderManager {
    static SKD_METHOD void SetExternalEmittanceRecurse(BSFadeNode* self, unsigned long long value /* src: GUESS (medium) */); // sub_1414ebfd0
    static SKD_METHOD void GenerateNormalizationCubeMap(void* self__p); // sub_14101d750
    static SKD_METHOD void SetFlatAmbientColor(void* self__p); // sub_14101e360
    static SKD_METHOD void Free(bool abFinal /* name src: FO4_PDB */); // sub_1414e9f80
    static SKD_METHOD int RegisterStreamables();        // sub_1414eb200
    static SKD_METHOD void SetEmittanceRecurse(void* self__p, unsigned long long value /* src: GUESS (medium) */); // sub_1414ebfa0
    static SKD_METHOD unsigned long long GetTexture(char* sourceName /* src: GUESS (high) */, char flags /* src: GUESS (low) */, void* outHandle__p, char useAltDefault /* src: GUESS (medium) */); // sub_1414ec0a0
    static SKD_METHOD unsigned SetDirectionalAmbientColors(const float* boxes /* src: GUESS (medium) */, const float* vec3 /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_1414ec3b0
    static SKD_METHOD __int64 ReloadShaders(unsigned char value /* src: GUESS (low) */); // sub_1414eca90
    static SKD_METHOD unsigned SetLoadedRange(int* rect /* src: GUESS (medium) */); // sub_1414ecb20
    static SKD_METHOD long long RecursiveSetForcedDarkness(NiAVObject* apObj /* src: FO4_PDB */ /* name src: FO4_PDB */, float afForcedDarkness /* name src: FO4_PDB */); // sub_1414ecbb0
    static SKD_METHOD void Initialize();                // sub_1414ea2d0
    static SKD_METHOD void SetRenderMode(unsigned int idx /* src: GUESS (medium) table index */); // sub_1414ec290
    SKD_METHOD void RefreshTextureSlot(void* slot__p);  // sub_1414eb370
    static SKD_METHOD void SetInterior(char flag /* src: GUESS (medium) */); // sub_1414ebf00
    static SKD_METHOD Struct_14037bca0* Reinitialize(void* owner__p); // sub_1414eb110
    SKD_METHOD unsigned long long SetShadowSceneNode(char* b); // sub_1414ec000
};
