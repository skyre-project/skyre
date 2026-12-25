// decal_creation_data.h -- what a caller fills in to have a decal placed (DECAL_CREATION_DATA).
// Names: FO4_PDB, packed for this game; the bytes B7 to B9 are named from what BSTempEffectSimpleDecal::Finalize3D does with them.
#pragma once
#include <stddef.h>
#include "types/_nested.h"

struct BGSTextureSet;
struct BSTriShape;
struct NiNode;
struct TESObjectCELL;

struct DecalCreationData {
    clib::NiPoint3 origin;                // 00
    clib::NiPoint3 direction;             // 0C
    clib::NiPoint3 surfaceNormal;         // 18
    unsigned int objectReference;         // 24  a reference handle
    BSTriShape* avObject;                 // 28  counted
    NiNode* clone;                        // 30
    BGSTextureSet* textureSet;            // 38
    BGSTextureSet* textureSet2;           // 40
    int index;                            // 48
    float width;                          // 4C
    float height;                         // 50
    float depth;                          // 54
    clib::NiMatrix3 projection;           // 58
    unsigned int _pad_7C;
    TESObjectCELL* parentCell;            // 80
    float parallaxScale;                  // 88
    unsigned int _pad_8C;
    NiNode* skinnedDecalNode;             // 90
    float specular;                       // 98
    float epsilonAngle;                   // 9C  degrees; src: GUESS (high) for the unit
    float placementRadius;                // A0
    clib::NiColor vertexColor;            // A4
    unsigned int bodyParts;               // B0
    unsigned char subTexture;             // B4
    bool permanent;                       // B5
    unsigned char unkB6;                  // B6
    bool parallaxOcclusion;               // B7  src: GUESS (high)
    bool alphaTesting;                    // B8  src: GUESS (high)
    bool alphaBlending;                   // B9  src: GUESS (high)
    unsigned char parallaxMaxPasses;      // BA
    bool modelSpace;                      // BB
    bool forceFade;                       // BC
    bool twoSided;                        // BD
    bool preprocessed;                    // BE
    bool manualSaveLoad;                  // BF
    unsigned int sceneGraphIndex;         // C0
};
static_assert(offsetof(DecalCreationData, avObject) == 0x28 && offsetof(DecalCreationData, width) == 0x4C && offsetof(DecalCreationData, projection) == 0x58, "DecalCreationData layout");
static_assert(offsetof(DecalCreationData, parentCell) == 0x80 && offsetof(DecalCreationData, vertexColor) == 0xA4 && offsetof(DecalCreationData, sceneGraphIndex) == 0xC0, "DecalCreationData layout");
