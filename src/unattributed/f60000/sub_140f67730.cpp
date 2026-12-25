// name: NiAnimationShutdown  // src: GUESS (confidence: medium) (one-shot flag guard, erases ~80 animation class names from the stream class map, removes a shutdown )
// sub_140f67730: NiAnimation class-registry shutdown. On first call (flag DAT_14331ec18) clears the flag, removes the
// NiAnimation / BS animation class names from the stream class map (sub_140ee5690 = hash-map erase by name), removes
// the animation-shutdown callback entry, and bumps the 21 per-class counters.
#include "global_names.h"  // global names
extern "C" void NiTPointerMap_RemoveAt(const char* className);  // 140ee5690
extern "C" short NiStream_UnregisterPostProcessFunction(void (*cb)(void));  // 140ee57a0
extern "C" void NiOldAnimationConverter_Convert(void);  // 140f71bb0

extern "C" char DAT_14331ec18;
extern "C" int DAT_14331f030;
extern "C" int DAT_14331f038;
extern "C" int DAT_14331f040;
extern "C" int DAT_14331f04c;
extern "C" int DAT_14331ecd8;
extern "C" int DAT_14331ecb0;
extern "C" int DAT_14331eccc;
extern "C" int DAT_14331f054;
extern "C" int DAT_14331f05c;
extern "C" int DAT_14331f064;
extern "C" int DAT_14331f06c;
extern "C" int DAT_14331ed18;
extern "C" int DAT_14331ecf8;
extern "C" int DAT_14331f074;
extern "C" int DAT_14331f07c;
extern "C" int DAT_14331f084;
extern "C" int DAT_14331f08c;
extern "C" int DAT_14331f094;
extern "C" int DAT_14331f09c;
extern "C" int DAT_14331f0a4;
extern "C" int DAT_14331f0ac;

extern "C" short sub_140f67730(void) {
    short cbResult;  // src: GUESS (medium) holds sub_140ee57a0's return, returned to caller
    if (NiAnimationSDM_ms_bInitialized) {
        NiAnimationSDM_ms_bInitialized = 0;
        NiTPointerMap_RemoveAt("NiAlphaController");
        NiTPointerMap_RemoveAt("NiBlendAccumTransformInterpolator");
        NiTPointerMap_RemoveAt("NiBlendBoolInterpolator");
        NiTPointerMap_RemoveAt("NiBlendColorInterpolator");
        NiTPointerMap_RemoveAt("NiBlendFloatInterpolator");
        NiTPointerMap_RemoveAt("NiBlendPoint3Interpolator");
        NiTPointerMap_RemoveAt("NiBlendQuaternionInterpolator");
        NiTPointerMap_RemoveAt("NiBlendTransformInterpolator");
        NiTPointerMap_RemoveAt("NiBoolData");
        NiTPointerMap_RemoveAt("NiBoolInterpolator");
        NiTPointerMap_RemoveAt("NiBoolTimelineInterpolator");
        NiTPointerMap_RemoveAt("NiBSplineBasisData");
        NiTPointerMap_RemoveAt("NiBSplineData");
        NiTPointerMap_RemoveAt("NiBSplineColorInterpolator");
        NiTPointerMap_RemoveAt("NiBSplineCompColorInterpolator");
        NiTPointerMap_RemoveAt("NiBSplineCompFloatInterpolator");
        NiTPointerMap_RemoveAt("NiBSplineCompPoint3Interpolator");
        NiTPointerMap_RemoveAt("NiBSplineCompTransformInterpolator");
        NiTPointerMap_RemoveAt("NiBSplineFloatInterpolator");
        NiTPointerMap_RemoveAt("NiBSplinePoint3Interpolator");
        NiTPointerMap_RemoveAt("NiBSplineTransformInterpolator");
        NiTPointerMap_RemoveAt("NiColorData");
        NiTPointerMap_RemoveAt("NiColorExtraDataController");
        NiTPointerMap_RemoveAt("NiColorInterpolator");
        NiTPointerMap_RemoveAt("NiControllerManager");
        NiTPointerMap_RemoveAt("NiControllerSequence");
        NiTPointerMap_RemoveAt("NiFloatData");
        NiTPointerMap_RemoveAt("NiFloatExtraDataController");
        NiTPointerMap_RemoveAt("NiFloatInterpolator");
        NiTPointerMap_RemoveAt("NiFloatsExtraDataController");
        NiTPointerMap_RemoveAt("NiFloatsExtraDataPoint3Controller");
        NiTPointerMap_RemoveAt("NiKeyframeController");
        NiTPointerMap_RemoveAt("NiKeyframeData");
        NiTPointerMap_RemoveAt("NiKeyframeManager");
        NiTPointerMap_RemoveAt("NiLightColorController");
        NiTPointerMap_RemoveAt("NiLightDimmerController");
        NiTPointerMap_RemoveAt("NiLookAtController");
        NiTPointerMap_RemoveAt("NiLookAtInterpolator");
        NiTPointerMap_RemoveAt("NiMaterialColorController");
        NiTPointerMap_RemoveAt("NiMorphData");
        NiTPointerMap_RemoveAt("NiMultiTargetTransformController");
        NiTPointerMap_RemoveAt("NiPathController");
        NiTPointerMap_RemoveAt("NiPathInterpolator");
        NiTPointerMap_RemoveAt("NiPoint3Interpolator");
        NiTPointerMap_RemoveAt("NiPosData");
        NiTPointerMap_RemoveAt("NiQuaternionInterpolator");
        NiTPointerMap_RemoveAt("NiRollController");
        NiTPointerMap_RemoveAt("NiRotData");
        NiTPointerMap_RemoveAt("NiSequence");
        NiTPointerMap_RemoveAt("NiSequenceStreamHelper");
        NiTPointerMap_RemoveAt("NiStringPalette");
        NiTPointerMap_RemoveAt("NiTextKeyExtraData");
        NiTPointerMap_RemoveAt("NiTransformController");
        NiTPointerMap_RemoveAt("NiTransformData");
        NiTPointerMap_RemoveAt("NiTransformInterpolator");
        NiTPointerMap_RemoveAt("NiUVData");
        NiTPointerMap_RemoveAt("NiVisController");
        NiTPointerMap_RemoveAt("BSAnimNotes");
        NiTPointerMap_RemoveAt("BSGrabIKNote");
        NiTPointerMap_RemoveAt("BSLookIKNote");
        NiTPointerMap_RemoveAt("BSRotAccumTransfInterpolator");
        NiTPointerMap_RemoveAt("BSTreadTransfInterpolator");
        NiTPointerMap_RemoveAt("BSBlendTreadTransfInterpolator");
        NiTPointerMap_RemoveAt("BSMultiTargetTreadTransfController");
        NiTPointerMap_RemoveAt("BSFrustumFOVController");
        NiTPointerMap_RemoveAt("NiVisData");
        cbResult = NiStream_UnregisterPostProcessFunction(NiOldAnimationConverter_Convert);  // src: GUESS (low)
        ++NiBezFloatKeyautoloaderresult;
        ++NiBezPosKeyautoloaderresult;
        ++NiBezRotKeyautoloaderresult;
        ++NiBoolKeyautoloaderresult;
        ++NiColorKeyautoloaderresult;
        ++NiEulerRotKeyautoloaderresult;
        ++NiFloatKeyautoloaderresult;
        ++NiLinColorKeyautoloaderresult;
        ++NiLinFloatKeyautoloaderresult;
        ++NiLinPosKeyautoloaderresult;
        ++NiLinRotKeyautoloaderresult;
        ++NiPosKeyautoloaderresult;
        ++NiRotKeyautoloaderresult;
        ++NiStepBoolKeyautoloaderresult;
        ++NiStepColorKeyautoloaderresult;
        ++NiStepFloatKeyautoloaderresult;
        ++NiStepPosKeyautoloaderresult;
        ++NiStepRotKeyautoloaderresult;
        ++NiTCBFloatKeyautoloaderresult;
        ++NiTCBPosKeyautoloaderresult;
        ++NiTCBRotKeyautoloaderresult;
    }
    return cbResult;  // src: GUESS (low)
}
