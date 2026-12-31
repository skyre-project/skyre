// DECAL_CREATION_DATA -- how to make a decal: what a caller fills in to have one placed.
// Declares the methods of src/shared/tesforms/DECAL_CREATION_DATA.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTextureSet;
struct NiAVObject;
struct NiNode;
struct TESObjectCELL;

struct DECAL_CREATION_DATA {
    clib::NiPoint3 origin;                    // 00  // src: FO4_PDB (DECAL_CREATION_DATA::pOrigin)
    clib::NiPoint3 direction;                 // 0C  // src: FO4_PDB (DECAL_CREATION_DATA::pDirection)
    clib::NiPoint3 surfaceNormal;             // 18  // src: FO4_PDB (DECAL_CREATION_DATA::pSurfaceNormal)
    uint32_t objectReference;                 // 24  // src: FO4_PDB (DECAL_CREATION_DATA::hObjRefr) a reference handle
    NiAVObject* avObject;                     // 28  // src: FO4_PDB (DECAL_CREATION_DATA::spAVObj) NiPointer<NiAVObject>
    NiNode* clone;                            // 30  // src: FO4_PDB (DECAL_CREATION_DATA::pClone)
    BGSTextureSet* textureSet;                // 38  // src: FO4_PDB (DECAL_CREATION_DATA::pTexSet)
    BGSTextureSet* textureSet2;               // 40  // src: FO4_PDB (DECAL_CREATION_DATA::pTexSet2)
    int32_t index;                            // 48  // src: FO4_PDB (DECAL_CREATION_DATA::iIndex)
    float width;                              // 4C  // src: FO4_PDB (DECAL_CREATION_DATA::fDecalWidth)
    float height;                             // 50  // src: FO4_PDB (DECAL_CREATION_DATA::fDecalHeight)
    float depth;                              // 54  // src: FO4_PDB (DECAL_CREATION_DATA::fDecalDepth)
    clib::NiMatrix3 projection;               // 58  // src: FO4_PDB (DECAL_CREATION_DATA::kProjection)
    unsigned char _pad_7C[0x4];
    TESObjectCELL* parentCell;                // 80  // src: FO4_PDB (DECAL_CREATION_DATA::pParentCell)
    float parallaxScale;                      // 88  // src: FO4_PDB (DECAL_CREATION_DATA::fParallaxOcclusionScale)
    unsigned char _pad_8C[0x4];
    NiNode* skinnedDecalNode;                 // 90  // src: FO4_PDB (DECAL_CREATION_DATA::pSkinnedDecalNode)
    float specular;                           // 98  // src: FO4_PDB (DECAL_CREATION_DATA::fSpecular)
    float epsilonAngle;                       // 9C  // src: FO4_PDB (DECAL_CREATION_DATA::fDecalEpsilon) in degrees
    float placementRadius;                    // A0  // src: FO4_PDB (DECAL_CREATION_DATA::fPlacementRadius)
    clib::NiColor vertexColor;                // A4  // src: FO4_PDB (DECAL_CREATION_DATA::fVertexColor)
    uint32_t bodyParts;                       // B0  // src: FO4_PDB (DECAL_CREATION_DATA::iBodyParts)
    uint8_t subTexture;                       // B4  // src: FO4_PDB (DECAL_CREATION_DATA::cSubTex)
    bool permanent;                           // B5  // src: FO4_PDB (DECAL_CREATION_DATA::bPermanent)
    bool allowOcclusionQuery;                 // B6  // src: GUESS (confidence: medium) (without it the decal never gets an occlusion query, see InitializeNonSkinnedDecal)
    bool parallaxOcclusion;                   // B7  // src: GUESS (confidence: high) (Finalize3D uses it so)
    bool alphaTesting;                        // B8  // src: FO4_PDB (DECAL_CREATION_DATA::bAlphaTesting)
    bool alphaBlending;                       // B9  // src: FO4_PDB (DECAL_CREATION_DATA::bAlphaBlending)
    uint8_t parallaxMaxPasses;                // BA  // src: FO4_PDB (DECAL_CREATION_DATA::ucParallaxOcclusionMaxPasses)
    bool modelSpace;                          // BB  // src: FO4_PDB (DECAL_CREATION_DATA::bModelSpace)
    bool forceFade;                           // BC  // src: FO4_PDB (DECAL_CREATION_DATA::bForceFade)
    bool twoSided;                            // BD  // src: FO4_PDB (DECAL_CREATION_DATA::bTwoSided)
    bool preprocessed;                        // BE  // src: FO4_PDB (DECAL_CREATION_DATA::bPreprocessed)
    bool manualSaveLoad;                      // BF  // src: FO4_PDB (DECAL_CREATION_DATA::bManualSaveLoad)
    uint32_t sceneGraphIndex;                 // C0  // src: FO4_PDB (DECAL_CREATION_DATA::uiSceneGraphIndex)
    unsigned char _pad_C4[0x4];
    SKD_METHOD char* Construct_140201f30();             // sub_140201f30
};

static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA layout");
static_assert(offsetof(DECAL_CREATION_DATA, avObject) == 0x28 && offsetof(DECAL_CREATION_DATA, width) == 0x4C && offsetof(DECAL_CREATION_DATA, projection) == 0x58, "DECAL_CREATION_DATA layout");
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80 && offsetof(DECAL_CREATION_DATA, vertexColor) == 0xA4 && offsetof(DECAL_CREATION_DATA, sceneGraphIndex) == 0xC0, "DECAL_CREATION_DATA layout");
