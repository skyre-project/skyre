// name: InitMotionDrivenStatics  // src: GUESS (confidence: medium) (registers "StartMotionDriven"/"StartAnimationDriven"/"StartAllowRotation" event records behind init )
// sub_1405498e0: initializes movement/animation factories and static BSFixedString event records
#include "types/BSILimbIKModifierSingleton.h"
#include "types/BSISpeedSamplerDB.h"
#include "types/BSSpeedSamplerDBManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct AnimationClipDataSingleton;
struct BGSGamebryoSequenceGeneratorHolderSingleton;
struct BSLimbIKModifierUtility;
struct BSSpeedSamplerDBManager;
struct Opaque_1405498e0_cachedObjA;

extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" AnimationClipDataSingleton* AnimationClipDataSingleton_ctor(AnimationClipDataSingleton* self);  // 14053ebf0
extern "C" char* AnimationSetDataSingleton_ctor(void* self);  // 140542d30
extern "C" long long BGSFootIkRaycastInterfaceDB_ctor_4a6e0();  // 14054a6e0
extern "C" BGSGamebryoSequenceGeneratorHolderSingleton* BGSGamebryoSequenceGeneratorHolderSingleton_ctor(void* self);  // 14054c7e0
extern "C" char* sub_14054f690(void* self);
extern "C" BSLimbIKModifierUtility* BSLimbIKModifierUtility_ctor(void* self);  // 140552760
extern "C" void hkbRagdollDriver_setPhysicsToAnimationScale(float scale);  // 140ac8fe0
extern "C" void BSTSingletonSDM_DeferredUpdate_Create();  // 140bc1950
extern "C" void EmptyFunction_de4c0();  // 140bde4c0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_141790140();
extern "C" long long sub_141790160(void);
extern "C" void sub_1417901d0();

extern "C" float DAT_1417f423c;

extern "C" void* DAT_1431df410;
extern "C" void* DAT_1431e09f0;
extern "C" void* DAT_1431e09f8;

extern "C" void* DAT_143204608;
extern "C" void* DAT_143204610;
extern "C" void* DAT_143204618;
extern "C" int DAT_143204620;

extern "C" void* DAT_143204628;
extern "C" void* DAT_143204630;
extern "C" void* DAT_143204638;
extern "C" int DAT_143204640;

extern "C" void* DAT_143204648;
extern "C" void* DAT_143204650;
extern "C" void* DAT_143204658;
extern "C" int DAT_143204660;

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

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct EventRec {
    void* a;
    void* b;
    void* c;
    __forceinline void init(const FixedStr& s) {
        BSFixedString_ctor_b1040(&a, (void*)&s.data);
        b = 0;
        void* empty = InputEvent_QUserEvent_7eed0();
        BSFixedString_ctor_b1040(&c, empty);
    }
};

struct InitGuard {
    int* g;
    __forceinline InitGuard(int* p) : g(p) {
        crt_Init_thread_header(p);
    }
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
    __forceinline void complete() {
        int* p = g;
        g = 0;
        crt_Init_thread_footer(p);
    }
};

}  // namespace

extern "C" void sub_1405498e0() {
    TagScope tag(0x3A);

    if (!g_pAnimationClipDataSingleton)
        g_pAnimationClipDataSingleton = AnimationClipDataSingleton_ctor((AnimationClipDataSingleton*)g_AnimationClipDataSingleton);
    if (!g_AnimationSetDataSingleton_ctor_ptr)
        g_AnimationSetDataSingleton_ctor_ptr = AnimationSetDataSingleton_ctor(g_AnimationSetDataSingleton);

    Opaque_1405498e0_cachedObjA* cachedObjA = (Opaque_1405498e0_cachedObjA*)(g_pBGSGamebryoSequenceGeneratorHolderSingleton);  // src: GUESS (low) cached factory object
    if (!cachedObjA) {
        cachedObjA = (Opaque_1405498e0_cachedObjA*)(BGSGamebryoSequenceGeneratorHolderSingleton_ctor(g_BGSGamebryoSequenceGeneratorHolderSingleton));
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
        cachedObjC = ((BSSpeedSamplerDBManager*)((BSISpeedSamplerDB*)&g_BSSpeedSamplerDBManager))->Construct();
        g_pBSSpeedSamplerDBManager = cachedObjC;
    }
    BSISpeedSamplerDB_pInstanceS = cachedObjC;

    if (!BGSSynchronizedAnimationManager_pInstance)
        BGSSynchronizedAnimationManager_pInstance = sub_14054f690(g_InitMotionDrivenStatics_data);

    BSTSingletonSDM_DeferredUpdate_Create();
    EmptyFunction_de4c0();
    hkbRagdollDriver_setPhysicsToAnimationScale(kFloat_69p99125);

    if (InitMotionDrivenStatics_guard > _Init_thread_epoch) {
        InitGuard ig(&InitMotionDrivenStatics_guard);
        if (InitMotionDrivenStatics_guard == -1) {
            {
                FixedStr fs("StartMotionDriven");
                reinterpret_cast<EventRec*>(&g_strStartMotionDriven)->init(fs);
            }
            crt_atexit(sub_1417901d0);
            ig.complete();
        } else {
            ig.g = 0;
        }
    }

    if (InitMotionDrivenStatics_guard_2 > _Init_thread_epoch) {
        InitGuard ig(&InitMotionDrivenStatics_guard_2);
        if (InitMotionDrivenStatics_guard_2 == -1) {
            {
                FixedStr fs("StartAnimationDriven");
                reinterpret_cast<EventRec*>(&g_strStartAnimationDriven)->init(fs);
            }
            crt_atexit(reinterpret_cast<void (*)()>(sub_141790160));
            ig.complete();
        } else {
            ig.g = 0;
        }
    }

    if (InitMotionDrivenStatics_guard_3 > _Init_thread_epoch) {
        InitGuard ig(&InitMotionDrivenStatics_guard_3);
        if (InitMotionDrivenStatics_guard_3 == -1) {
            {
                FixedStr fs("StartAllowRotation");
                reinterpret_cast<EventRec*>(&g_strStartAllowRotation)->init(fs);
            }
            crt_atexit(sub_141790140);
            ig.complete();
        } else {
            ig.g = 0;
        }
    }
}
