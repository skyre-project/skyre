// name: NiAnimationSDM::Init  // src: FO4_PDB (NiAnimationSDM::Init, Diaphora partial match (Same constants related matches, ratio 0.990), agrees with candidate rank 1)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_14331ec18;
extern "C" long long NiStream_RegisterLoader(const char* name, void* creator);  // 140ee5570
extern "C" long long NiStream_RegisterPostProcessFunction(void* callback);  // 140ee5770
extern "C" void NiControllerSequence_Create(void);  // 140f52d70
extern "C" void NiControllerSequence_AllocateAndConstruct(void);  // 140f5add0
extern "C" void NiAnimation_NiMultiTargetTransformController_Create(void);  // 140f5e670
extern "C" void BSMultiTargetTreadTransfController_Create(void);  // 140f5f590
extern "C" void NiFloatData_Create(void);  // 140f60fa0
extern "C" void NiFloatInterpolator_Create(void);  // 140f61a70
extern "C" void NiColorData_Create(void);  // 140f621f0
extern "C" void NiColorInterpolator_Create(void);  // 140f62c40
extern "C" void NiTransformInterpolator_Create(void);  // 140f64340
extern "C" void NiPathInterpolator_Create(void);  // 140f66d10
extern "C" void NiBlendTransformInterpolator_Create(void);  // 140f68580
extern "C" void NiBlendFloatInterpolator_Create(void);  // 140f68e30
extern "C" void NiFloatExtraDataController_Create(void);  // 140f69440
extern "C" void NiTransformController_Create(void);  // 140f69fb0
extern "C" void NiBlendAccumTransformInterpolator_Create(void);  // 140f6caa0
extern "C" void BSBlendTreadTransfInterpolator_Create_6d650(void);  // 140f6d650
extern "C" void NiTransformData_Create(void);  // 140f71310
extern "C" void NiPosData_Create(void);  // 140f71af0
extern "C" void NiBlendBoolInterpolator_Create(void);  // 140f73050
extern "C" void NiBlendColorInterpolator_Create(void);  // 140f738a0
extern "C" void NiBlendPoint3Interpolator_Create(void);  // 140f743e0
extern "C" void NiBlendQuaternionInterpolator_CreateObject_74ce0(void);  // 140f74ce0
extern "C" void NiBoolData_Create(void);  // 140f75490
extern "C" void NiBoolInterpolator_Create(void);  // 140f75f00
extern "C" void NiBoolTimelineInterpolator_Create(void);  // 140f764e0
extern "C" void NiBSplineBasisData_Create(void);  // 140f76a30
extern "C" void NiBSplineData_Create(void);  // 140f776d0
extern "C" void NiBSplineColorInterpolator_Create(void);  // 140f783f0
extern "C" void NiBSplineCompColorInterpolator_Create(void);  // 140f78a70
extern "C" void NiBSplineCompFloatInterpolator_Create(void);  // 140f790e0
extern "C" void NiBSplineCompPoint3Interpolator_CreateObject_79790(void);  // 140f79790
extern "C" void NiBSplineCompTransformInterpolator_Create(void);  // 140f7a1a0
extern "C" void NiBSplineFloatInterpolator_Create(void);  // 140f7a8f0
extern "C" void NiBSplinePoint3Interpolator_Create(void);  // 140f7b060
extern "C" void NiBSplineTransformInterpolator_Create(void);  // 140f7bd60
extern "C" void NiColorExtraDataController_Create(void);  // 140f7c3d0
extern "C" void NiFloatsExtraDataController_Create(void);  // 140f7cc40
extern "C" void NiFloatsExtraDataPoint3Controller_Create(void);  // 140f7d570
extern "C" void sub_140f7dc40(void);
extern "C" void NiLightColorController_Create(void);  // 140f7eb60
extern "C" void NiLightDimmerController_Create(void);  // 140f7f0b0
extern "C" void NiLookAtController_Create(void);  // 140f7fb60
extern "C" void NiLookAtInterpolator_CreateObject_81070(void);  // 140f81070
extern "C" void NiMorphData_Create(void);  // 140f81e50
extern "C" void NiPathController_Create(void);  // 140f84490
extern "C" void NiPoint3Interpolator_CreateObject_851c0(void);  // 140f851c0
extern "C" void NiQuaternionInterpolator_Create(void);  // 140f85db0
extern "C" void NiRollController_Create(void);  // 140f86410
extern "C" void NiRotData_Create(void);  // 140f86c30
extern "C" void sub_140f878d0(void);
extern "C" void NiSequenceStreamHelper_Create_88260(void);  // 140f88260
extern "C" void sub_140f88660(void);
extern "C" void NiTextKeyExtraData_Create_88e80(void);  // 140f88e80
extern "C" void NiUVData_Create(void);  // 140f89f80
extern "C" void sub_140f8a4d0(void);
extern "C" void BSAnimNotes_Create(void);  // 140f8acb0
extern "C" void BSGrabIKNote_Create(void);  // 140f8b560
extern "C" void BSLookIKNote_Create(void);  // 140f8be20
extern "C" void BSRotAccumTransfInterpolator_Create(void);  // 140f8c690
extern "C" void BSTreadTransfInterpolator_CreateObject_8d1c0(void);  // 140f8d1c0
extern "C" void BSFrustumFOVController_Create(void);  // 140f8d8c0
extern "C" void NiOldAnimationConverter_Convert(void);  // 140f71bb0

extern "C" long long  // The start of the animation library: tells NiStream which function makes an object of each of its classes when a .nif or .kf file names one.
    extern "C" void  // The start of the animation library: tells NiStream which function makes an object of each of its classes when a .nif or .kf file names one.
    extern "C" void
    sub_140f67230() {
    static const struct {
        const char* className;
        void (*create)();
    } kLoaders[] = {
        {"NiBlendAccumTransformInterpolator", NiBlendAccumTransformInterpolator_Create},
        {"NiBlendBoolInterpolator", NiBlendBoolInterpolator_Create},
        {"NiBlendColorInterpolator", NiBlendColorInterpolator_Create},
        {"NiBlendFloatInterpolator", NiBlendFloatInterpolator_Create},
        {"NiBlendPoint3Interpolator", NiBlendPoint3Interpolator_Create},
        {"NiBlendQuaternionInterpolator", NiBlendQuaternionInterpolator_CreateObject_74ce0},
        {"NiBlendTransformInterpolator", NiBlendTransformInterpolator_Create},
        {"NiBoolData", NiBoolData_Create},
        {"NiBoolInterpolator", NiBoolInterpolator_Create},
        {"NiBoolTimelineInterpolator", NiBoolTimelineInterpolator_Create},
        {"NiBSplineBasisData", NiBSplineBasisData_Create},
        {"NiBSplineData", NiBSplineData_Create},
        {"NiBSplineColorInterpolator", NiBSplineColorInterpolator_Create},
        {"NiBSplineCompColorInterpolator", NiBSplineCompColorInterpolator_Create},
        {"NiBSplineCompFloatInterpolator", NiBSplineCompFloatInterpolator_Create},
        {"NiBSplineCompPoint3Interpolator", NiBSplineCompPoint3Interpolator_CreateObject_79790},
        {"NiBSplineCompTransformInterpolator", NiBSplineCompTransformInterpolator_Create},
        {"NiBSplineFloatInterpolator", NiBSplineFloatInterpolator_Create},
        {"NiBSplinePoint3Interpolator", NiBSplinePoint3Interpolator_Create},
        {"NiBSplineTransformInterpolator", NiBSplineTransformInterpolator_Create},
        {"NiColorData", NiColorData_Create},
        {"NiColorExtraDataController", NiColorExtraDataController_Create},
        {"NiColorInterpolator", NiColorInterpolator_Create},
        {"NiControllerManager", NiControllerSequence_Create},
        {"NiControllerSequence", NiControllerSequence_AllocateAndConstruct},
        {"NiFloatData", NiFloatData_Create},
        {"NiFloatExtraDataController", NiFloatExtraDataController_Create},
        {"NiFloatInterpolator", NiFloatInterpolator_Create},
        {"NiFloatsExtraDataController", NiFloatsExtraDataController_Create},
        {"NiFloatsExtraDataPoint3Controller", NiFloatsExtraDataPoint3Controller_Create},
        {"NiKeyframeController", NiTransformController_Create},
        {"NiKeyframeData", NiTransformData_Create},
        {"NiKeyframeManager", sub_140f7dc40},
        {"NiLightColorController", NiLightColorController_Create},
        {"NiLightDimmerController", NiLightDimmerController_Create},
        {"NiLookAtController", NiLookAtController_Create},
        {"NiLookAtInterpolator", NiLookAtInterpolator_CreateObject_81070},
        {"NiMorphData", NiMorphData_Create},
        {"NiMultiTargetTransformController", NiAnimation_NiMultiTargetTransformController_Create},
        {"NiPathController", NiPathController_Create},
        {"NiPathInterpolator", NiPathInterpolator_Create},
        {"NiPoint3Interpolator", NiPoint3Interpolator_CreateObject_851c0},
        {"NiPosData", NiPosData_Create},
        {"NiQuaternionInterpolator", NiQuaternionInterpolator_Create},
        {"NiRollController", NiRollController_Create},
        {"NiRotData", NiRotData_Create},
        {"NiSequence", sub_140f878d0},
        {"NiSequenceStreamHelper", NiSequenceStreamHelper_Create_88260},
        {"NiStringPalette", sub_140f88660},
        {"NiTextKeyExtraData", NiTextKeyExtraData_Create_88e80},
        {"NiTransformController", NiTransformController_Create},
        {"NiTransformData", NiTransformData_Create},
        {"NiTransformInterpolator", NiTransformInterpolator_Create},
        {"NiUVData", NiUVData_Create},
        {"NiVisController", sub_140f8a4d0},
        {"BSAnimNotes", BSAnimNotes_Create},
        {"BSGrabIKNote", BSGrabIKNote_Create},
        {"BSLookIKNote", BSLookIKNote_Create},
        {"BSRotAccumTransfInterpolator", BSRotAccumTransfInterpolator_Create},
        {"BSTreadTransfInterpolator", BSTreadTransfInterpolator_CreateObject_8d1c0},
        {"BSBlendTreadTransfInterpolator", BSBlendTreadTransfInterpolator_Create_6d650},
        {"BSMultiTargetTreadTransfController", BSMultiTargetTreadTransfController_Create},
        {"BSFrustumFOVController", BSFrustumFOVController_Create},
        {"NiVisData", NiBoolData_Create},
    };
    if (NiAnimationSDM_ms_bInitialized) return;
    NiAnimationSDM_ms_bInitialized = 1;
    for (const auto& loader : kLoaders) NiStream_RegisterLoader(loader.className, (void*)loader.create);
    NiStream_RegisterPostProcessFunction((void*)NiOldAnimationConverter_Convert);
}
