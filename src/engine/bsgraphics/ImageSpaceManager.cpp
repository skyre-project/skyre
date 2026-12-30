// ImageSpaceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceManager.h
#include "types/BSImagespaceShader.h"
#include "types/ImageSpaceEffectBlur.h"
#include "types/_nested.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_14043c9d0.h"
#include "types/MemoryManager.h"
#include "types/Struct_1414ed370.h"
#include <stddef.h>
#include "types/NiRefObject.h"
#include "types/ImageSpaceEffect.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <emmintrin.h>
#include <string.h>
#include "types/Struct_1414ea2d0.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/ImageSpaceShaderParam.h"
#include "polymorphic_object.h"
#include "types/ImageSpaceEffectParam.h"
#include "types/NiSourceTexture.h"
#include "types/NiCamera.h"
#include "types/NiAVObject.h"

namespace {
// Struct_1414eec10_Inl_ISCopyCustomViewport_p: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1414eec10_Inl_ISCopyCustomViewport_p {
    unsigned char _pad_0[0x130];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0x34];
    unsigned char unk168[0x40];         // 168
    unsigned int unk1A8;                // 1A8
    unsigned int unk1AC;                // 1AC
    unsigned long long unk1B0;          // 1B0
};
static_assert(sizeof(Struct_1414eec10_Inl_ISCopyCustomViewport_p) == 0x1B8, "Struct_1414eec10_Inl_ISCopyCustomViewport_p layout");
}

namespace {
// Struct_1414eec10_NewMM_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414eec10_NewMM_p {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90
};
static_assert(sizeof(Struct_1414eec10_NewMM_p) == 0x98, "Struct_1414eec10_NewMM_p layout");
}

namespace {
// Struct_1414eee10_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414eee10_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414eee10_o) == 0x8, "Struct_1414eee10_o layout");
}
struct Opaque_1414eec10_target;

extern "C" char DAT_1433d40a8[];
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock /* src: GUESS (medium) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (medium) */);  // 140ce3510
extern "C" unsigned int sub_141536f50(char* a /* src: GUESS (low) */);
extern "C" void ImageSpaceData_SetBaseData(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 141536f80
namespace {
struct LockGuard {
    char* lock;
    explicit LockGuard(char* l /* src: GUESS (medium) */) : lock(l) { BSReadWriteLock_LockForRead((unsigned*)l); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(lock); }
};
}
extern "C" void* ImageSpaceData_ApplyBaseModifier(void* self, void* multiplier, void* offset, float f);  // 1415370b0
extern "C" void* sub_141537310(void* self, void* a2, void* a3, float f);
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned newCap);  // 14150b8f0
extern "C" char BSTArrayBase_Reserve_0b830(void* arr, unsigned int req);  // 14150b830
extern "C" unsigned BSTArray_char_const_BSTArrayHeapAllocator_Add(char* arr, const char** value);  // 141509b50
extern "C" void* BSImagespaceShader_Ctor(void* self, const char* name);  // 141564680
extern "C" void BSImagespaceShader_LoadShaders(char* self);  // 141565200
extern "C" void NiTPrimitiveArray_SetAt(char* arr, unsigned idx, void** p);  // 14150b880
extern "C" void ImageSpaceManager_AddEffect(char* mgr, unsigned idx, void* p);  // 1414edaa0
extern "C" void MemoryManager_FreeBlock_0ba70(void* p);  // 14010ba70
extern "C" void* sub_14153dd30(void* p, void* a);
extern "C" void* CompositeImageSpaceEffect_ctor_3df40(void* p, void* a);  // 14153df40
extern "C" void* sub_14153e420(void* p, void* a);
extern "C" void* BSImageSpace_Init_IBLF(void* p, void* a, void* b, void* c, void* d, void* e, void* f);  // 14153e4a0
extern "C" void* sub_141540300(void* p, void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void* sub_141540ac0(void* p, void* a, void* b, void* c);
extern "C" void* sub_141540d80(void* p, void* a);
extern "C" void* sub_141540fa0(void* p, void* a);
extern "C" void* sub_1415410e0(void* p, void* a);
extern "C" void* sub_141541210(void* p, void* a, void* b, void* c);
extern "C" void* sub_141541630(void* p, void* a, void* b);
extern "C" void* InitReflectionsRayTracingHelper(void* p, void* a, void* b);  // 141541850
extern "C" void* BSImageSpaceShaderISComposite_ctor(void* p, void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h, void* i,
                                                    void* j);
extern "C" void* sub_1415434c0(void* p, void* a, void* b, void* c, void* d);
extern "C" void* sub_141543d00(void* p, void* a, void* b);
extern "C" void* BSImagespaceShaderComposite_ctor(void* p, void* a, void* b);  // 141544640
extern "C" void* CompositeImageSpaceEffect_ctor_44a80(void* p, void* a);  // 141544a80
extern "C" void* ImageSpaceEffectComposite_ctor(void* p, void* a, void* b, void* c);  // 141544d30
extern "C" void* sub_141546490(void* p, void* a);
extern "C" void* sub_1415466c0(void* p, void* a);
extern "C" void* sub_141546e60(void* p, void* a);
extern "C" void* BSImagespaceShaderAlphaBlend_ctor(void* self);  // 1414f43e0
extern "C" void* BSImagespaceShaderAmbientOcclusion_ctor(void* self);  // 1414f4b90
extern "C" void* BSImagespaceShaderBlur11_ctor(void* self);  // 1414f4d70
extern "C" void* BSImagespaceShaderBlur13_ctor(void* self);  // 1414f5130
extern "C" void* BSImagespaceShaderBlur15_ctor(void* self);  // 1414f5560
extern "C" void* BSImagespaceShaderBlur3_ctor(void* self);  // 1414f5a00
extern "C" void* BSImagespaceShaderBlur5_ctor(void* self);  // 1414f5c20
extern "C" void* BSImagespaceShaderBlur7_ctor(void* self);  // 1414f5ea0
extern "C" void* BSImagespaceShaderBlur9_ctor(void* self);  // 1414f6190
extern "C" void* BSImagespaceShaderBrightPassBlur11_ctor(void* self);  // 1414f64e0
extern "C" void* BSImagespaceShaderBrightPassBlur13_ctor(void* self);  // 1414f6910
extern "C" void* BSImagespaceShaderBrightPassBlur15_ctor(void* self);  // 1414f6da0
extern "C" void* BSImagespaceShaderBrightPassBlur3_ctor(void* self);  // 1414f72a0
extern "C" void* BSImagespaceShaderBrightPassBlur5_ctor(void* self);  // 1414f7520
extern "C" void* BSImagespaceShaderBrightPassBlur7_ctor(void* self);  // 1414f7810
extern "C" void* BSImagespaceShaderBrightPassBlur9_ctor(void* self);  // 1414f7b60
extern "C" void* BSImagespaceShaderDepthOfField_ctor(void* self);  // 1414f7f20
extern "C" void* BSImagespaceShaderDepthOfFieldFogged_ctor(void* self);  // 1414f81d0
extern "C" void* BSImagespaceShaderDepthOfFieldSplitScreen_ctor(void* self);  // 1414f84f0
extern "C" void* BSImagespaceShaderDistantBlur_ctor(void* self);  // 1414f88b0
extern "C" void* BSImagespaceShader_ctor_f8b70(void* self);  // 1414f8b70
extern "C" void* BSImagespaceShaderDistantBlurMaskedFogged_ctor(void* self);  // 1414f8e90
extern "C" void* BSImagespaceShaderDoubleVision_ctor(void* self);  // 1414f9260
extern "C" void* BSImagespaceShaderFXAA_ctor(void* self);  // 1414f9440
extern "C" void* BSImagespaceShaderHDRDownSample16_ctor(void* self);  // 1414f9830
extern "C" void* BSImagespaceShaderHDRDownSample16LightAdapt_ctor(void* self);  // 1414f9d30
extern "C" void* BSImagespaceShaderHDRDownSample16Lum_ctor(void* self);  // 1414fa2d0
extern "C" void* BSImagespaceShaderHDRDownSample16LumClamp_ctor(void* self);  // 1414fa7d0
extern "C" void* BSImagespaceShaderHDRDownSample4_ctor(void* self);  // 1414fad00
extern "C" void* BSImagespaceShaderHDRDownSample4LightAdapt_ctor(void* self);  // 1414faf90
extern "C" void* BSImagespaceShaderHDRDownSample4LumClamp_ctor(void* self);  // 1414fb2b0
extern "C" void* BSImagespaceShaderHDRDownSample4RGB2Lum_ctor(void* self);  // 1414fb570
extern "C" void* BSImagespaceShaderHDRTonemapBlendCinematic_ctor(void* self);  // 1414fb7f0
extern "C" void* BSImagespaceShaderHDRTonemapBlendCinematicFade_ctor(void* self);  // 1414fba70
extern "C" void* BSSkyShaderSamplers_GetString(void* self);  // 1414fbd30
extern "C" void* BSImagespaceShaderISBlur_ctor(void* self);  // 1414fbf80
extern "C" void* BSImagespaceShaderISCompositeLensFlare_ctor(void* self);  // 1414fc270
extern "C" void* BSImagespaceShaderISCompositeLensFlareVolumetricLighting_Ctor(void* self);  // 1414fc420
extern "C" void* BSImagespaceShaderISCompositeVolumetricLighting_ctor(void* self);  // 1414fc5d0
extern "C" void* BSImagespaceShaderISCopySubRegionCS_ctor(void* self);  // 1414fc780
extern "C" void* BSImagespaceShaderISDepthOfFieldBlurHCS_ctor(void* self);  // 1414fc9a0
extern "C" void* BSImagespaceShaderISDepthOfFieldBlurVCS_ctor(void* self);  // 1414fcbc0
extern "C" void* BSImagespaceShader_ctor_fcde0(void* self);  // 1414fcde0
extern "C" void* BSImagespaceShaderISDownsample_ctor(void* self);  // 1414fcf90
extern "C" void* BSImagespaceShaderISDownsampleCS_ctor(void* self);  // 1414fd210
extern "C" void* BSImagespaceShaderISDownsampleIgnoreBrightest_ctor(void* self);  // 1414fd530
extern "C" void* BSImagespaceShaderISDownsampleIgnoreBrightestCS_ctor(void* self);  // 1414fd7b0
extern "C" void* BSImagespaceShaderISIBLensFlares_ctor(void* self);  // 1414fdae0
extern "C" void* BSImagespaceShaderISLightingComposite_ctor(void* self);  // 1414fdfb0
extern "C" void* BSImagespaceShaderISLightingCompositeMenu_ctor(void* self);  // 1414fe2d0
extern "C" void* BSImagespaceShader_ctor_fe5f0(void* self);  // 1414fe5f0
extern "C" void* BSImagespaceShaderISMinify_ctor(void* self);  // 1414fe910
extern "C" void* BSImagespaceShaderISMinifyContrast_ctor(void* self);  // 1414feb90
extern "C" void* BSImagespaceShaderISParallaxMaskBlurHCS_ctor(void* self);  // 1414fee10
extern "C" void* BSImagespaceShader_ctor_ff030(void* self);  // 1414ff030
extern "C" void* ISSAOBlurHCS_ctor(void* self);  // 1414ff250
extern "C" void* BSImagespaceShaderISSAOBlurVCS_ctor(void* self);  // 1414ff400
extern "C" void* BSImagespaceShaderISSAOCameraZ_ctor(void* self);  // 1414ff5b0
extern "C" void* BSImagespaceShaderISSAOCameraZAndMipsCS_ctor(void* self);  // 1414ff760
extern "C" void* BSImagespaceShaderISSAOCompositeFog_ctor(void* self);  // 1414ff980
extern "C" void* BSImagespaceShaderISSAOCompositeSAO_ctor(void* self);  // 1414ffe50
extern "C" void* sub_141500320(void* self);
extern "C" void* BSImagespaceShaderISSAORawAO_ctor(void* self);  // 1415007f0
extern "C" void* BSImagespaceShaderISSAORawAOCS_ctor(void* self);  // 141500ae0
extern "C" void* BSImagespaceShaderISSAORawAONoTemporal_ctor(void* self);  // 141500da0
extern "C" void* BSImagespaceShaderISSILRawInd_ctor(void* self);  // 141501090
extern "C" void* BSImagespaceShaderISSimpleColor_ctor(void* self);  // 141501380
extern "C" void* BSImagespaceShaderISSnowSSS_ctor(void* self);  // 141501530
extern "C" void* BSImagespaceShader_ctor_01750(void* self);  // 141501750
extern "C" void* ISTemporalAA_UI_ctor(void* self);  // 141501b10
extern "C" void* BSImagespaceShaderISTemporalAA_Water_ctor(void* self);  // 141501ed0
extern "C" void* BSImagespaceShaderISVolumetricLightingBlurHCS_ctor(void* self);  // 141502290
extern "C" void* BSImagespaceShaderISVolumetricLightingBlurVCS_ctor(void* self);  // 1415024b0
extern "C" void* BSImagespaceShaderISWaterBlend_ctor(void* self);  // 1415026d0
extern "C" void* BSImagespaceShaderNoiseNormalmap_ctor(void* self);  // 141502920
extern "C" void* BSImagespaceShaderNoiseScrollAndBlend_ctor(void* self);  // 141502ba0
extern "C" void* BSImagespaceShaderNonHDRBlur11_ctor(void* self);  // 141502e20
extern "C" void* BSImagespaceShaderNonHDRBlur13_ctor(void* self);  // 1415031e0
extern "C" void* BSImagespaceShaderNonHDRBlur15_ctor(void* self);  // 141503610
extern "C" void* BSImagespaceShaderNonHDRBlur3_ctor(void* self);  // 141503aa0
extern "C" void* BSImagespaceShaderNonHDRBlur5_ctor(void* self);  // 141503cc0
extern "C" void* BSImagespaceShaderNonHDRBlur7_ctor(void* self);  // 141503f50
extern "C" void* BSImagespaceShaderNonHDRBlur9_ctor(void* self);  // 141504240
extern "C" void* BSImagespaceShaderRadialBlur_ctor(void* self);  // 141504590
extern "C" void* BSImagespaceShaderRadialBlurHigh_ctor(void* self);  // 141504730
extern "C" void* BSImagespaceShaderRadialBlurMedium_ctor(void* self);  // 1415048d0
extern "C" void* BSImagespaceShaderReflectionBlurHCS_ctor(void* self);  // 141504a70
extern "C" void* BSImagespaceShaderReflectionBlurVCS_ctor(void* self);  // 141504c90
extern "C" void* BSImagespaceShaderReflectionsDebugSpecMask_ctor(void* self);  // 141504eb0
extern "C" void* BSImagespaceShaderReflectionsRayTracing_ctor(void* self);  // 141505100
extern "C" void* BSImagespaceShaderRefraction_ctor(void* self);  // 141505350
extern "C" void* BSUtilityShaderPixelConstants_GetString(void* self);  // 141505500
extern "C" void* BSImagespaceShaderWaterBlendHeightmaps_ctor(void* self);  // 1415059c0
extern "C" void* BSImagespaceShaderWaterDisplacementNormals_ctor(void* self);  // 141505c70
extern "C" void* BSImagespaceShaderWaterDisplacementTexOffset_ctor(void* self);  // 141505ef0
extern "C" void* BSImagespaceShaderWaterDisplacementWadingRipple_ctor(void* self);  // 141506170
extern "C" void* BSImagespaceShaderWaterRainHeightmap_ctor(void* self);  // 141506490
extern "C" void* BSImagespaceShaderWaterSmoothHeightmap_ctor(void* self);  // 141506710
extern "C" void* BSImagespaceShaderWaterWadingHeightmap_ctor(void* self);  // 141506990
extern "C" void* BSImagespaceShaderWorldMap_ctor(void* self);  // 141506c10
extern "C" void* ISWorldMapNoSkyBlur_ctor(void* self);  // 141506e30
extern "C" void* BSImagespaceShaderLensFlare_ctor(void* self);  // 14152e670
extern "C" void* BSLensFlareVisibilityShader_ctor(void* self);  // 141530170
extern "C" void* ImageSpaceEffectHDR_ctor(void* self);  // 14153c9b0
extern "C" void* ImageSpaceEffectVolumetricLighting_ResizeTail(void* self);  // 14154fa30
extern "C" void* ImageSpaceEffectDepthOfField_ctor(void* self);  // 1415504c0
extern "C" void* ImageSpaceEffectWaterDisplacement_ctor(void* self);  // 14155af40
extern "C" void* ImageSpaceEffectRefraction_ctor(void* self);  // 1415654b0
extern "C" void* ImageSpaceEffect_ctor_65b40(void* self);  // 141565b40
extern "C" void* ImageSpaceEffectWorldMap_ctor(void* self);  // 14156a0a0
extern "C" void* ImageSpaceEffectGetHit_ctor(void* self);  // 141582a10
extern "C" void* ImageSpaceEffectBlur_ctor(void* self);  // 1415832e0
extern "C" void* ImageSpaceEffectFullScreenBlur_ctor(void* self);  // 141583e00
extern "C" void* ImageSpaceEffectMap_ctor(void* self);  // 141584cf0
extern "C" void* ImageSpaceEffectNoise_ctor(void* self);  // 1415851f0
extern "C" char DAT_1418401e4[];
extern "C" char DAT_141af7cf8[];
extern "C" char DAT_141b32dd8[];
extern "C" char DAT_141b347f8[];
extern "C" char DAT_141b34800[];
extern "C" char DAT_141b34918[];
extern "C" char DAT_141b34938[];
extern "C" char DAT_141b34a78[];
extern "C" char DAT_141b34a88[];
extern "C" char DAT_141b34aa8[];
extern "C" char DAT_141b34bc8[];
extern "C" char DAT_141b34be0[];
extern "C" char DAT_141b34c00[];
extern "C" char DAT_141b34d18[];
extern "C" char DAT_141b34d28[];
extern "C" char DAT_141b34d48[];
extern "C" char DAT_141b34e68[];
extern "C" char DAT_141b34e80[];
extern "C" char DAT_141b357f0[];
extern "C" char DAT_141b367f8[];
extern "C" char DAT_141b36808[];
extern "C" char DAT_141b36828[];
extern "C" char DAT_141b36938[];
extern "C" char DAT_141b36940[];
extern "C" char DAT_141b36958[];
extern "C" char DAT_141b37060[];
extern "C" char DAT_141b37530[];
extern "C" char DAT_141b37558[];
extern "C" char DAT_141b37580[];
extern "C" char DAT_141b37858[];
extern "C" char DAT_141b37878[];
extern "C" char DAT_141b378a0[];
extern "C" char DAT_141b378b8[];
extern "C" char DAT_141b379e8[];
extern "C" char DAT_141b37a08[];
extern "C" char DAT_141b38980[];
extern "C" char DAT_141b38990[];
extern "C" char DAT_141b39d38[];
extern "C" char DAT_141b39d48[];
extern "C" char DAT_141b39d68[];
extern "C" char DAT_141b39d78[];
extern "C" char DAT_141b3a460[];
extern "C" char DAT_141b3a468[];
extern "C" char DAT_141b3a480[];
extern "C" char DAT_141b3ac90[];
extern "C" char DAT_141b3aca0[];
extern "C" char DAT_141b3acc8[];
extern "C" char DAT_141b3acd8[];
extern "C" char DAT_141b3adf0[];
extern "C" char DAT_141b3ae08[];
extern "C" char DAT_141b3b248[];
extern "C" char DAT_141b3b258[];
extern "C" char DAT_141b3b278[];
extern "C" char DAT_141b3b288[];
extern "C" char DAT_141b3b3a0[];
extern "C" char DAT_141b3b3b0[];
extern "C" char DAT_141b3c5e8[];
extern "C" char DAT_141b3c5f8[];
extern "C" char DAT_141b3c620[];
extern "C" char DAT_141b3d178[];
extern "C" char DAT_141b3d198[];
extern "C" char DAT_141b3d1c8[];
extern "C" char DAT_141b3d440[];
extern "C" char DAT_141b3d458[];
extern "C" char vtbl_141b34700[];
extern "C" char vtbl_141b34780[];
extern "C" char vtbl_141b34798[];
extern "C" char vtbl_141b347a8[];
extern "C" char vtbl_141b34820[];
extern "C" char vtbl_141b348a0[];
extern "C" char vtbl_141b348b8[];
extern "C" char vtbl_141b348c8[];
extern "C" char vtbl_141b34980[];
extern "C" char vtbl_141b34a00[];
extern "C" char vtbl_141b34a18[];
extern "C" char vtbl_141b34a28[];
extern "C" char vtbl_141b34ad0[];
extern "C" char vtbl_141b34b50[];
extern "C" char vtbl_141b34b68[];
extern "C" char vtbl_141b34b78[];
extern "C" char vtbl_141b34c20[];
extern "C" char vtbl_141b34ca0[];
extern "C" char vtbl_141b34cb8[];
extern "C" char vtbl_141b34cc8[];
extern "C" char vtbl_141b34d70[];
extern "C" char vtbl_141b34df0[];
extern "C" char vtbl_141b34e08[];
extern "C" char vtbl_141b34e18[];
extern "C" char vtbl_141b36700[];
extern "C" char vtbl_141b36780[];
extern "C" char vtbl_141b36798[];
extern "C" char vtbl_141b367a8[];
extern "C" char vtbl_141b36840[];
extern "C" char vtbl_141b368c0[];
extern "C" char vtbl_141b368d8[];
extern "C" char vtbl_141b368e8[];
extern "C" char vtbl_141b37438[];
extern "C" char vtbl_141b374b8[];
extern "C" char vtbl_141b374d0[];
extern "C" char vtbl_141b374e0[];
extern "C" char vtbl_141b37760[];
extern "C" char vtbl_141b377e0[];
extern "C" char vtbl_141b377f8[];
extern "C" char vtbl_141b37808[];
extern "C" char vtbl_141b378f0[];
extern "C" char vtbl_141b37970[];
extern "C" char vtbl_141b37988[];
extern "C" char vtbl_141b37998[];
extern "C" char vtbl_141b38888[];
extern "C" char vtbl_141b38908[];
extern "C" char vtbl_141b38920[];
extern "C" char vtbl_141b38930[];
extern "C" char vtbl_141b39c40[];
extern "C" char vtbl_141b39cc0[];
extern "C" char vtbl_141b39cd8[];
extern "C" char vtbl_141b39ce8[];
extern "C" char vtbl_141b3a368[];
extern "C" char vtbl_141b3a3e8[];
extern "C" char vtbl_141b3a400[];
extern "C" char vtbl_141b3a410[];
extern "C" char vtbl_141b3ab98[];
extern "C" char vtbl_141b3ac18[];
extern "C" char vtbl_141b3ac30[];
extern "C" char vtbl_141b3ac40[];
extern "C" char vtbl_141b3acf8[];
extern "C" char vtbl_141b3ad78[];
extern "C" char vtbl_141b3ad90[];
extern "C" char vtbl_141b3ada0[];
extern "C" char vtbl_141b3b150[];
extern "C" char vtbl_141b3b1d0[];
extern "C" char vtbl_141b3b1e8[];
extern "C" char vtbl_141b3b1f8[];
extern "C" char vtbl_141b3b2a8[];
extern "C" char vtbl_141b3b328[];
extern "C" char vtbl_141b3b340[];
extern "C" char vtbl_141b3b350[];
extern "C" char vtbl_141b3c4f0[];
extern "C" char vtbl_141b3c570[];
extern "C" char vtbl_141b3c588[];
extern "C" char vtbl_141b3c598[];
extern "C" char vtbl_141b3d080[];
extern "C" char vtbl_141b3d100[];
extern "C" char vtbl_141b3d118[];
extern "C" char vtbl_141b3d128[];
extern "C" char vtbl_141b3d348[];
extern "C" char vtbl_141b3d3c8[];
extern "C" char vtbl_141b3d3e0[];
extern "C" char vtbl_141b3d3f0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420d8ec0;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {

typedef void* (*CtorFn)(void*);

struct TagScope {
    unsigned int oldTag;
    __forceinline TagScope(unsigned int tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = oldTag; }
};

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

// stack temps shared by the inlined code: the SetAt / push_back argument slot and one
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> (re-pointed to the base vtable after each use)
struct Ctx {
    void* tmp;
    void* fvt;
    char* farr;
};

typedef void (*BodyFn)(char*, Ctx&);

// `new T` with the game allocator: inlined MemoryManager path (MM) or the out-of-line wrapper (9F0); the ctor is
// either a retail ctor (C) or a ctor body inlined into this function (B)
template <size_t Sz, CtorFn C>
struct NMM {
    char d[Sz];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MemoryManager_FreeBlock_0ba70(p); }
    __forceinline NMM() { C(this); }
};
template <size_t Sz, CtorFn C>
struct N9F0 {
    char d[Sz];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p) noexcept { MemoryManager_FreeBlock_0ba70(p); }
    __forceinline N9F0() { C(this); }
};
template <size_t Sz, BodyFn B>
struct IMM {
    char d[Sz];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MemoryManager_FreeBlock_0ba70(p); }
    __forceinline IMM(Ctx& c) { B(d, c); }
};
template <size_t Sz, BodyFn B>
struct I9F0 {
    char d[Sz];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p) noexcept { MemoryManager_FreeBlock_0ba70(p); }
    __forceinline I9F0(Ctx& c) { B(d, c); }
};
#define NewMM(sz, c) ((void*)new NMM<sz, c>())
#define New9F0(sz, c) ((void*)new N9F0<sz, c>())
#define InlMM(sz, b) ((void*)new IMM<sz, b>(c))
#define Inl9F0(sz, b) ((void*)new I9F0<sz, b>(c))

// shader object -> its ImageSpaceEffect sub-object
__forceinline void* Eff(void* p) { return p ? (char*)((Struct_1414eec10_NewMM_p*)p)->unk90 : nullptr; }

// ImageSpaceEffect slot -> owning shader object
__forceinline void* Sh(char* m, unsigned idx) {
    char* e = (char*)((void**)((ImageSpaceManager*)m)->effects.data)[idx];
    return e ? e - 0x90 : nullptr;
}

// inlined NiTPrimitiveArray<ImageSpaceEffect*>::SetAt on the manager's array (+0x20)
__forceinline void Put(char* mArg, unsigned idx, void* p) {
    ImageSpaceManager* m = (ImageSpaceManager*)mArg;
    unsigned short& size = m->effects.freeIdx;
    unsigned short& count = m->effects.size;
    if (idx >= size) {
        size = idx + 1;
        if (p)
            ++count;
    } else if (p) {
        if (!((void**)m->effects.data)[idx])
            ++count;
    } else if (((void**)m->effects.data)[idx]) {
        --count;
    }
    ((void**)m->effects.data)[idx] = p;
}

// out-of-line SetAt(idx, const T&)
__forceinline void Put880(Ctx& c, char* m, unsigned idx, void* obj) {
    if (obj)
        c.tmp = ((Struct_1414eec10_NewMM_p*)obj)->unk90;
    else
        c.tmp = nullptr;
    NiTPrimitiveArray_SetAt((char*)&((ImageSpaceManager*)m)->effects.__vftable, idx, &c.tmp);
}

__forceinline void PutAA0(char* m, unsigned idx, void* p) { ImageSpaceManager_AddEffect(m, idx, p); }

// BSTArray<const char*>::push_back (inlined)
__forceinline void PushName(Ctx& c, char* arrArg, const char* s) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    c.fvt = vtbl_1417e16e8;
    c.farr = (char*)arr;
    unsigned i = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, &c.fvt, arr->capacity, 8);
    c.fvt = vtbl_1417e1408;
    if (i != 0xFFFFFFFFu)
        (*(const char***)arr)[i] = s;
}

// BSTArray<const char*>::reserve(size + extra) (inlined)
__forceinline void ReserveInl(Ctx& c, char* arr, unsigned extra) {
    unsigned want = ((clib::BSTArray<void*>*)arr)->size + extra;
    unsigned cap = ((clib::BSTArray<void*>*)arr)->capacity;
    c.fvt = vtbl_1417e16e8;
    c.farr = arr;
    if (cap > want)
        want = cap;
    BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)arr)->size, &c.fvt, ((clib::BSTArray<void*>*)arr)->capacity, want, 8);
    c.fvt = vtbl_1417e1408;
}

// BSTArray<const char*>::reserve(size + extra) (out of line)
__forceinline void Reserve(char* arrArg, unsigned extra) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    unsigned want = arr->size + extra;
    unsigned cap = arr->capacity;
    if (cap > want)
        want = cap;
    BSTArrayBase_Reserve_0b830(arr, want);
}

// BSTArray<const char*>::push_back (out of line)
__forceinline void PushNameOut(Ctx& c, char* arr, const char* s) {
    c.tmp = (void*)s;
    BSTArray_char_const_BSTArrayHeapAllocator_Add(arr, (const char**)&c.tmp);
}

// common BSImagespaceShader-subclass ctor head (base ctor, four vtables, sampler array, names)
__forceinline void Head(char* pArg, const char* name, char* v0, char* v10, char* v18, char* v90, unsigned n, const char* cls,
                        const char* grp) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    BSImagespaceShader_Ctor(p, name);
    *(void**)p = v0;
    *(void**)&static_cast<NiBoneMatrixSetterI&>(*p) = v10;
    p->__vftable_BSReloadShaderI_ = v18;
    *(void**)&static_cast<ImageSpaceEffect&>(*p) = v90;
    NiTArray_SetSize(&p->effectTextures, n);
    *(const char**)&p->name = cls;
    *(const char**)&p->originalShaderName = grp;
}

// inlined ctor of the ISCopy shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISCopy(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISCopy, vtbl_141b34700, vtbl_141b34780, vtbl_141b34798, vtbl_141b347a8, 2, str_BSImagespaceShaderCopy, str_ISCopy);
    PushName(c, (char*)&p->samplerNames, str_Image);
    p->version = 2;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISCopyDynamicFetchDisabled shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISCopyDynamicFetchDisabled(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISCopyDynamicFetchDisabled, vtbl_141b34820, vtbl_141b348a0, vtbl_141b348b8, vtbl_141b348c8, 2, str_BSImagespaceShaderCopyDynamicFetchDisabled, str_ISCopy);
    PushName(c, (char*)&p->samplerNames, str_Image);
    p->version = 2;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISCopyScaleBias shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISCopyScaleBias(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISCopyScaleBias, vtbl_141b34980, vtbl_141b34a00, vtbl_141b34a18, vtbl_141b34a28, 2, str_BSImagespaceShaderCopyScaleBias, str_ISCopy);
    PushName(c, (char*)&p->samplerNames, str_Image);
    PushName(c, (char*)&p->vsConstantNames, str_ScaleBias);
    p->version = 2;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISCopyCustomViewport shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISCopyCustomViewport(char* pArg, Ctx& c) {
    Struct_1414eec10_Inl_ISCopyCustomViewport_p* p = (Struct_1414eec10_Inl_ISCopyCustomViewport_p*)pArg;
    Head((char*)p, str_ISCopyCustomViewport, vtbl_141b34d70, vtbl_141b34df0, vtbl_141b34e08, vtbl_141b34e18, 2, str_BSImagespaceShaderCopyCustomViewport, str_ISCopy);
    PushName(c, (char*)p->unk168, str_Image);
    p->unk130 = 2;
    p->unk1A8 = 0;
    p->unk1AC = 0x3f800000;
    p->unk1B0 = 0x3f800000;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISCopyTextureMask shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISCopyTextureMask(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISCopyTextureMask, vtbl_141b34ad0, vtbl_141b34b50, vtbl_141b34b68, vtbl_141b34b78, 2, str_BSImagespaceShaderTextureMask, str_ISCopy);
    PushName(c, (char*)&p->samplerNames, str_Image);
    PushName(c, (char*)&p->vsConstantNames, str_RotationMatrix);
    p->version = 2;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISMap shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISMap(char* p, Ctx& c) {
    Head(p, str_ISMap, vtbl_141b36840, vtbl_141b368c0, vtbl_141b368d8, vtbl_141b368e8, 2, str_BSImagespaceShaderMap, str_ISMap);
    ReserveInl(c, (char*)&((BSImagespaceShader*)p)->psConstantNames.data, 1);
    PushName(c, (char*)&((BSImagespaceShader*)p)->psConstantNames.data, str_CameraPos);
    PushName(c, (char*)&((BSImagespaceShader*)p)->samplerNames.data, str_Src0);
    BSImagespaceShader_LoadShaders(p);
}

// inlined ctor of the ISCopyGreyScale shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISCopyGreyScale(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISCopyGreyScale, vtbl_141b34c20, vtbl_141b34ca0, vtbl_141b34cb8, vtbl_141b34cc8, 2, str_BSImagespaceShaderGreyScale, str_ISCopy);
    PushName(c, (char*)&p->samplerNames, str_Image);
    PushName(c, (char*)&p->psConstantNames, str_ColorSelect);
    p->version = 2;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISWaterDisplacementClearSimulation shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISWaterDisplacementClearSimulation(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISWaterDisplacementClearSimulation, vtbl_141b37438, vtbl_141b374b8, vtbl_141b374d0, vtbl_141b374e0, 1, str_BSISWaterDisplacementClearSimulation, str_ISWaterDisplacement);
    p->usesDynamicResolution = false;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISWaterDisplacementWadingRipple shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISWaterDisplacementWadingRipple(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISWaterDisplacementWadingRipple, vtbl_141b37760, vtbl_141b377e0, vtbl_141b377f8, vtbl_141b37808, 1, str_BSISWaterDisplacementWadingRipple, str_ISWaterDisplacement);
    Reserve((char*)&p->vsConstantNames, 2);
    PushName(c, (char*)&p->vsConstantNames, str_TranslationMatrix0);
    PushName(c, (char*)&p->vsConstantNames, str_TranslationMatrix1);
    p->usesDynamicResolution = false;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISWaterDisplacementRainRipple shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISWaterDisplacementRainRipple(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISWaterDisplacementRainRipple, vtbl_141b378f0, vtbl_141b37970, vtbl_141b37988, vtbl_141b37998, 1, str_BSISWaterDisplacementRainRipple, str_ISWaterDisplacement);
    p->usesDynamicResolution = false;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISLocalMap shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISLocalMap(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISLocalMap, vtbl_141b36700, vtbl_141b36780, vtbl_141b36798, vtbl_141b367a8, 2, str_BSImagespaceShaderLocalMap, str_ISLocalMap);
    Reserve((char*)&p->psConstantNames, 1);
    PushName(c, (char*)&p->psConstantNames, str_TexelSize);
    PushName(c, (char*)&p->samplerNames, str_Image);
    p->version = 3;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISBasicCopy shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISBasicCopy(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISBasicCopy, vtbl_141b38888, vtbl_141b38908, vtbl_141b38920, vtbl_141b38930, 2, str_BSImagespaceShaderISBasicCopy, str_ISBasicCopy);
    Reserve((char*)&p->psConstantNames, 0);
    PushName(c, (char*)&p->samplerNames, str_source);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISDebugSnow shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISDebugSnow(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISDebugSnow, vtbl_141b39c40, vtbl_141b39cc0, vtbl_141b39cd8, vtbl_141b39ce8, 3, str_BSImagespaceShaderISDebugSnow, str_ISDebugSnow);
    Reserve((char*)&p->psConstantNames, 0);
    PushName(c, (char*)&p->samplerNames, str_snowAlphaSpec);
    PushName(c, (char*)&p->samplerNames, str_scene);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISExp shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISExp(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISExp, vtbl_141b3a368, vtbl_141b3a3e8, vtbl_141b3a400, vtbl_141b3a410, 2, str_BSImagespaceShaderISExp, str_ISExp);
    Reserve((char*)&p->psConstantNames, 1);
    PushNameOut(c, (char*)&p->psConstantNames, str_Params);
    PushNameOut(c, (char*)&p->samplerNames, str_Original);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISPerlinNoiseCS shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISPerlinNoiseCS(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISPerlinNoiseCS, vtbl_141b3ab98, vtbl_141b3ac18, vtbl_141b3ac30, vtbl_141b3ac40, 1, str_BSImagespaceShaderISPerlinNoiseCS, str_ISPerlinNoiseCS);
    Reserve((char*)&p->psConstantNames, 1);
    PushNameOut(c, (char*)&p->psConstantNames, str_GTex3DSize);
    PushNameOut(c, (char*)&p->uavNames, str_OutDensityTexture);
    *(unsigned short*)&p->skipsGeometrySetup = 0x101;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISPerlinNoise2DCS shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISPerlinNoise2DCS(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISPerlinNoise2DCS, vtbl_141b3acf8, vtbl_141b3ad78, vtbl_141b3ad90, vtbl_141b3ada0, 1, str_BSImagespaceShaderISPerlinNoise2DCS, str_ISPerlinNoiseCS);
    Reserve((char*)&p->psConstantNames, 1);
    PushNameOut(c, (char*)&p->psConstantNames, str_GTex3DSize);
    PushNameOut(c, (char*)&p->uavNames, str_OutDensityTexture);
    *(unsigned short*)&p->skipsGeometrySetup = 0x101;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISSAOBlurH shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISSAOBlurH(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISSAOBlurH, vtbl_141b3b150, vtbl_141b3b1d0, vtbl_141b3b1e8, vtbl_141b3b1f8, 2, str_BSImagespaceShaderISSAOBlurH, str_ISSAOBlur);
    Reserve((char*)&p->psConstantNames, 1);
    PushNameOut(c, (char*)&p->psConstantNames, str_GScreenInfos);
    PushNameOut(c, (char*)&p->samplerNames, str_source);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISSAOBlurV shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISSAOBlurV(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISSAOBlurV, vtbl_141b3b2a8, vtbl_141b3b328, vtbl_141b3b340, vtbl_141b3b350, 2, str_BSImagespaceShaderISSAOBlurV, str_ISSAOBlur);
    Reserve((char*)&p->psConstantNames, 1);
    PushNameOut(c, (char*)&p->psConstantNames, str_GScreenInfos);
    PushNameOut(c, (char*)&p->samplerNames, str_source);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISSILComposite shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISSILComposite(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISSILComposite, vtbl_141b3c4f0, vtbl_141b3c570, vtbl_141b3c588, vtbl_141b3c598, 3, str_BSImagespaceShaderISSILComposite, str_ISSILComposite);
    Reserve((char*)&p->psConstantNames, 0);
    PushNameOut(c, (char*)&p->samplerNames, str_source);
    PushNameOut(c, (char*)&p->samplerNames, str_IndLighting);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISUpsampleDynamicResolution shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISUpsampleDynamicResolution(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISUpsampleDynamicResolution, vtbl_141b3d080, vtbl_141b3d100, vtbl_141b3d118, vtbl_141b3d128, 2, str_BSImagespaceShaderISUpsampleDynamicResolutio, str_ISUpsampleDynamicResolution);
    Reserve((char*)&p->psConstantNames, 1);
    PushNameOut(c, (char*)&p->psConstantNames, str_GUpsampleParameters);
    PushNameOut(c, (char*)&p->samplerNames, str_source);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

// inlined ctor of the ISUnderwaterMask shader (0x1a8/0x1b8-byte BSImagespaceShader subclass)
__forceinline void Inl_ISUnderwaterMask(char* pArg, Ctx& c) {
    BSImagespaceShader* p = (BSImagespaceShader*)pArg;
    Head((char*)p, str_ISUnderwaterMask, vtbl_141b3d348, vtbl_141b3d3c8, vtbl_141b3d3e0, vtbl_141b3d3f0, 1, str_BSImagespaceShaderISUnderwaterMask, str_Water);
    Reserve((char*)&p->psConstantNames, 0);
    *(unsigned short*)&p->skipsGeometrySetup = 1;
    BSImagespaceShader_LoadShaders((char*)p);
}

}
// sub_1414ed370: construct the image-space effect manager at self (zeroed fields, NiTPrimitiveArray<ImageSpaceEffect*>
// of 0x9f slots, defaults), then run the init helper.
namespace {
// Struct_1414ed370_embedded: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ed370_embedded {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ed370_embedded) == 0x10, "Struct_1414ed370_embedded layout");
}
namespace {
// Struct_1414ed370_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ed370_base {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char effects[0x10];          // 20  src: GUESS (medium)
    unsigned int effectCapacity;                 // 30  src: GUESS (low)
    unsigned int unk34;                 // 34
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x7];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned char unk58;                // 58
    unsigned char _pad_59[0x1F];
    void* unk78;                        // 78
    unsigned int unk80;                 // 80
    unsigned char unk84[0x8];           // 84
    unsigned int unk8C;                 // 8C
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char baseData[0x148];         // C8  src: GUESS (medium)
    unsigned short unk210;              // 210
    unsigned char _pad_212[0x6];
    void* unk218;  // 218
};
static_assert(sizeof(Struct_1414ed370_base) == 0x220, "Struct_1414ed370_base layout");
}
extern "C" char vtbl_141b32938[];
extern "C" char vtbl_141b32948[];
extern "C" void* crt_NiMalloc(long long);  // 140eac790
extern "C" char* ImageSpaceBaseData_ctor(void*);  // 141536a40
extern "C" unsigned int ImageSpaceManager_Initialize(void*);  // 1414ed620
struct BSTriShape;
struct NiPoint3;
namespace {
// Struct_1414ed620_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ed620_self_2 {
    unsigned char _pad_0[0x18];
    long long rectEnd;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ed620_self_2) == 0x20, "Struct_1414ed620_self_2 layout");
}
namespace {
// Struct_1414ed620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ed620_self {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0x8];
    char unk38;  // 38
    unsigned char _pad_39[0xF];
    void* unk48;  // 48
    unsigned char _pad_50[0xC];
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    unsigned char _pad_6C[0x8];
    int unk74;  // 74
    unsigned char _pad_78[0x20];
    long long unk98;                    // 98
    int unkA0;                          // A0
    int unkA4;                          // A4
    void* unkA8;                        // A8
    long long unkB0;                    // B0
};
static_assert(sizeof(Struct_1414ed620_self) == 0xB8, "Struct_1414ed620_self layout");
}
extern "C" char DAT_141b3d4a0[];
extern "C" char DAT_141b3d4b0[];
extern "C" char DAT_141914600[];
extern "C" char DAT_1417eab80[];
extern "C" char DAT_14181fe60[];
extern "C" long long DAT_143698ae0;
extern "C" long long DAT_143698af0;
extern "C" char DAT_1433d40b0[];
extern "C" int DAT_1433d40c8;
extern "C" BSTriShape* BSTriShape_Create(int, const void*, unsigned int, const NiPoint3*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*);  // 141017bb0
namespace {
struct TagScope_1414ed620 {
    unsigned old;
    TagScope_1414ed620() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x21;
    }
    ~TagScope_1414ed620() { core1_tlsAllocTag = old; }
};
struct LockScope {
    void* l;
    explicit LockScope(void* p) : l(p) { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(p); }
    ~LockScope() { ((void (*)(void* lock))BSReadWriteLock_UnlockForRead)(l); }
};
}
// Opaque_1414edaa0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414edaa0_p;
namespace {
// Struct_1414edb70_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414edb70_container {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414edb70_container) == 0x18, "Struct_1414edb70_container layout");
}
extern "C" long long ReleaseRefCountedSlot_54ed0(void* refSlot);  // 141554ed0
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* self, int a2) throw(...);  // 141554f40
extern "C" __m128i DAT_141b3d490;
namespace {
struct TagScope_1414ee1c0 {
    unsigned int* p;  // src: GUESS (low)
    unsigned int old;  // src: GUESS (low)
    __forceinline TagScope_1414ee1c0(unsigned int tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1414ee1c0() {
        *p = old;
    }
};

struct EntryObj {
    volatile long* ptr;  // src: GUESS (low)
    __m128i data;  // src: GUESS (low)
    char flag;  // src: GUESS (low)
    __forceinline EntryObj(int a) {
        ptr = nullptr;
        data = _mm_load_si128(&kMask_F000);
        flag = 0;
        ImageSpaceTexture_SetTextureRenderTarget(this, a);
    }
    __forceinline ~EntryObj() {
        ReleaseRefCountedSlot_54ed0(&ptr);
    }
};
}
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1414eeb20 {
    unsigned old;
    __forceinline TagScope_1414eeb20(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414eeb20() {
        core1_tlsAllocTag = old;
    }
};

struct Block50 {
    char data[0x50];
};
}
extern "C" __int64 ImageSpaceEffectRadialBlur_GetBoundParams(__int64, __int64, char*);  // 141566070
namespace {
// Struct_1414f4220_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414f4220_self {
    unsigned char _pad_0[0x28];
    char* effects;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x2];
    unsigned short count;               // 32  src: GUESS (low)
    unsigned short effectCount;               // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_1414f4220_self) == 0x38, "Struct_1414f4220_self layout");
}
struct ImageSpaceShaderParam;
extern "C" void ImageSpaceShaderParam_ClearConstantGroup(ImageSpaceShaderParam* a);  // 14152afd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" ImageSpaceShaderParam DAT_143698ab0;
extern "C" char DAT_141b32938[];
namespace {
// Struct_1414ed950_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ed950_base {
    unsigned char _pad_0[0x28];
    void* table;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x2];
    unsigned short freeIndex;               // 32  src: GUESS (medium)
    unsigned short count;               // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
    char initEffects;  // 38  src: GUESS (low) (field of ImageSpaceManager)
    unsigned char _pad_39[0xF];
    void* refA;                        // 48  src: GUESS (low)
    void* refB;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x68];
    void* consoleBaseData;  // C0  src: GUESS (low) (field of ImageSpaceManager)
};
static_assert(sizeof(Struct_1414ed950_base) == 0xC8, "Struct_1414ed950_base layout");
}
// sub_1414edb20: for each 8-byte slot in the table at [a1+0x28] (0x110 bytes), call vfunc+0x10 with (slot, a1, 0) if non-null.
namespace {
// Struct_1414edb20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414edb20_self {
    unsigned char _pad_0[0x28];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414edb20_self) == 0x30, "Struct_1414edb20_self layout");
}
namespace {
// Struct_1414edfd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414edfd0_self {
    unsigned char _pad_0[0x180];
    void* unk180;  // 180
    unsigned char _pad_188[0x8];
    void* unk190;  // 190
    unsigned char _pad_198[0x40];
    void* unk1D8;  // 1D8
};
static_assert(sizeof(Struct_1414edfd0_self) == 0x1E0, "Struct_1414edfd0_self layout");
}
extern "C" unsigned int ImageSpaceEffectTemporalAA_Render(void* p, long long a, int b);  // 141543e90
extern "C" void ImageSpaceEffectDepthOfField_Render_3e620(void* p, unsigned int a, unsigned int b);  // 14153e620
extern "C" unsigned int sub_141540ae0(void* p, unsigned int a, unsigned int b);
extern "C" long long ImageSpaceManager_RenderEffect_ee060(void* p, unsigned int a, unsigned int b, int c, long long d);  // 1414ee060
extern "C" ImageSpaceManager* DAT_1433d40a0;
namespace {
// Struct_1414ee2b0_paramBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ee2b0_paramBlock {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1414ee2b0_paramBlock) == 0xC, "Struct_1414ee2b0_paramBlock layout");
}
namespace {
// Struct_1414ee2b0_ctx: the part of an object this function uses; src: SHAPE (a view, used as ImageSpaceManager by the code it comes from or goes to, field names from there)
struct Struct_1414ee2b0_ctx {
    unsigned char _pad_0[0x58];
    char useAlternateShape;  // 58
};
static_assert(sizeof(Struct_1414ee2b0_ctx) == 0x59, "Struct_1414ee2b0_ctx layout");
}
namespace {
struct TagScope_1414ee2b0 {
    unsigned int* p;
    unsigned int old;
    __forceinline TagScope_1414ee2b0(unsigned int tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1414ee2b0() {
        *p = old;
    }
};

// 16 bytes kept at a 4/8-aligned offset by retail: __m128i would force 16-byte alignment and shift the
// fields after them, so this holds the bytes and converts with unaligned loads / stores
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct EntryRaw {
    volatile long* ptr;
    M128IU data;                        // 08
    char flag;                          // 18
};
static_assert(sizeof(EntryRaw) == 0x20, "EntryRaw layout");

struct Guard1 {
    EntryRaw* e;
    __forceinline Guard1(EntryRaw* p, int a) : e(p) {
        ((void (*)(void* self, int flags /* src: GUESS (low) */))ImageSpaceTexture_SetTextureRenderTarget)(e, a);
    }
    __forceinline ~Guard1() {
        ((long long (*)(void* slot /* src: GUESS (medium) */))ReleaseRefCountedSlot_54ed0)(&e->ptr);
    }
};
}
namespace {
struct TagScope_1414ee400 {
    unsigned old;
    __forceinline TagScope_1414ee400(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414ee400() {
        core1_tlsAllocTag = old;
    }
};

struct Entry {
    volatile long* p;
    __m128i xmm;
    char flag;

    __forceinline Entry() : p(nullptr), xmm(kMask_F000), flag(0) {}
    __forceinline ~Entry() {
        ReleaseRefCountedSlot_54ed0(&p);
    }
};
}
struct NiSourceTexture;
extern "C" void BSTSmartPointer_Assign_54fe0(void* dst /* src: GUESS (low) */, NiSourceTexture* value /* src: GUESS (low) */) throw(...);  // 141554fe0
// 141554fe0
namespace {
struct TagScope_1414ee590 {
    unsigned old;
    __forceinline TagScope_1414ee590(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414ee590() {
        core1_tlsAllocTag = old;
    }
};

struct Entry_1414ee590 {
    volatile long* p;
    char data[16];  // not 16-byte aligned
    char flag;

    __forceinline Entry_1414ee590() : p(nullptr) {
        _mm_storeu_si128((__m128i*)data, kMask_F000);
        flag = 0;
    }
    __forceinline ~Entry_1414ee590() {
        ((long long (*)(void* slot /* src: GUESS (medium) */))ReleaseRefCountedSlot_54ed0)(&p);
    }
};
}
// Opaque_1414ee6d0_src1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ee6d0_src1;
// Opaque_1414ee6d0_src2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ee6d0_src2;
namespace {
// Struct_1414ee6d0_self: a record only this function uses, as far as it is known; src: SHAPE (used as ImageSpaceManager by the code it comes from or goes to, field names from there)
struct Struct_1414ee6d0_self {
    unsigned char _pad_0[0x28];
    void* effects;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x28];
    char useAlternateShape;  // 58
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_1414ee6d0_self) == 0x60, "Struct_1414ee6d0_self layout");
}
// 141554fe0: BSTSmartPointer_Assign
namespace {
struct TagScope_1414ee6d0 {
    unsigned old;
    // Sets the TLS alloc tag for the scope and restores it on exit.
    __forceinline TagScope_1414ee6d0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414ee6d0() {
        core1_tlsAllocTag = old;
    }
};

struct Entry_1414ee6d0 {
    volatile long* p;
    __m128i xmm;
    char flag;

    __forceinline Entry_1414ee6d0() : p(nullptr), xmm(kMask_F000), flag(0) {}
    // Releases the refcounted slot held in p.
    __forceinline ~Entry_1414ee6d0() {
        ReleaseRefCountedSlot_54ed0(&p);
    }
};
}
struct NiCamera;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" void ImageSpaceData_NormalizeColors();  // 141536ff0

// sub_1414eec10  name: ImageSpaceManager::ResetToBaseData  // src: FO4_PDB (order: between 1414eeb20 and 1414f43e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 130)
// Locks DAT_1433d40a8 around two sub_141536f50 calls and an sub_141536f80 call on self+0xc8.
void ImageSpaceManager::ResetToBaseData() {
    SKD_FN(1414eec10);
    LockGuard g(g_ImageSpaceManager_data);
    sub_141536f50((char*)&(this->data.baseData.hdr.eyeAdaptSpeed));
    Opaque_1414eec10_target* target = (Opaque_1414eec10_target*)this->overrideBaseData;  // src: GUESS (low)
    if (!target)
        target = (Opaque_1414eec10_target*)this->currentBaseData;
    ImageSpaceData_SetBaseData(&(this->data.baseData.hdr.eyeAdaptSpeed), target);
    sub_141536f50((char*)&(this->data.baseData.hdr.eyeAdaptSpeed));
}

// sub_1414eeca0  name: ImageSpaceManager::ApplyModDataLimited  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; ImageSpaceManager::ApplyModDataLimited: adds the two halves of a modifier's data to the manager's with a factor; TESImageSpaceModifier::Apply ends with it)
// sub_1414eeca0: calls sub_1415370b0(self+0xC8,...) then tail-calls sub_141537310(self+0xC8, a4, a3, f).
// body: MUDCRAB (unmapped/support/Obj14eeca0.cpp)
void ImageSpaceManager::ApplyModDataLimited(void* firstArg /* src: GUESS (low) (passed only to the first callee) */, void* sharedArg /* src: GUESS (low) (passed to both callees) */, void* secondArg /* src: GUESS (low) (passed only to the second callee) */, float f /* src: GUESS (low) (forwarded unchanged to both callees) */) {
    SKD_FN(1414eeca0);
    ImageSpaceData_ApplyBaseModifier(&this->data, firstArg, sharedArg, f);
    ((void (*)(void*, void*))sub_141537310)(&this->data, secondArg);
}

// sub_1414eee10  name: ImageSpaceManager::InitEffects  // src: LE_MAP (?InitEffects@ImageSpaceManager@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414eee10: image-space effect manager init (called from sub_1414ed620 under sub_1414ed370). Under alloc tag 0x21
// it creates every ImageSpaceEffect / BSImagespaceShader (some shader ctors inlined here) and stores each into its slot
// of the manager's NiTPrimitiveArray<ImageSpaceEffect*> (vtable +0x20, data +0x28, size u16 +0x32, count u16 +0x34),
// either with an inlined SetAt, the out-of-line SetAt sub_14150b880(array, idx, &p) or the manager helper
// sub_1414edaa0(mgr, idx, p). Shader objects are stored as their ImageSpaceEffect sub-object (+0x90). It then builds
// the composite effect helpers at +0x168..+0x208 from the shader slots (downcast -0x90) and three final slots.
void ImageSpaceManager::InitEffects() {
    SKD_FN(1414eee10);
    Struct_1414ed370* const self_ = (Struct_1414ed370*)this;
    TagScope tag(0x21);
    Ctx c;

    Put((char*)this, 0x1, NewMM(0xb0, ImageSpaceEffectRefraction_ctor));
    Put((char*)this, 0x7, NewMM(0xf8, ImageSpaceEffectGetHit_ctor));
    Put((char*)this, 0x2, Eff(NewMM(0x228, BSImagespaceShaderFXAA_ctor)));
    Put((char*)this, 0x1e, NewMM(0x90, ImageSpaceEffectHDR_ctor));
    Put((char*)this, 0x3, NewMM(0x158, ImageSpaceEffectDepthOfField_ctor));
    Put((char*)this, 0x6, NewMM(0xf0, ImageSpaceEffectFullScreenBlur_ctor));
    Put((char*)this, 0x5, NewMM(0x90, ImageSpaceEffect_ctor_65b40));
    Put((char*)this, 0x8, NewMM(0x90, ImageSpaceEffectMap_ctor));
    Put((char*)this, 0x0, NewMM(0x90, ImageSpaceEffectWorldMap_ctor));
    Put((char*)this, 0x1f, NewMM(0xb0, ImageSpaceEffectWaterDisplacement_ctor));
    Put((char*)this, 0x21, NewMM(0x338, ImageSpaceEffectNoise_ctor));

    if (bEnableVolumetricLighting_Display)
        Put((char*)this, 0x20, NewMM(0x90, ImageSpaceEffectVolumetricLighting_ResizeTail));

    for (unsigned i = 1; i < 8; ++i) {
        Struct_1414eee10_o* o = (Struct_1414eee10_o*)NewMM(0x98, ImageSpaceEffectBlur_ctor);
        ((void (*)(void*, unsigned int))(*(const ImageSpaceEffectBlur_vtbl**)o)->vfA)(o, i);
        ((void (*)(void*, bool))(*(const ImageSpaceEffectBlur_vtbl**)o)->vfB)(o, false);
        Put((char*)this, i + 8, o);

        o = (Struct_1414eee10_o*)NewMM(0x98, ImageSpaceEffectBlur_ctor);
        ((void (*)(void*, unsigned int))(*(const ImageSpaceEffectBlur_vtbl**)o)->vfA)(o, i);
        ((void (*)(void*, bool))(*(const ImageSpaceEffectBlur_vtbl**)o)->vfB)(o, true);
        Put((char*)this, i + 0x16, o);

        o = (Struct_1414eee10_o*)NewMM(0x98, ImageSpaceEffectBlur_ctor);
        ((void (*)(void*, unsigned int))(*(const ImageSpaceEffectBlur_vtbl**)o)->vfA)(o, i);
        ((void (*)(void*, bool))(*(const ImageSpaceEffectBlur_vtbl**)o)->vfB)(o, false);
        ((void (*)(void*, bool))(*(const ImageSpaceEffectBlur_vtbl**)o)->vfC)(o, false);
        Put((char*)this, i + 0xf, o);
    }

    Put((char*)this, 0x22, Eff(InlMM(0x1a8, Inl_ISCopy)));
    Put((char*)this, 0x23, Eff(InlMM(0x1a8, Inl_ISCopyDynamicFetchDisabled)));
    Put((char*)this, 0x24, Eff(InlMM(0x1a8, Inl_ISCopyScaleBias)));
    Put((char*)this, 0x25, Eff(InlMM(0x1b8, Inl_ISCopyCustomViewport)));
    Put((char*)this, 0x27, Eff(NewMM(0x1a8, BSImagespaceShaderRefraction_ctor)));
    Put((char*)this, 0x28, Eff(NewMM(0x1a8, BSImagespaceShaderDoubleVision_ctor)));
    Put((char*)this, 0x29, Eff(InlMM(0x1a8, Inl_ISCopyTextureMask)));
    Put((char*)this, 0x2d, Eff(NewMM(0x1a8, BSImagespaceShaderDepthOfField_ctor)));
    Put((char*)this, 0x31, Eff(NewMM(0x1a8, BSImagespaceShaderDistantBlur_ctor)));
    Put((char*)this, 0x2a, Eff(InlMM(0x1a8, Inl_ISMap)));
    Put((char*)this, 0x2b, Eff(NewMM(0x1a8, BSImagespaceShaderWorldMap_ctor)));
    Put((char*)this, 0x2c, Eff(NewMM(0x1a8, ISWorldMapNoSkyBlur_ctor)));
    Put((char*)this, 0x34, Eff(NewMM(0x1a8, BSImagespaceShaderRadialBlur_ctor)));
    Put880(c, (char*)this, 0x35, NewMM(0x1a8, BSImagespaceShaderRadialBlurMedium_ctor));
    Put880(c, (char*)this, 0x36, NewMM(0x1a8, BSImagespaceShaderRadialBlurHigh_ctor));
    Put880(c, (char*)this, 0x26, InlMM(0x1a8, Inl_ISCopyGreyScale));
    Put880(c, (char*)this, 0x37, NewMM(0x1a8, BSImagespaceShaderHDRTonemapBlendCinematic_ctor));
    Put880(c, (char*)this, 0x38, NewMM(0x1a8, BSImagespaceShaderHDRTonemapBlendCinematicFade_ctor));
    Put880(c, (char*)this, 0x39, NewMM(0x1a8, BSImagespaceShaderHDRDownSample16_ctor));
    Put880(c, (char*)this, 0x3a, NewMM(0x1a8, BSImagespaceShaderHDRDownSample4_ctor));
    Put880(c, (char*)this, 0x3b, NewMM(0x1a8, BSImagespaceShaderHDRDownSample16Lum_ctor));
    Put880(c, (char*)this, 0x3c, NewMM(0x1a8, BSImagespaceShaderHDRDownSample4RGB2Lum_ctor));
    Put880(c, (char*)this, 0x3e, NewMM(0x1a8, BSImagespaceShaderHDRDownSample4LightAdapt_ctor));
    Put880(c, (char*)this, 0x3d, NewMM(0x1a8, BSImagespaceShaderHDRDownSample4LumClamp_ctor));
    Put880(c, (char*)this, 0x40, NewMM(0x1a8, BSImagespaceShaderHDRDownSample16LightAdapt_ctor));
    Put880(c, (char*)this, 0x3f, NewMM(0x1a8, BSImagespaceShaderHDRDownSample16LumClamp_ctor));
    Put880(c, (char*)this, 0x41, NewMM(0x1a8, BSImagespaceShaderBlur3_ctor));
    Put880(c, (char*)this, 0x42, NewMM(0x1a8, BSImagespaceShaderBlur5_ctor));
    Put880(c, (char*)this, 0x43, NewMM(0x1a8, BSImagespaceShaderBlur7_ctor));
    Put880(c, (char*)this, 0x44, NewMM(0x1a8, BSImagespaceShaderBlur9_ctor));
    Put880(c, (char*)this, 0x45, NewMM(0x1a8, BSImagespaceShaderBlur11_ctor));
    Put880(c, (char*)this, 0x46, NewMM(0x1a8, BSImagespaceShaderBlur13_ctor));
    Put880(c, (char*)this, 0x47, NewMM(0x1a8, BSImagespaceShaderBlur15_ctor));
    Put880(c, (char*)this, 0x48, NewMM(0x1a8, BSImagespaceShaderNonHDRBlur3_ctor));
    Put880(c, (char*)this, 0x49, NewMM(0x1a8, BSImagespaceShaderNonHDRBlur5_ctor));
    Put880(c, (char*)this, 0x4a, NewMM(0x1a8, BSImagespaceShaderNonHDRBlur7_ctor));
    Put880(c, (char*)this, 0x4b, NewMM(0x1a8, BSImagespaceShaderNonHDRBlur9_ctor));
    Put880(c, (char*)this, 0x4c, NewMM(0x1a8, BSImagespaceShaderNonHDRBlur11_ctor));
    Put880(c, (char*)this, 0x4d, NewMM(0x1a8, BSImagespaceShaderNonHDRBlur13_ctor));
    Put880(c, (char*)this, 0x4e, NewMM(0x1a8, BSImagespaceShaderNonHDRBlur15_ctor));
    Put880(c, (char*)this, 0x4f, NewMM(0x1a8, BSImagespaceShaderBrightPassBlur3_ctor));
    Put880(c, (char*)this, 0x50, NewMM(0x1a8, BSImagespaceShaderBrightPassBlur5_ctor));
    Put880(c, (char*)this, 0x51, NewMM(0x1a8, BSImagespaceShaderBrightPassBlur7_ctor));
    Put880(c, (char*)this, 0x52, NewMM(0x1a8, BSImagespaceShaderBrightPassBlur9_ctor));
    Put880(c, (char*)this, 0x53, NewMM(0x1a8, BSImagespaceShaderBrightPassBlur11_ctor));
    Put880(c, (char*)this, 0x54, NewMM(0x1a8, BSImagespaceShaderBrightPassBlur13_ctor));
    Put880(c, (char*)this, 0x55, NewMM(0x1a8, BSImagespaceShaderBrightPassBlur15_ctor));
    Put880(c, (char*)this, 0x56, InlMM(0x1a8, Inl_ISWaterDisplacementClearSimulation));
    Put880(c, (char*)this, 0x57, NewMM(0x1a8, BSImagespaceShaderWaterDisplacementTexOffset_ctor));
    Put880(c, (char*)this, 0x58, InlMM(0x1a8, Inl_ISWaterDisplacementWadingRipple));
    Put880(c, (char*)this, 0x59, InlMM(0x1a8, Inl_ISWaterDisplacementRainRipple));
    Put880(c, (char*)this, 0x5a, NewMM(0x1a8, BSImagespaceShaderWaterWadingHeightmap_ctor));
    Put880(c, (char*)this, 0x5b, NewMM(0x1a8, BSImagespaceShaderWaterRainHeightmap_ctor));
    Put880(c, (char*)this, 0x5c, NewMM(0x1a8, BSImagespaceShaderWaterBlendHeightmaps_ctor));
    Put880(c, (char*)this, 0x5d, NewMM(0x1a8, BSImagespaceShaderWaterSmoothHeightmap_ctor));
    Put880(c, (char*)this, 0x5e, NewMM(0x1a8, BSImagespaceShaderWaterDisplacementNormals_ctor));
    Put880(c, (char*)this, 0x5f, NewMM(0x1a8, BSImagespaceShaderNoiseScrollAndBlend_ctor));
    Put880(c, (char*)this, 0x60, NewMM(0x1a8, BSImagespaceShaderNoiseNormalmap_ctor));
    Put880(c, (char*)this, 0x62, InlMM(0x1a8, Inl_ISLocalMap));
    Put880(c, (char*)this, 0x63, New9F0(0x1a8, BSImagespaceShaderAlphaBlend_ctor));
    Put880(c, (char*)this, 0x2e, New9F0(0x1a8, BSImagespaceShaderDepthOfFieldFogged_ctor));
    Put880(c, (char*)this, 0x2f, New9F0(0x1a8, BSImagespaceShaderDepthOfFieldSplitScreen_ctor));
    Put880(c, (char*)this, 0x32, New9F0(0x1a8, BSImagespaceShader_ctor_f8b70));
    Put880(c, (char*)this, 0x33, New9F0(0x1a8, BSImagespaceShaderDistantBlurMaskedFogged_ctor));
    Put880(c, (char*)this, 0x61, New9F0(0x1a8, BSUtilityShaderPixelConstants_GetString));
    Put880(c, (char*)this, 0x66, New9F0(0x1a8, BSImagespaceShaderAmbientOcclusion_ctor));
    Put880(c, (char*)this, 0x67, New9F0(0x1a8, BSSkyShaderSamplers_GetString));
    Put880(c, (char*)this, 0x68, Inl9F0(0x1a8, Inl_ISBasicCopy));
    Put880(c, (char*)this, 0x69, New9F0(0x1a8, BSImagespaceShaderISBlur_ctor));
    Put880(c, (char*)this, 0x6a, New9F0(0x1a8, BSImagespaceShaderISVolumetricLightingBlurHCS_ctor));
    Put880(c, (char*)this, 0x6b, New9F0(0x1a8, BSImagespaceShaderISVolumetricLightingBlurVCS_ctor));
    Put880(c, (char*)this, 0x6c, New9F0(0x1a8, BSImagespaceShaderReflectionBlurHCS_ctor));
    Put880(c, (char*)this, 0x6d, New9F0(0x1a8, BSImagespaceShaderReflectionBlurVCS_ctor));
    Put880(c, (char*)this, 0x6e, New9F0(0x1a8, BSImagespaceShaderISParallaxMaskBlurHCS_ctor));
    Put880(c, (char*)this, 0x6f, New9F0(0x1a8, BSImagespaceShader_ctor_ff030));
    Put880(c, (char*)this, 0x70, New9F0(0x1a8, BSImagespaceShaderISDepthOfFieldBlurHCS_ctor));
    Put880(c, (char*)this, 0x71, New9F0(0x1a8, BSImagespaceShaderISDepthOfFieldBlurVCS_ctor));
    Put880(c, (char*)this, 0x72, New9F0(0x1a8, BSImagespaceShaderISCompositeVolumetricLighting_ctor));
    Put880(c, (char*)this, 0x73, New9F0(0x1a8, BSImagespaceShaderISCompositeLensFlare_ctor));
    Put880(c, (char*)this, 0x74, New9F0(0x1a8, BSImagespaceShaderISCompositeLensFlareVolumetricLighting_Ctor));
    Put880(c, (char*)this, 0x75, New9F0(0x1a8, BSImagespaceShaderISCopySubRegionCS_ctor));
    Put880(c, (char*)this, 0x76, Inl9F0(0x1a8, Inl_ISDebugSnow));
    Put880(c, (char*)this, 0x77, New9F0(0x1a8, BSImagespaceShaderISDownsample_ctor));
    Put880(c, (char*)this, 0x78, New9F0(0x1a8, BSImagespaceShaderISDownsampleIgnoreBrightest_ctor));
    Put880(c, (char*)this, 0x79, New9F0(0x1a8, BSImagespaceShaderISDownsampleCS_ctor));
    Put880(c, (char*)this, 0x7a, New9F0(0x1a8, BSImagespaceShaderISDownsampleIgnoreBrightestCS_ctor));
    Put880(c, (char*)this, 0x7b, Inl9F0(0x1a8, Inl_ISExp));
    Put880(c, (char*)this, 0x7c, New9F0(0x1a8, BSImagespaceShaderISIBLensFlares_ctor));
    Put880(c, (char*)this, 0x7d, New9F0(0x1a8, BSImagespaceShaderISLightingComposite_ctor));
    Put880(c, (char*)this, 0x7e, New9F0(0x1a8, BSImagespaceShader_ctor_fe5f0));
    Put880(c, (char*)this, 0x7f, New9F0(0x1a8, BSImagespaceShaderISLightingCompositeMenu_ctor));
    Put880(c, (char*)this, 0x80, Inl9F0(0x1a8, Inl_ISPerlinNoiseCS));
    Put880(c, (char*)this, 0x81, Inl9F0(0x1a8, Inl_ISPerlinNoise2DCS));
    Put880(c, (char*)this, 0x82, New9F0(0x1a8, BSImagespaceShaderReflectionsRayTracing_ctor));
    Put880(c, (char*)this, 0x83, New9F0(0x1a8, BSImagespaceShaderReflectionsDebugSpecMask_ctor));
    Put880(c, (char*)this, 0x84, Inl9F0(0x1a8, Inl_ISSAOBlurH));
    Put880(c, (char*)this, 0x85, Inl9F0(0x1a8, Inl_ISSAOBlurV));
    Put880(c, (char*)this, 0x86, New9F0(0x1a8, ISSAOBlurHCS_ctor));
    Put880(c, (char*)this, 0x87, New9F0(0x1a8, BSImagespaceShaderISSAOBlurVCS_ctor));
    Put880(c, (char*)this, 0x88, New9F0(0x1a8, BSImagespaceShaderISSAOCameraZ_ctor));
    Put880(c, (char*)this, 0x89, New9F0(0x1a8, BSImagespaceShaderISSAOCameraZAndMipsCS_ctor));
    Put880(c, (char*)this, 0x8a, New9F0(0x1a8, BSImagespaceShaderISSAOCompositeSAO_ctor));
    Put880(c, (char*)this, 0x8b, New9F0(0x1a8, BSImagespaceShaderISSAOCompositeFog_ctor));
    Put880(c, (char*)this, 0x8c, New9F0(0x1a8, sub_141500320));
    Put880(c, (char*)this, 0x8d, New9F0(0x1a8, BSImagespaceShaderISMinify_ctor));
    Put880(c, (char*)this, 0x8e, New9F0(0x1a8, BSImagespaceShaderISMinifyContrast_ctor));
    Put880(c, (char*)this, 0x8f, New9F0(0x1a8, BSImagespaceShaderISSAORawAO_ctor));
    Put880(c, (char*)this, 0x90, New9F0(0x1a8, BSImagespaceShaderISSAORawAONoTemporal_ctor));
    Put880(c, (char*)this, 0x91, New9F0(0x1a8, BSImagespaceShaderISSAORawAOCS_ctor));
    PutAA0((char*)this, 0x92, Eff(Inl9F0(0x1a8, Inl_ISSILComposite)));
    PutAA0((char*)this, 0x93, Eff(New9F0(0x1a8, BSImagespaceShaderISSILRawInd_ctor)));
    PutAA0((char*)this, 0x94, Eff(New9F0(0x1a8, BSImagespaceShaderISSimpleColor_ctor)));
    PutAA0((char*)this, 0x95, Eff(New9F0(0x1a8, BSImagespaceShader_ctor_fcde0)));
    PutAA0((char*)this, 0x96, Eff(New9F0(0x1a8, BSImagespaceShaderISSnowSSS_ctor)));
    PutAA0((char*)this, 0x97, Eff(New9F0(0x1a8, BSImagespaceShader_ctor_01750)));
    PutAA0((char*)this, 0x98, Eff(New9F0(0x1a8, ISTemporalAA_UI_ctor)));
    PutAA0((char*)this, 0x99, Eff(New9F0(0x1a8, BSImagespaceShaderISTemporalAA_Water_ctor)));
    PutAA0((char*)this, 0x9a, Eff(Inl9F0(0x1a8, Inl_ISUpsampleDynamicResolution)));
    PutAA0((char*)this, 0x9b, Eff(New9F0(0x1a8, BSImagespaceShaderISWaterBlend_ctor)));
    PutAA0((char*)this, 0x9c, Eff(Inl9F0(0x1a8, Inl_ISUnderwaterMask)));

    // composite effects built from the shader slots
    void* mem;
    mem = MemoryManager_Allocate_0b9f0(0x10);
    self_->unk168 = mem ? sub_14153dd30(mem, Sh((char*)this, 0x66)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x10);
    self_->unk170 = mem ? CompositeImageSpaceEffect_ctor_3df40(mem, Sh((char*)this, 0x67)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x10);
    self_->unk178 = mem ? sub_14153e420(mem, Sh((char*)this, 0x68)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x88);
    self_->unk180 =
        mem ? BSImageSpace_Init_IBLF(mem, Sh((char*)this, 0x69), Sh((char*)this, 0x77), Sh((char*)this, 0x78), Sh((char*)this, 0x79), Sh((char*)this, 0x7a), Sh((char*)this, 0x7c)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x48);
    self_->unk188 = mem ? sub_141540300(mem, Sh((char*)this, 0x6a), Sh((char*)this, 0x6b), Sh((char*)this, 0x6c), Sh((char*)this, 0x6d), Sh((char*)this, 0x6e),
                                        Sh((char*)this, 0x6f), Sh((char*)this, 0x70), Sh((char*)this, 0x71))
                        : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x20);
    self_->unk190 = mem ? sub_141540ac0(mem, Sh((char*)this, 0x72), Sh((char*)this, 0x73), Sh((char*)this, 0x74)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x68);
    self_->unk198 = mem ? sub_141540d80(mem, Sh((char*)this, 0x75)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x10);
    self_->unk1A0 = mem ? sub_141540fa0(mem, Sh((char*)this, 0x76)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x18);
    self_->unk1A8 = mem ? sub_1415410e0(mem, Sh((char*)this, 0x7b)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x20);
    self_->unk1B0 = mem ? sub_141541210(mem, Sh((char*)this, 0x7d), Sh((char*)this, 0x7e), Sh((char*)this, 0x7f)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x18);
    self_->unk1B8 = mem ? sub_141541630(mem, Sh((char*)this, 0x80), Sh((char*)this, 0x81)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x38);
    self_->unk1C0 = mem ? InitReflectionsRayTracingHelper(mem, Sh((char*)this, 0x82), Sh((char*)this, 0x83)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x70);
    self_->unk1C8 = mem ? BSImageSpaceShaderISComposite_ctor(mem, Sh((char*)this, 0x84), Sh((char*)this, 0x85), Sh((char*)this, 0x88), Sh((char*)this, 0x8a), Sh((char*)this, 0x8b),
                                                             Sh((char*)this, 0x8c), Sh((char*)this, 0x8d), Sh((char*)this, 0x8e), Sh((char*)this, 0x8f), Sh((char*)this, 0x90))
                        : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x38);
    self_->unk1D0 = mem ? sub_1415434c0(mem, Sh((char*)this, 0x86), Sh((char*)this, 0x87), Sh((char*)this, 0x89), Sh((char*)this, 0x91)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x18);
    *(void**)&self_->unk1D8 = mem ? sub_141543d00(mem, Sh((char*)this, 0x92), Sh((char*)this, 0x93)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x40);
    self_->unk1E0 = mem ? BSImagespaceShaderComposite_ctor(mem, Sh((char*)this, 0x94), Sh((char*)this, 0x95)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x30);
    self_->unk1E8 = mem ? CompositeImageSpaceEffect_ctor_44a80(mem, Sh((char*)this, 0x96)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x40);
    self_->unk1F0 = mem ? ImageSpaceEffectComposite_ctor(mem, Sh((char*)this, 0x97), Sh((char*)this, 0x98), Sh((char*)this, 0x99)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x10);
    self_->unk1F8 = mem ? sub_141546490(mem, Sh((char*)this, 0x9a)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x10);
    self_->unk200 = mem ? sub_1415466c0(mem, Sh((char*)this, 0x9b)) : nullptr;
    mem = MemoryManager_Allocate_0b9f0(0x18);
    self_->unk208 = mem ? sub_141546e60(mem, Sh((char*)this, 0x9c)) : nullptr;

    PutAA0((char*)this, 0x64, Eff(New9F0(0x298, BSImagespaceShaderLensFlare_ctor)));
    PutAA0((char*)this, 0x65, Eff(New9F0(0x1e8, BSLensFlareVisibilityShader_ctor)));
    PutAA0((char*)this, 0x9d, Eff(New9F0(0x1a8, BSImagespaceShaderWaterDisplacementWadingRipple_ctor)));
}

// sub_1414ed370  name: ImageSpaceManager::ImageSpaceManager  // src: FO4_PDB (ImageSpaceManager::ImageSpaceManager, callerprop sim 0.62)
// sub_1414ed370: construct the image-space effect manager at self (zeroed fields, NiTPrimitiveArray<ImageSpaceEffect*>
// of 0x9f slots, defaults), then run the init helper.
void* ImageSpaceManager::Construct_1414ed370() {
    SKD_FN(1414ed370);
    Struct_1414ed370_base* self /* src: GUESS (medium) */ = (Struct_1414ed370_base*)this;
    try {
        Struct_1414ed370_base* base = self;  // src: GUESS (medium)
        base->unk00 = 0;
        base->unk08 = 0;
        base->unk10 = 0;
        base->unk18 = 0;
        // embedded array object at +0x20, vtable swapped after its slots are set up
        Struct_1414ed370_embedded* embedded = (Struct_1414ed370_embedded*)&base->effects;  // src: GUESS (medium)
        embedded->vtbl = vtbl_141b32938;
        base->effectCapacity = 0x9F;
        base->unk34 = 0x10000;
        embedded->elements = crt_NiMalloc(0x4F8);
        embedded->vtbl = vtbl_141b32948;
        base->unk38 = 0;
        base->unk40 = 0xFFFFFFFFu;
        base->unk48 = 0;
        base->unk50 = 0;
        base->unk58 = 0;
        base->unk78 = 0;
        base->unk80 = 0xFFFFFFFFu;
        *(void**)&base->unk84 = 0;
        base->unk8C = 0;
        base->unk90 = 0;
        base->unk98 = 0;
        base->unkA0 = 0;
        base->unkA8 = 0;
        base->unkB0 = 0;
        base->unkB8 = 0;
        base->unkC0 = 0;
        ImageSpaceBaseData_ctor(&base->baseData);
        base->unk210 = 1;
        base->unk218 = 0;
        ImageSpaceManager_Initialize(self);  // src: GUESS (low)
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1414ed620  name: ImageSpaceManager::Initialize  // src: LE_MAP (?Initialize@ImageSpaceManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414ed620: one-time initialiser of a renderer/image-space owner object: builds a resource via sub_141017bb0 (refcounted
// store at +0x48), calls vtable slot 2 on the 0x22 children at +0x28, registers two globals with a manager, resets state.
unsigned ImageSpaceManager::Initialize() {
    SKD_FN(1414ed620);
    TagScope_1414ed620 outer;
    if (!*(char*)&this->initEffects) {
        this->InitEffects();
        {
            TagScope_1414ed620 t1;
            __m128 firstPosition = _mm_load_ps((const float*)kVec4_Neg1_1_0_Neg1);
            __m128 secondPosition = _mm_load_ps((const float*)kVec4_Neg1_0_1_Neg1);
            __m128 thirdPosition = _mm_load_ps((const float*)kVec4_0_1_1_0);
            __m128 firstVector = _mm_load_ps((const float*)kVec4_0_0_0_1);
            __m128 secondVector = _mm_load_ps((const float*)kVec4_1_1_1_0);
            __m128 positions[3];
            __m128 vectors[2];
            _mm_storeu_ps((float*)&positions[0], firstPosition);
            _mm_storeu_ps((float*)&positions[1], secondPosition);
            _mm_storeu_ps((float*)&positions[2], thirdPosition);
            _mm_storeu_ps((float*)&vectors[0], firstVector);
            _mm_storeu_ps((float*)&vectors[1], secondVector);
            unsigned layout[3];
            layout[0] = 0x10000;
            layout[1] = 2;
            layout[2] = 0x30002;
            BSTriShape* resource = BSTriShape_Create(2, layout, 4, (const NiPoint3*)positions, vectors, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);  // src: GUESS (medium) (built resource)
            volatile int* oldResource = (volatile int*)*(void**)&this->screenTriShape;  // src: GUESS (medium) (previous refcounted value)
            if (oldResource != (volatile int*)resource) {
                if (resource)
                    _InterlockedIncrement((volatile long*)&resource->_refCount);
                this->screenTriShape = resource;
                if (oldResource && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldResource)->_refCount, -1) == 1)
                    ((NiRefObject*)oldResource)->DeleteThis();
            }
        }
        *(char*)&this->initEffects = 1;
        for (long long childOffset = 0; childOffset < 0x110; childOffset += 8) {  // src: GUESS (medium) (walks 0x22 child slots)
            long long* child = *(long long**)(childOffset + (long long)this->effects.data);  // src: GUESS (medium) (child object)
            if (child)
                ((ImageSpaceEffect*)child)->Setup(this, nullptr);
        }
        {
            TagScope_1414ed620 t2;
            long long pendingPtr0 = g_ImageSpaceManager_Initialize_qword;  // src: GUESS (low) (global handle released below)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)pendingPtr0, 0);
            long long pendingPtr1 = g_ImageSpaceManager_Initialize_qword_2;  // src: GUESS (low) (global handle released below)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)pendingPtr1, 0);
        }
        (*(long long*)&this->refractionTint.red) = 0;
        *(int*)&this->refractionTint.blue = 0;
        this->refractionTint.alpha = 0.3f;
        memset(ImageSpaceManager_kInitBaseData, 0, 0x50);
        g_ImageSpaceManager_Initialize_float = 0x3f800000;
        *(void**)&this->currentBaseData = ImageSpaceManager_kInitBaseData;
        {
            LockScope lk(g_ImageSpaceManager_data);
            ((unsigned int (*)(void* p))sub_141536f50)(&this->data);
            long long fallbackValue = (long long)this->overrideBaseData;  // src: GUESS (low) (value passed to sub_141536f80)
            if (!fallbackValue)
                fallbackValue = (long long)*(void**)&this->currentBaseData;
            ((void (*)(void* p, const void* v))ImageSpaceData_SetBaseData)(&this->data, (const void*)fallbackValue);
            ((unsigned int (*)(void* p))sub_141536f50)(&this->data);
        }
        ((*(long long*)&this->rect)) = -1;
        (((Struct_1414ed620_self_2*)this)->rectEnd) = -1;
        this->mainTarget = 1;
        this->pingPongTarget = 2;
        *(int*)&this->debugDisplayTarget = -1;
        this->unk68 = 0;
        *(long long*)&this->unk6C = 2;
        this->unk74 = 1.0f;
    }
    return outer.old;
}

// sub_1414edaa0  name: ImageSpaceManager::AddEffect  // src: FO4_PDB (?AddEffect@ImageSpaceManager@@QEAAXW4ImageSpaceEffectEnum@1@PEAVImageSpaceEffect@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 9.1)
// sub_1414edaa0: image-space effect manager -- store an effect into slot idx of its NiTPrimitiveArray (+0x20):
// data +0x28, size u16 +0x32, element count u16 +0x34 (inlined SetAt).
void ImageSpaceManager::AddEffect(unsigned idx /* src: GUESS (high) */, void* p__p) {
    SKD_FN(1414edaa0);
    Opaque_1414edaa0_p* p /* src: GUESS (medium) */ = (Opaque_1414edaa0_p*)p__p;
    unsigned short& size = this->effects.freeIdx;  // src: GUESS (medium)
    unsigned short& count = this->effects.size;  // src: GUESS (medium)
    if (idx >= size) {
        // Growing past the end: extend size and count the new entry if non-null.
        size = idx + 1;
        if (p)
            ++count;
        (((void**)this->effects.data))[idx] = p;
        return;
    }
    void** base = (void**)this->effects.data;  // src: GUESS (medium)
    // Keep the non-null element count in sync with the slot's old/new occupancy.
    if (p) {
        if (!base[idx])
            ++count;
    } else if (base[idx]) {
        --count;
    }
    base[idx] = p;
}

// sub_1414edb70  name: ImageSpaceManager::ReloadShaders  // src: LE_MAP (?ReloadShaders@ImageSpaceManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long ImageSpaceManager::ReloadShaders() {
    SKD_FN(1414edb70);
    Struct_14043c9d0* self = (Struct_14043c9d0*)this;
    s64 off = 0x110;  // src: GUESS (medium) byte offset of the next array slot
    s64 remaining = 0x7d;  // src: GUESS (medium) loop count, 125 slots
    Struct_1414ea2d0* container;  // src: GUESS (medium) array holder read from self+0x28
    do {
        // Reload the holder each pass, since a flush call may replace it.
        container = self->effects;
        char* entry = *(char**)((char*)container + off);  // src: GUESS (medium) element pointer
        if (entry) {
            entry -= 0x90;  // element sits 0x90 bytes before its base sub-object
            (*(void (**)(void*, long long))(*(char**)entry + 0x48))(entry, 0);
            container = self->effects;
        }
        off += 8;
        --remaining;
    } while (remaining);
    char* tail = (char*)container->unk10;  // src: GUESS (medium) trailing element
    char* tailObj = tail - 0x90;  // src: GUESS (medium) base object of tail
    if (!tail) tailObj = 0;
    return (*(long long (**)(void*))(*(char**)tailObj + 0x48))(tailObj);
}

// sub_1414ee1c0  name: ImageSpaceManager::RenderEffect  // src: FO4_PDB (order: between 1414ed370 and 1414eeb20; position, no other candidate close, 1 direct neighbour paired; FO4 size 258, here 230)
// Binds a single resource entry at slot 0 and invokes the shader stage virtual call.
void ImageSpaceManager::RenderEffect(unsigned int index /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, ImageSpaceShaderParam* renderParam /* src: GUESS (low) */) {
    SKD_FN(1414ee1c0);
    TagScope_1414ee1c0 tag(0x21);  // src: GUESS (low) scoped TLS tag for this call
    ImageSpaceEffect* resource = (ImageSpaceEffect*)((char**)this->effects.data)[index];  // src: GUESS (medium) slot table entry
    EntryObj entry(arg);  // src: GUESS (medium) RAII wrapper around the bound entry
    if (resource) {
        resource->SetEffectTexture(0, (char*)&entry, 0);
        u64 off = this->useAlternateShape ? 0x50 : 0x48;  // src: GUESS (low) selects one of two this-relative slots
        BSTriShape* rdx_val = (BSTriShape*)*(void**)((char*)this + off);  // src: GUESS (low) value fetched from the selected slot
        resource->Render(rdx_val, renderParam);
        resource->SetEffectTexture(0, nullptr, 0);
    }
}

// sub_1414eeb20  name: ImageSpaceManager::GetConsoleBaseData  // src: LE_MAP (?GetConsoleBaseData@ImageSpaceManager@@QAEPAUImageSpaceBaseData@@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Lazily allocates and copies a 0x50-byte block from this+0xA8 to this+0xC0, sets this+0xB0 to it, and returns it.
void* ImageSpaceManager::GetConsoleBaseData() {
    SKD_FN(1414eeb20);
    Struct_14043c9d0* self = (Struct_14043c9d0*)this;
    TagScope_1414eeb20 scope(0x21);
    Block50* p = (Block50*)self->consoleBaseData;
    if (!p) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Block50* mem = (Block50*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sizeof(Block50), 0, false);
        if (mem) {
            *mem = *(const Block50*)self->unkA8;
            p = mem;
        } else {
            p = nullptr;
        }
        self->consoleBaseData = p;
    }
    self->unkB0 = p;
    return p;
}

// sub_1414eed20  name: ImageSpaceManager::GetRadialBlurCenterFromWorldBound  // src: FO4_PDB (order: between 1414eeb20 and 1414f43e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 19, here 19)
// sub_1414eed20: forwards (a1, a2) plus address of a 1-byte stack local to sub_141566070
// static
__int64 ImageSpaceManager::GetRadialBlurCenterFromWorldBound(__int64 ctx /* src: GUESS (low) */, __int64 arg /* src: GUESS (low) */) {
    SKD_FN(1414eed20);
    alignas(8) char outFloat[4];  // src: GUESS (high) sub_141566070 stores a float through r8
    return ImageSpaceEffectRadialBlur_GetBoundParams(ctx, arg, outFloat);
}

// sub_1414f4220  name: ImageSpaceManager::ShutdownEffects  // src: FO4_PDB (order: between 1414eeb20 and 1414f43e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 208, here 208)
// sub_1414f4220: release/clear 0x9F pointer slots at this+0x28, then reset count at +0x32
void ImageSpaceManager::ShutdownEffects() {
    SKD_FN(1414f4220);
    Struct_1414f4220_self* self /* src: GUESS (medium) */ = (Struct_1414f4220_self*)this;
    for (int i = 0; i < 0x9f; ++i) {  // src: GUESS (medium)
        unsigned off = (unsigned)i * 8;  // src: GUESS (medium)
        void* obj = *(void**)(self->effects + off);  // src: GUESS (medium)
        if (obj) {
            (*(void (**)(void*))(*(char**)obj + 0x18))(obj);
            ((PolymorphicObject*)obj)->DeletingDtor(1);
            unsigned short cnt = self->count;  // src: GUESS (low)
            char* arr = self->effects;  // src: GUESS (medium)
            if ((unsigned)i < cnt) {
                if (*(void**)(arr + off))
                    --self->effectCount;
            } else {
                self->count = i + 1;
            }
            *(void**)(arr + off) = 0;
        }
    }
    for (unsigned short j = 0; j < self->count;) {  // src: GUESS (medium)
        char* arr = self->effects;  // src: GUESS (medium)
        unsigned idx = j;  // src: GUESS (medium)
        j++;
        *(void**)(arr + idx * 8) = 0;
    }
    *(unsigned*)&self->count = 0;
}

// sub_1414eeaf0  name: ImageSpaceManager::SetBaseData  // src: FO4_PDB (ImageSpaceManager::SetBaseData, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
void ImageSpaceManager::SetCurrentBaseData(unsigned long long b) {
    SKD_FN(1414eeaf0);
    *(unsigned long long*)&this->currentBaseData = b;
}

// sub_1414eeb00  name: ImageSpaceManager::SetOverrideBaseData  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void ImageSpaceManager::SetOverrideBaseData(unsigned long long b) {
    SKD_FN(1414eeb00);
    *(unsigned long long*)&this->overrideBaseData = b;
}

// sub_1414eeb10  name: ImageSpaceManager::SetUnderwaterBaseData  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void ImageSpaceManager::SetUnderwaterBaseData(unsigned long long b) {
    SKD_FN(1414eeb10);
    *(unsigned long long*)&this->underwaterBaseData = b;
}

// sub_1414eedd0  name: ImageSpaceManager::HasUnderwaterSplitterGeom  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool ImageSpaceManager::HasUnderwaterSplitterGeom() {
    SKD_FN(1414eedd0);
    return this->underwaterSplitterGeom != nullptr;
}

// sub_1414ed480  name: ImageSpaceManager::Shutdown  // src: GUESS (confidence: low) (releases 0x9F slot entries and two refcounted members, clears the init flag at +0x38, then resets th)
void ImageSpaceManager::Shutdown() {
    SKD_FN(1414ed480);
    Struct_14043c9d0* self /* src: GUESS (medium) */ = (Struct_14043c9d0*)this;
    unsigned slot;  // src: GUESS (low)
    if (self->unk38) {
        for (slot = 0; (int)slot < 0x9F; ++slot) {
            char* entry = (char*)(((void**)self->effects))[slot];  // src: GUESS (low)
            if (entry) {
                ((ImageSpaceEffect*)entry)->ShutDown();  // class: GUESS (confidence: medium) (read, not recorded)
                ((PolymorphicObject*)entry)->DeletingDtor(1);
                if (slot < self->effectSlotEnd) {
                    if ((((void**)self->effects))[slot]) self->unk34 += 0xffff;
                } else {
                    self->effectSlotEnd = slot + 1;
                }
                (((void**)self->effects))[slot] = 0;
            }
        }
        for (unsigned short clearIdx = 0; clearIdx < self->effectSlotEnd; ++clearIdx)  // src: GUESS (medium)
            (((void**)self->effects))[clearIdx] = 0;
        *(unsigned int*)&self->effectSlotEnd = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_14043c9d0)
        NiRefObject* refAt48 = (NiRefObject*)self->unk48;  // src: GUESS (medium)
        if (refAt48) {
            self->unk48 = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refAt48->_refCount, -1) == 1)
                refAt48->DeleteThis();
        }
        NiRefObject* refAt50 = (NiRefObject*)self->unk50;  // src: GUESS (medium)
        if (refAt50) {
            self->unk50 = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refAt50->_refCount, -1) == 1)
                refAt50->DeleteThis();
        }
        // BSGraphics_ReleaseTwoBuffers
        ImageSpaceShaderParam_ClearConstantGroup(&g_ImageSpaceShaderParam);
        self->unk38 = 0;
        operator_delete_sized(self->consoleBaseData, 0x50);
    }
    // ReleaseRefCountedSlot on the embedded member at +0x78
    ReleaseRefCountedSlot_54ed0(&self->unk78[0]);
    NiRefObject* refAt50Tail = (NiRefObject*)self->unk50;  // src: GUESS (medium)
    if (refAt50Tail && _InterlockedExchangeAdd((volatile long*)&refAt50Tail->_refCount, -1) == 1)
        refAt50Tail->DeleteThis();
    NiRefObject* refAt48Tail = (NiRefObject*)self->unk48;  // src: GUESS (medium)
    if (refAt48Tail && _InterlockedExchangeAdd((volatile long*)&refAt48Tail->_refCount, -1) == 1)
        refAt48Tail->DeleteThis();
    self->unk20 = NiTArray_ImageSpaceEffect_Ptr_NiTMallocInterface_ImageSpaceEffect_Ptr_vftable;
    crt_NiFree((char*)self->effects);
}

// sub_1414ed950  name: ImageSpaceManager::InitGeometry  // src: LE_MAP (?InitGeometry@ImageSpaceManager@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 4.4 above the next one)
// Clears the 0x9F-slot object table and two refcounted members when the dirty flag at +0x38 is set, then calls sub_1415a743c.
__int64 ImageSpaceManager::InitGeometry() {
    SKD_FN(1414ed950);
    Struct_1414ed950_base* self /* src: GUESS (high) (object the function operates on) */ = (Struct_1414ed950_base*)this;
    Struct_1414ed950_base* base = self;  // src: GUESS (high) (alias of self, byte-offset access)
    __int64 callResult;  // src: GUESS (low) (return value of sub_1415a743c, only set on the dirty path)
    if (base->initEffects) {
        int slot;  // src: GUESS (medium) (loop index over 0x9F table slots)
        for (slot = 0; slot < 0x9F; ++slot) {
            size_t byteOffset = (size_t)(unsigned)slot * 8;  // src: GUESS (medium) (8-byte pointer stride)
            void* entry = *(void**)((char*)base->table + byteOffset);  // src: GUESS (medium) (table entry)
            if (entry) {
                (*(void (**)(void*))(*(char**)entry + 0x18))(entry);
                ((PolymorphicObject*)entry)->DeletingDtor(1);
                char* table = (char*)base->table;  // src: GUESS (medium) (object table base pointer)
                if ((unsigned)slot < base->freeIndex) {
                    if (*(void**)(table + byteOffset))
                        --base->count;
                } else {
                    base->freeIndex = slot + 1;
                }
                *(void**)(table + byteOffset) = 0;
            }
        }
        unsigned short cursor = 0;  // src: GUESS (low) (sweep index for clearing used slots)
        while (cursor < base->freeIndex) {
            unsigned idx = cursor;  // src: GUESS (low) (current sweep slot)
            cursor = cursor + 1;
            ((void**)base->table)[(size_t)idx] = 0;
        }
        *(unsigned int*)&base->freeIndex = 0;
        NiRefObject* refA = (NiRefObject*)base->refA;  // src: GUESS (medium) (refcounted member at +0x48)
        if (refA) {
            base->refA = 0;
            // Release: drop the refcount, and destroy when it was the last reference.
            if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
                refA->DeleteThis();
        }
        NiRefObject* refB = (NiRefObject*)base->refB;  // src: GUESS (medium) (refcounted member at +0x50)
        if (refB) {
            base->refB = 0;
            // Release: drop the refcount, and destroy when it was the last reference.
            if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
                refB->DeleteThis();
        }
        ImageSpaceShaderParam_ClearConstantGroup(&g_ImageSpaceShaderParam);
        void* handle = base->consoleBaseData;  // src: GUESS (low) (handle passed to sub_1415a743c)
        base->initEffects = 0;  // clear dirty flag
        callResult = ((__int64 (*)(void*, unsigned))operator_delete_sized)(handle, 0x50);
        return callResult;  // src: GUESS (low)
    }
    return callResult;  // src: GUESS (low)
}

// sub_1414edb20  name: ImageSpaceManager::SetupEffects  // src: FO4_PDB (order: between 1414ed370 and 1414eeb20; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 65, here 65)
// sub_1414edb20: for each 8-byte slot in the table at [a1+0x28] (0x110 bytes), call vfunc+0x10 with (slot, a1, 0) if non-null.
void ImageSpaceManager::SetupEffects() {
    SKD_FN(1414edb20);
    Struct_1414edb20_self* self /* src: GUESS (medium) */ = (Struct_1414edb20_self*)this;
    for (long long offset = 0; offset < 0x110; offset += 8) {  // 0x110 bytes = 34 slots
        char* table = (char*)self->table;  // table pointer stored at +0x28 (src: GUESS (low))
        void* slot = *(void**)(table + offset);  // src: GUESS (medium)
        if (slot)
            (*(void (**)(void*, void*, int))(*(char**)slot + 0x10))(slot, self, 0);  // slot vfunc +0x10 (vtbl slot 2)
    }
}

// sub_1414edfd0  name: ImageSpaceManager::ValidateResourceId  // src: GUESS (confidence: low) (chains lookups through three member pointers, returns resolved id, reports mismatch vs expected to e)
// sub_1414edfd0: calls chain on a1 members; if a3 != result, reports via sub_1414ee060, else returns result.
// body: MUDCRAB (unmapped/support/Obj14edfd0.cpp)
void ImageSpaceManager::ValidateResourceId(s64 key /* src: GUESS (low) */, int expected /* src: GUESS (medium) */) {
    SKD_FN(1414edfd0);
    unsigned int id = ImageSpaceEffectTemporalAA_Render(this->BSImagespaceShaderISSILComposite, key, 2);  // src: GUESS (low)
    ImageSpaceEffectDepthOfField_Render_3e620(this->BSImagespaceShaderISBlur, id, id);
    unsigned int resolved = sub_141540ae0(this->BSImagespaceShaderISCompositeVolumetricLighting, id, id);  // src: GUESS (low)
    // Mismatch against the expected value is reported to the error sink.
    if (expected != (int)resolved)
        ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, 0x22, resolved, expected, 0);  // src: GUESS (low)
}

// sub_1414ee2b0  name: ImageSpaceManager::RenderShapeWithBoundResources  // src: GUESS (confidence: low) (binds two entries to slots 0/1, calls vtable Render on a shape, then unbinds)
// locals: src: GUESS (confidence: medium) (named from their use)
// Binds two resource entries at slots 0 and 1 and invokes the shader stage virtual call.
void ImageSpaceManager::RenderShapeWithBoundResources(ImageSpaceEffect* imageSpaceEffect /* src: GUESS (high) */, unsigned int argA /* src: GUESS (low) */, unsigned int argB /* src: GUESS (low) */, void* paramBlock__p) {
    SKD_FN(1414ee2b0);
    Struct_1414ee2b0_ctx* ctx /* src: GUESS (low) */ = (Struct_1414ee2b0_ctx*)this;
    Struct_1414ee2b0_paramBlock* paramBlock /* src: GUESS (medium) */ = (Struct_1414ee2b0_paramBlock*)paramBlock__p;
    TagScope_1414ee2b0 tag(0x21);  // src: GUESS (low) (allocation tag scoped to this call)
    EntryRaw firstEntry;  // src: GUESS (low)
    EntryRaw secondEntry;  // src: GUESS (low)
    firstEntry.ptr = nullptr;
    __m128i initBlock = _mm_load_si128(&kMask_F000);  // src: GUESS (low)
    firstEntry.data = initBlock;
    firstEntry.flag = 0;
    secondEntry.ptr = nullptr;
    secondEntry.data = initBlock;
    secondEntry.flag = 0;

    Guard1 g1(&firstEntry, argA);  // src: GUESS (low)
    Guard1 g2(&secondEntry, argB);  // src: GUESS (low)

    if (imageSpaceEffect) {
        imageSpaceEffect->SetEffectTexture(0, (char*)&secondEntry, 0);
        unsigned int extra = paramBlock ? paramBlock->unk08 : 0;  // src: GUESS (low)
        imageSpaceEffect->SetEffectTexture(1, (char*)&firstEntry, extra);
        uint64_t offset = ctx->useAlternateShape ? 0x50 : 0x48;  // src: GUESS (medium)
        BSTriShape* shape = (BSTriShape*)*(void**)((char*)ctx + offset);  // src: GUESS (medium)
        imageSpaceEffect->Render(shape, (ImageSpaceEffectParam*)paramBlock);
        imageSpaceEffect->SetEffectTexture(0, nullptr, 0);
        imageSpaceEffect->SetEffectTexture(1, nullptr, 0);
    }
}

// sub_1414ee400  name: ImageSpaceManager::BindSlotsAndInvokeTarget  // src: GUESS (confidence: low) (binds three slot entries on target, calls its vtable+8 with ctx and arg, then unbinds)
// Binds three integer parameters as temporary entries on a target object and invokes its virtual method +0x8.
void ImageSpaceManager::BindSlotsAndInvokeTarget(ImageSpaceEffect* target /* src: GUESS (high) */, int slotA /* src: GUESS (low) */, int slotB /* src: GUESS (low) */, int slotC /* src: GUESS (low) */, __int64 arg /* src: GUESS (low) */) {
    SKD_FN(1414ee400);
    char* owner /* src: GUESS (medium) */ = (char*)this;
    TagScope_1414ee400 tag(0x21);
    Entry entry1;  // src: GUESS (medium)
    Entry entry2;  // src: GUESS (medium)
    Entry entry0;  // src: GUESS (medium)
    ImageSpaceTexture_SetTextureRenderTarget(&entry1, slotA);
    ImageSpaceTexture_SetTextureRenderTarget(&entry2, slotB);
    ImageSpaceTexture_SetTextureRenderTarget(&entry0, slotC);
    if (target) {
        // Bind entries 0..2 on the target, call its vtable slot 1, then clear the bindings.
        target->SetEffectTexture(0, reinterpret_cast<char*>(&entry0), 0);
        target->SetEffectTexture(1, reinterpret_cast<char*>(&entry1), 0);
        target->SetEffectTexture(2, reinterpret_cast<char*>(&entry2), 0);
        __int64 ctx = *reinterpret_cast<__int64*>(owner + (owner[0x58] ? 0x50 : 0x48));  // src: GUESS (low)
        ((void (*)(char*, long long, long long))(*(const ImageSpaceEffect_vtbl**)((char*)target))->Render)((char*)target, ctx, arg);  // class: GUESS (confidence: medium) (read, not recorded)
        target->SetEffectTexture(0, nullptr, 0);
        target->SetEffectTexture(1, nullptr, 0);
        target->SetEffectTexture(2, nullptr, 0);
    }
}

// sub_1414ee590  name: ImageSpaceManager::BSGraphics_BindTargetAndRender  // src: GUESS (confidence: low) (indexes self+0x28 table for a target, binds two slots, calls vtable+8, unbinds; caller is UI code)
// locals: src: GUESS (confidence: medium) (named from their use)
// Looks up a target object by index, binds two temporary entries (pointer and int), and invokes virtual method +0x8.
// body: MUDCRAB (unmapped/support/FreeFunction_14ee870.cpp)
void ImageSpaceManager::BSGraphics_BindTargetAndRender(unsigned int index /* src: GUESS (medium) */, NiSourceTexture* value /* src: GUESS (low) */, int flag /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(1414ee590);
    Struct_14043c9d0* self /* src: GUESS (medium) */ = (Struct_14043c9d0*)this;
    TagScope_1414ee590 tag(0x21);
    ImageSpaceEffect* target = (ImageSpaceEffect*)*reinterpret_cast<char**>((char*)&((unsigned long long*)self->effects)[index]);  // src: GUESS (medium)
    TagScope_1414ee590 tag2(0x21);
    Entry_1414ee590 textureEntry;
    Entry_1414ee590 targetEntry;
    BSTSmartPointer_Assign_54fe0(&textureEntry, value);
    ((void (*)(void* self, int flag /* src: GUESS (low) */))ImageSpaceTexture_SetTextureRenderTarget)(&targetEntry, flag);
    if (target) {
        target->SetEffectTexture(0, reinterpret_cast<char*>(&targetEntry), 0);
        target->SetEffectTexture(1, reinterpret_cast<char*>(&textureEntry), 0);
        __int64 ctx = *reinterpret_cast<__int64*>((char*)self + (self->unk58 == 0 ? 0x48 : 0x50));  // src: GUESS (low)
        target->Render((BSTriShape*)ctx, (ImageSpaceEffectParam*)extra);
        target->SetEffectTexture(0, nullptr, 0);
        target->SetEffectTexture(1, nullptr, 0);
    }
}

// sub_1414ee6d0  name: ImageSpaceManager::BindAndDispatchTarget  // src: GUESS (confidence: low) (binds three entries to a looked-up target, calls its vtable+8 with context, then clears the bindings)
// locals: src: GUESS (confidence: medium) (named from their use)
// Looks up a target object by index, binds three temporary entries (two pointers and one int), and invokes virtual method +0x8.
void ImageSpaceManager::BindAndDispatchTarget(unsigned int index /* src: GUESS (medium) */, void* src1__p, void* src2__p, int value /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(1414ee6d0);
    Struct_1414ee6d0_self* self /* src: GUESS (medium) */ = (Struct_1414ee6d0_self*)this;
    Opaque_1414ee6d0_src1* src1 /* src: GUESS (low) */ = (Opaque_1414ee6d0_src1*)src1__p;
    Opaque_1414ee6d0_src2* src2 /* src: GUESS (low) */ = (Opaque_1414ee6d0_src2*)src2__p;
    TagScope_1414ee6d0 tag(0x21);  // src: GUESS (low)
    ImageSpaceEffect* target = (ImageSpaceEffect*)*reinterpret_cast<char**>((char*)&((unsigned long long*)self->effects)[index]);  // src: GUESS (medium)
    Entry_1414ee6d0 firstEntry;  // src: GUESS (low)
    Entry_1414ee6d0 secondEntry;  // src: GUESS (low)
    Entry_1414ee6d0 targetEntry;  // src: GUESS (low)
    ((void (*)(void* self, NiSourceTexture* p))BSTSmartPointer_Assign_54fe0)(&firstEntry, (NiSourceTexture*)src1);
    ((void (*)(void* self, NiSourceTexture* p))BSTSmartPointer_Assign_54fe0)(&secondEntry, (NiSourceTexture*)src2);
    ImageSpaceTexture_SetTextureRenderTarget(&targetEntry, value);
    if (target) {
        // Bind the three entries to the target's slots 0..2 before dispatch.
        target->SetEffectTexture(0, reinterpret_cast<char*>(&targetEntry), 0);
        target->SetEffectTexture(1, reinterpret_cast<char*>(&firstEntry), 0);
        target->SetEffectTexture(2, reinterpret_cast<char*>(&secondEntry), 0);
        __int64 ctx = *reinterpret_cast<__int64*>((char*)self + (self->useAlternateShape ? 0x50 : 0x48));  // src: GUESS (low)
        ((void (*)(char*, long long, long long))(*(const ImageSpaceEffect_vtbl**)((char*)target))->Render)((char*)target, ctx, extra);  // class: GUESS (confidence: medium) (read, not recorded)
        // Clear the bindings again once dispatch returns.
        target->SetEffectTexture(0, nullptr, 0);
        target->SetEffectTexture(1, nullptr, 0);
        target->SetEffectTexture(2, nullptr, 0);
    }
}

// sub_1414eed40  name: ImageSpaceManager::GetDepthOfFieldParamsFromPoint  // src: FO4_PDB (order: between 1414eeb20 and 1414f43e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 73, here 82)
// Computes the 3D distance from pos to DAT_1433d3d28 + 0xA0 and stores it into outDist[0] and outDist[1].
// static
void ImageSpaceManager::GetDepthOfFieldParamsFromPoint(const float* pos /* src: GUESS (medium) */, float* outDist /* src: GUESS (medium) */) {
    SKD_FN(1414eed40);
    NiCamera* base = g_pNiCamera;  // src: GUESS (low)
    float dz = pos[2] - base->world.translate.z;  // src: GUESS (medium)
    float dx = pos[0] - base->world.translate.x;  // src: GUESS (medium)
    float dy = pos[1] - base->world.translate.y;  // src: GUESS (medium)
    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    // Scalar sqrt via SSE intrinsics; both outputs get the same value.
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    outDist[0] = dist;
    outDist[1] = dist;
}

// sub_1414eece0  name: ImageSpaceManager::ApplyModData  // src: FO4_PDB (ImageSpaceManager::ApplyModData; confidence: medium; stands at the same place in 2 paired functions; size 1.0)
void ImageSpaceManager::ApplyModData(void* b) {
    SKD_FN(1414eece0);
    char* a = (char*)this;
    ((void (*)(void*, void*))sub_141537310)(a + 0xc8, b);
}

// sub_1414eed00  name: ImageSpaceManager::FinishApplyModifiers  // src: FO4_PDB (ImageSpaceManager::FinishApplyModifiers; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void ImageSpaceManager::FinishApplyModifiers() {
    SKD_FN(1414eed00);
    char* a = (char*)this;
    ((void (*)(char*))ImageSpaceData_NormalizeColors)(a + 0xc8);
}
