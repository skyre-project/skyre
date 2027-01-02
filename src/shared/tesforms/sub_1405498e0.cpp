// name: InitMotionDrivenStatics  // src: GUESS (confidence: medium) (registers "StartMotionDriven"/"StartAnimationDriven"/"StartAllowRotation" event records behind init )
// sub_1405498e0: initializes movement/animation factories and static BSFixedString event records
#include "mem_context.h"
#include "types/BGSGamebryoSequenceGeneratorHolderSingleton.h"
#include "types/BSILimbIKModifierSingleton.h"
#include "types/BSISpeedSamplerDB.h"
#include "types/BSSpeedSamplerDBManager.h"
#include <stdint.h>
#include "animation_graph_event.h"
#include "global_names.h"  // global names
struct AnimationClipDataSingleton;
struct BGSGamebryoSequenceGeneratorHolderSingleton;
struct BSLimbIKModifierUtility;
struct BSSpeedSamplerDBManager;

extern "C" AnimationClipDataSingleton* AnimationClipDataSingleton_ctor(AnimationClipDataSingleton* self);  // 14053ebf0
extern "C" char* AnimationSetDataSingleton_ctor(void* self);  // 140542d30
extern "C" long long BGSFootIkRaycastInterfaceDB_ctor_4a6e0();  // 14054a6e0
extern "C" BGSGamebryoSequenceGeneratorHolderSingleton* BGSGamebryoSequenceGeneratorHolderSingleton_ctor(void* self);  // 14054c7e0
extern "C" char* sub_14054f690(void* self);
extern "C" BSLimbIKModifierUtility* BSLimbIKModifierUtility_ctor(void* self);  // 140552760
extern "C" void hkbRagdollDriver_setPhysicsToAnimationScale(float scale);  // 140ac8fe0
extern "C" void BSTSingletonSDM_DeferredUpdate_Create();  // 140bc1950
extern "C" void EmptyFunction_de4c0();  // 140bde4c0

extern "C" float DAT_1417f423c;

extern "C" void* DAT_1431df410;
extern "C" void* DAT_1431e09f0;
extern "C" void* DAT_1431e09f8;

extern "C" void* DAT_143204610;
extern "C" void* DAT_143204618;

extern "C" void* DAT_143204630;
extern "C" void* DAT_143204638;

extern "C" void* DAT_143204650;
extern "C" void* DAT_143204658;

extern "C" void* DAT_143204668;
extern "C" void* DAT_143204670;
extern "C" void* DAT_143204678;

extern "C" char DAT_143204680[];
extern "C" char DAT_1432046b0[];
extern "C" char DAT_1432046c0[];
extern "C" char DAT_143204700[];
extern "C" BSSpeedSamplerDBManager DAT_143204760;
extern "C" void* DAT_1432047b0;

extern "C" void* DAT_1432664f8;
extern "C" void* DAT_143266500;
extern "C" void* DAT_143266508;

extern "C" void sub_1405498e0() throw(...) {
    AutoMemContext tag(MC_HAVOK_BEHAVIOR);

    if (!g_pAnimationClipDataSingleton)
        g_pAnimationClipDataSingleton = AnimationClipDataSingleton_ctor((AnimationClipDataSingleton*)g_AnimationClipDataSingleton);
    if (!g_AnimationSetDataSingleton_ctor_ptr)
        g_AnimationSetDataSingleton_ctor_ptr = AnimationSetDataSingleton_ctor(g_AnimationSetDataSingleton);

    BGSGamebryoSequenceGeneratorHolderSingleton* cachedObjA = (BGSGamebryoSequenceGeneratorHolderSingleton*)(g_pBGSGamebryoSequenceGeneratorHolderSingleton);  // src: GUESS (low) cached factory object
    if (!cachedObjA) {
        cachedObjA = (BGSGamebryoSequenceGeneratorHolderSingleton_ctor(g_BGSGamebryoSequenceGeneratorHolderSingleton));
        g_pBGSGamebryoSequenceGeneratorHolderSingleton = cachedObjA;
    }
    IGamebryoSequenceGeneratorHolderSingleton_pInstance = cachedObjA;

    BGSFootIkRaycastInterfaceDB_ctor_4a6e0();

    BSILimbIKModifierSingleton* cachedObjB = (BSILimbIKModifierSingleton*)BSLimbIKModifierUtility_pInstance;  // src: GUESS (low) cached factory object
    if (!cachedObjB) {
        cachedObjB = (BSILimbIKModifierSingleton*)BSLimbIKModifierUtility_ctor(&g_BSLimbIKModifierUtility);
        BSLimbIKModifierUtility_pInstance = cachedObjB;
    }
    BSILimbIKModifierSingleton_pInstanceS = cachedObjB;

    BSISpeedSamplerDB* cachedObjC = (BSISpeedSamplerDB*)g_pBSSpeedSamplerDBManager;  // src: GUESS (low) cached factory object
    if (!cachedObjC) {
        cachedObjC = ((BSSpeedSamplerDBManager*)(&g_BSSpeedSamplerDBManager))->Construct();
        g_pBSSpeedSamplerDBManager = cachedObjC;
    }
    BSISpeedSamplerDB_pInstanceS = cachedObjC;

    if (!BGSSynchronizedAnimationManager_pInstance)
        BGSSynchronizedAnimationManager_pInstance = sub_14054f690(g_InitMotionDrivenStatics_data);

    BSTSingletonSDM_DeferredUpdate_Create();
    EmptyFunction_de4c0();
    hkbRagdollDriver_setPhysicsToAnimationScale(kFloat_69p99125);

    GetMotionDrivenEvent();
    GetAnimationDrivenEvent();
    GetAllowRotationEvent();
}
