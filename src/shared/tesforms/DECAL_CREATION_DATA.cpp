// DECAL_CREATION_DATA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DECAL_CREATION_DATA.h
#include "types/DECAL_CREATION_DATA.h"
#include "decal_creation_data.h"
#include "global_names.h"  // global names
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned long long DAT_1420ced98[2];
namespace {
__forceinline void SetToZero(clib::NiPoint3& point) {
    point.x = 0.0f;
    point.y = 0.0f;
    point.z = 0.0f;
}

__forceinline void SetToZeroPoint(clib::NiPoint3& point) {  // NiPoint3::ZERO
    point.x = NiPoint3_ZERO;
    point.y = g_HighProcessData_ctor_float;
    point.z = g_HighProcessData_ctor_float_2;
}
}

// sub_140201f30  name: DECAL_CREATION_DATA::DECAL_CREATION_DATA  // src: LE_MAP (??0DECAL_CREATION_DATA@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char* DECAL_CREATION_DATA::Construct_140201f30() {
    SKD_FN(140201f30);
    DecalCreationData& data = *(DecalCreationData*)this;
    SetToZero(data.origin);
    SetToZero(data.direction);
    SetToZero(data.surfaceNormal);
    data.objectReference = 0;
    data.vertexColor.red = 0.0f;
    data.vertexColor.green = 0.0f;
    data.vertexColor.blue = 0.0f;
    data.avObject = nullptr;

    SetToZeroPoint(data.origin);
    SetToZeroPoint(data.direction);
    SetToZeroPoint(data.surfaceNormal);
    data.objectReference = BSUntypedPointerHandle_16_10_hNull;
    data.clone = nullptr;
    data.textureSet = nullptr;
    data.textureSet2 = nullptr;
    data.index = -1;
    data.width = 0.0f;
    data.height = 0.0f;
    data.depth = 0.0f;
    data.projection = (const clib::NiMatrix3&)NiMatrix3_IDENTITY;
    data.vertexColor = clib::NiColor{1.0f, 1.0f, 1.0f};
    data.subTexture = 0;
    data.permanent = false;
    data.unkB6 = 1;
    data.parallaxOcclusion = false;
    data.parentCell = nullptr;
    data.parallaxScale = 0.0f;
    data.alphaBlending = false;
    data.parallaxMaxPasses = 0;
    data.modelSpace = false;
    data.forceFade = false;
    data.skinnedDecalNode = nullptr;
    data.alphaTesting = true;
    data.specular = 4.0f;
    data.epsilonAngle = 15.0f;
    data.placementRadius = 16.0f;
    data.twoSided = false;
    data.preprocessed = false;
    data.bodyParts = 0;
    data.manualSaveLoad = false;
    data.sceneGraphIndex = 0;
    return (char*)this;
}
