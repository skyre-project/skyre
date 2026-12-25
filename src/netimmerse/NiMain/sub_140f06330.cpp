// name: NiMainSDM::Init  // src: FO4_PDB (NiMainSDM::Init, string sim 0.99)
#include "types/NiAdditionalGeometryData.h"
#include "types/NiBSPNode.h"
#include "types/NiBinaryExtraData.h"
#include "types/NiAlphaProperty.h"
#include "types/NiTriShapeData.h"
#include "types/NiSwitchStringExtraData.h"
#include "types/NiParticleMeshes.h"
#include "types/NiAlphaAccumulator.h"
#include "types/NiVertWeightsExtraData.h"
#include "types/NiVectorExtraData.h"
#include "types/NiFogProperty.h"
#include "types/NiSkinInstance.h"
#include "types/NiCamera.h"
#include "types/NiIntegersExtraData.h"
#include "types/NiFloatsExtraData.h"
#include "types/NiLight.h"
#include "types/NiPointLight.h"
#include "types/BSSegmentedTriShape.h"
#include "types/BSLODTriShape.h"
#include "types/NiTriStrips.h"
#include "types/NiTriStripsData.h"
#include "types/NiSpotLight.h"
#include "types/NiParticleMeshesData.h"
#include "types/NiParticlesData.h"
#include "types/NiColorExtraData.h"
#include "types/NiObjectNET.h"
#include "types/NiParticles.h"
#include "types/NiExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140f06330_initCtxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f06330_initCtxA;

// Opaque_140f06330_initCtxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f06330_initCtxB;

extern "C" char DAT_14331d990;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14331c4b8;
extern "C" float DAT_14331c4bc;
extern "C" float DAT_14331c4c0;
extern "C" float DAT_14331c4c4;

extern "C" void* NiNode_CreateObject();  // 140ee1860
extern "C" int NiStream_RegisterLoader(const char* name, void* createFn);  // 140ee5570
extern "C" void* NiStream_SDMInit();  // 140ee5810
extern "C" void* NiSwitchNode_CreateObject();  // 140eed590
extern "C" void* NiStringsExtraData_CreateObject();  // 140eee9c0
extern "C" NiCamera* NiCamera_CreateObject();  // 140eef900
extern "C" void* BSTriShape_CreateObject();  // 140ef2130
extern "C" void* NiAlphaProperty_CreateObject();  // 140ef2a20
extern "C" NiAlphaProperty* NiAlphaProperty_SDMInit();  // 140ef2ae0
extern "C" void InitSinCosTables(void*, void*, float);  // 140ef2ca0
extern "C" void* BSDismemberSkinInstance_Create_f63a0();  // 140ef63a0
extern "C" void* NiStringExtraData_Create_f71e0();  // 140ef71e0
extern "C" NiExtraData* NiExtraData_CreateObject();  // 140ef99b0
extern "C" void* BSDynamicTriShape_Create();  // 140efd470
extern "C" NiPointLight* NiPointLight_CreateObject_fe420();  // 140efe420
extern "C" void* NiDefaultAVObjectPalette_CreateObject_fff80();  // 140efff80
extern "C" void* NiBillboardNode_CreateObject();  // 140f02e10
extern "C" NiLight* NiDirectionalLight_CreateObject_044a0();  // 140f044a0
extern "C" NiParticles* NiParticles_CreateObject();  // 140f05380
extern "C" void* NiPoint3_SDMInit();  // 140f05990
extern "C" void* NiSkinPartition_CreateObject();  // 140f073d0
extern "C" NiVertWeightsExtraData* NiVertWeightsExtraData_Create_092e0();  // 140f092e0
extern "C" NiSkinInstance* NiSkinInstance_CreateObject();  // 140f09a10
extern "C" void NiMatrix_SelectTransformFunctions();  // 140f0ce90
extern "C" void* NiSkinData_Create_0dea0();  // 140f0dea0
extern "C" void* NiShadeProperty_CreateObject();  // 140f0ee40
extern "C" NiObjectNET* NiShadeProperty_SDMInit();  // 140f0ef10
extern "C" NiAlphaAccumulator* NiAlphaAccumulator_CreateObject();  // 140f0f2b0
extern "C" NiLight* NiAmbientLight_CreateObject();  // 140f0f640
extern "C" NiBinaryExtraData* NiBinaryExtraData_Create_0fb70();  // 140f0fb70
extern "C" void* NiBooleanExtraData_Create();  // 140f0ff80
extern "C" NiBSPNode* NiBSPNode_Create_103c0();  // 140f103c0
extern "C" NiColorExtraData* NiColorExtraData_CreateObject_10af0();  // 140f10af0
extern "C" void* NiFloatExtraData_Create_10fb0();  // 140f10fb0
extern "C" NiFloatsExtraData* NiFloatsExtraData_CreateObject();  // 140f11520
extern "C" NiFogProperty* NiFogProperty_CreateObject();  // 140f11d10
extern "C" NiFogProperty* NiFogProperty_SDMInit();  // 140f11db0
extern "C" void* NiIntegerExtraData_Create_12200();  // 140f12200
extern "C" NiIntegersExtraData* NiIntegersExtraData_CreateObject();  // 140f12770
extern "C" void EmptyFunction_12c80();  // 140f12c80
extern "C" NiParticlesData* NiParticlesData_CreateObject();  // 140f14550
extern "C" NiParticlesData* NiParticlesData_CreateOldRotatingParticlesObject();  // 140f14f80
extern "C" NiParticleMeshesData* NiParticleMeshesData_Create();  // 140f15410
extern "C" NiParticleMeshes* NiParticleMeshes_CreateObject();  // 140f15c20
extern "C" NiSpotLight* NiSpotLight_Create();  // 140f163e0
extern "C" NiSwitchStringExtraData* NiSwitchStringExtraData_CreateObject();  // 140f16bb0
extern "C" NiTriShapeData* NiTriShapeData_CreateObject();  // 140f17350
extern "C" void* NiTriShape_CreateObject();  // 140f17be0
extern "C" NiTriStripsData* NiTriStripsData_CreateObject_18900();  // 140f18900
extern "C" NiTriStrips* NiTriStrips_CreateObject();  // 140f194a0
extern "C" NiVectorExtraData* NiVectorExtraData_Create();  // 140f1a210
extern "C" BSLODTriShape* BSLODTriShape_CreateObject();  // 140f1b420
extern "C" NiAdditionalGeometryData* NiAdditionalGeometryData_CreateObject();  // 140f1c040
extern "C" BSSegmentedTriShape* BSSegmentedTriShape_CreateObject();  // 140f1de00

extern "C" void  // The start of the NetImmerse core: fills its tables, starts its parts, and tells NiStream which function makes an object of each class when
    // a .nif file names one.
    extern "C" void
    sub_140f06330(Opaque_140f06330_initCtxA* initCtxA /* src: GUESS (low) */, Opaque_140f06330_initCtxB* initCtxB /* src: GUESS (low) */,
                  float initScale /* src: GUESS (low) */) {
    static const struct {
        const char* className;
        void* (*create)();
    } kLoaders[] = {
        {"NiAdditionalGeometryData", (void* (*)())NiAdditionalGeometryData_CreateObject},
        {"NiAlphaAccumulator", (void* (*)())NiAlphaAccumulator_CreateObject},
        {"NiAlphaProperty", (void* (*)())NiAlphaProperty_CreateObject},
        {"NiAmbientLight", (void* (*)())NiAmbientLight_CreateObject},
        {"NiAutoNormalParticles", (void* (*)())NiParticles_CreateObject},
        {"NiAutoNormalParticlesData", (void* (*)())NiParticlesData_CreateObject},
        {"NiBillboardNode", (void* (*)())NiBillboardNode_CreateObject},
        {"NiBinaryExtraData", (void* (*)())NiBinaryExtraData_Create_0fb70},
        {"NiBooleanExtraData", (void* (*)())NiBooleanExtraData_Create},
        {"NiBSPNode", (void* (*)())NiBSPNode_Create_103c0},
        {"NiCamera", (void* (*)())NiCamera_CreateObject},
        {"NiClusterAccumulator", (void* (*)())NiAlphaAccumulator_CreateObject},
        {"NiCollisionSwitch", (void* (*)())NiNode_CreateObject},
        {"NiColorExtraData", (void* (*)())NiColorExtraData_CreateObject_10af0},
        {"NiDefaultAVObjectPalette", (void* (*)())NiDefaultAVObjectPalette_CreateObject_fff80},
        {"NiDirectionalLight", (void* (*)())NiDirectionalLight_CreateObject_044a0},
        {"NiExtraData", (void* (*)())NiExtraData_CreateObject},
        {"NiFloatExtraData", (void* (*)())NiFloatExtraData_Create_10fb0},
        {"NiFloatsExtraData", (void* (*)())NiFloatsExtraData_CreateObject},
        {"NiFogProperty", (void* (*)())NiFogProperty_CreateObject},
        {"NiIntegerExtraData", (void* (*)())NiIntegerExtraData_Create_12200},
        {"NiIntegersExtraData", (void* (*)())NiIntegersExtraData_CreateObject},
        {"NiNode", (void* (*)())NiNode_CreateObject},
        {"NiParticleMeshes", (void* (*)())NiParticleMeshes_CreateObject},
        {"NiParticleMeshesData", (void* (*)())NiParticleMeshesData_Create},
        {"NiParticles", (void* (*)())NiParticles_CreateObject},
        {"NiParticlesData", (void* (*)())NiParticlesData_CreateObject},
        {"NiPointLight", (void* (*)())NiPointLight_CreateObject_fe420},
        {"NiRotatingParticles", (void* (*)())NiParticles_CreateObject},
        {"NiRotatingParticlesData", (void* (*)())NiParticlesData_CreateOldRotatingParticlesObject},
        {"NiShadeProperty", (void* (*)())NiShadeProperty_CreateObject},
        {"NiSkinData", (void* (*)())NiSkinData_Create_0dea0},
        {"NiSkinInstance", (void* (*)())NiSkinInstance_CreateObject},
        {"BSDismemberSkinInstance", (void* (*)())BSDismemberSkinInstance_Create_f63a0},
        {"NiSkinPartition", (void* (*)())NiSkinPartition_CreateObject},
        {"NiSpotLight", (void* (*)())NiSpotLight_Create},
        {"NiStringExtraData", (void* (*)())NiStringExtraData_Create_f71e0},
        {"NiStringsExtraData", (void* (*)())NiStringsExtraData_CreateObject},
        {"NiSwitchNode", (void* (*)())NiSwitchNode_CreateObject},
        {"NiSwitchStringExtraData", (void* (*)())NiSwitchStringExtraData_CreateObject},
        {"NiTriShape", (void* (*)())NiTriShape_CreateObject},
        {"BSSegmentedTriShape", (void* (*)())BSSegmentedTriShape_CreateObject},
        {"NiTriShapeData", (void* (*)())NiTriShapeData_CreateObject},
        {"NiTriStrips", (void* (*)())NiTriStrips_CreateObject},
        {"NiTriStripsData", (void* (*)())NiTriStripsData_CreateObject_18900},
        {"BSLODTriShape", (void* (*)())BSLODTriShape_CreateObject},
        {"NiVectorExtraData", (void* (*)())NiVectorExtraData_Create},
        {"NiVertWeightsExtraData", (void* (*)())NiVertWeightsExtraData_Create_092e0},
        {"BSTriShape", (void* (*)())BSTriShape_CreateObject},
        {"BSDynamicTriShape", (void* (*)())BSDynamicTriShape_Create},
    };
    if (NiMainSDM_ms_bInitialized) return;
    NiMainSDM_ms_bInitialized = 1;
    InitSinCosTables(initCtxA, initCtxB, initScale);
    NiAlphaProperty_SDMInit();
    NiFogProperty_SDMInit();
    EmptyFunction_12c80();
    NiShadeProperty_SDMInit();
    NiAVObject_NullBoundS = NiPoint3_ZERO;  // an empty bound: the origin, radius 0
    g_NiMainSDM_Init_float = g_HighProcessData_ctor_float;
    g_NiMainSDM_Init_float_2 = g_HighProcessData_ctor_float_2;
    g_NiMainSDM_Init_float_3 = 0.0f;
    NiStream_SDMInit();
    for (const auto& loader : kLoaders) NiStream_RegisterLoader(loader.className, (void*)loader.create);
    NiPoint3_SDMInit();
    NiMatrix_SelectTransformFunctions();
}
