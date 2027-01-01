// name: ReleaseGlobalSubsystems  // src: GUESS (confidence: medium) (releases globals under TLS tag 0x3A)
#include "polymorphic_object.h"
#include "types/BGSSynchronizedAnimationManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned tls_memContext;
// Releases global subsystem objects under TLS tag 0x3A scope and returns sub_140bc19d0(saved global).
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431e09f0;
extern "C" void* DAT_1431e09f8;
extern "C" void* DAT_143266508;
extern "C" void* DAT_143204668;
extern "C" void* DAT_1432664f8;
extern "C" void* DAT_143266500;
extern "C" void* DAT_143204678;
extern "C" void* DAT_143204670;
extern "C" void* DAT_1431df410;
extern "C" long long sub_140543b50(void*);
extern "C" void BGSFootIkRaycastInterfaceDB_KillSDM();  // 14054a820
extern "C" long long sub_14054f700(void*);
extern "C" long long sub_140bc19d0(void*);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)&tls_memContext;
        old = *p;
        *p = 0x3A;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_140549be0() {
    TagScope tag;
    if (g_pAnimationClipDataSingleton) {
        ((PolymorphicObject*)g_pAnimationClipDataSingleton)->DeletingDtor(0);
        g_pAnimationClipDataSingleton = 0;
    }
    if (g_AnimationSetDataSingleton_ctor_ptr) {
        sub_140543b50(g_AnimationSetDataSingleton_ctor_ptr);
        g_AnimationSetDataSingleton_ctor_ptr = 0;
    }
    IGamebryoSequenceGeneratorHolderSingleton_pInstance = 0;
    if (g_pBGSGamebryoSequenceGeneratorHolderSingleton) {
        ((PolymorphicObject*)g_pBGSGamebryoSequenceGeneratorHolderSingleton)->DeletingDtor(0);
        g_pBGSGamebryoSequenceGeneratorHolderSingleton = 0;
    }
    BGSFootIkRaycastInterfaceDB_KillSDM();
    BSILimbIKModifierSingleton_pInstanceS = 0;
    if (BSLimbIKModifierUtility_pInstance) {
        ((PolymorphicObject*)BSLimbIKModifierUtility_pInstance)->DeletingDtor(0);
        BSLimbIKModifierUtility_pInstance = 0;
    }
    BSISpeedSamplerDB_pInstanceS = 0;
    if (g_pBSSpeedSamplerDBManager) {
        ((PolymorphicObject*)g_pBSSpeedSamplerDBManager)->DeletingDtor(0);
        g_pBSSpeedSamplerDBManager = 0;
    }
    BGSSynchronizedAnimationManager* savedGlobal = (BGSSynchronizedAnimationManager*)BGSSynchronizedAnimationManager_pInstance;  // src: GUESS (medium) (global read before release)
    if (savedGlobal) {
        sub_14054f700(savedGlobal);
        BGSSynchronizedAnimationManager_pInstance = 0;
    }
    return sub_140bc19d0(savedGlobal);
}
