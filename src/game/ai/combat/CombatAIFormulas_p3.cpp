// CombatAIFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAIFormulas.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatAIFormulas.cpp.
#include "types/CombatAIFormulas.h"
#include "types/hkpMotion.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/_nested.h"
#include "types/ahkpWorld.h"
#include "types/TESObjectLIGH.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BaseExtraList.h"
#include "types/MemoryManager.h"
#include "types/Struct_1402da3d0.h"
#include "types/Character.h"
#include "types/Struct_140ef51b0.h"
#include "types/Struct_140802310.h"
#include "types/Struct_140468a20.h"
#include "types/Struct_14024b340.h"
#include "types/TESDataHandler.h"
#include "types/TESCombatStyle.h"
#include "types/TESAmmo.h"
#include "types/REFR_LOCK.h"
#include "types/ProcessLists.h"
#include "types/Projectile.h"
#include "types/Hazard.h"
#include "types/CombatPath.h"
#include "types/NiObject.h"
#include "types/MagicItem.h"
#include "types/bhkSerializable.h"
#include "types/LOADED_REF_DATA.h"
#include "types/CombatTargetLocation.h"
#include "types/BGSExplosion.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/Struct_14068ddc0.h"
#include "types/Struct_1402e6e50.h"
#include "types/TESTopic.h"
#include "types/NiCollisionObject.h"
#include "types/FORM_GROUP.h"
#include "types/SkyrimVM.h"
#include "types/DialogueItem.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESTopicInfo.h"
#include "types/NiAVObject.h"
#include "types/MenuTopicManager.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/TESObjectWEAP.h"
#include "types/_enums.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESObjectCELL.h"
#include "types/BGSEncounterZone.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/TESIdleForm.h"
#include "types/TESLevItem.h"
#include "types/BGSPackageDataObjectList.h"
#include <stddef.h>
#include "types/InventoryChanges.h"
#include "types/ActorMover.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/bhkAttachmentCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkNiCollisionObject.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/bhkRefObject.h"
#include "types/BSFadeNode.h"
#include <new>
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/BGSScene.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
namespace {
// Struct_1408f1ef0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1ef0_tlsBase {
    unsigned char _pad_0[0x2A08];
    unsigned int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
}
extern "C" char DAT_14369a278[];
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void*);  // 140547760
extern "C" char AnimationSystemUtils_GetClipInfoFromEvent_47910(void*, void*, unsigned, void*);  // 140547910
extern "C" float AnimationSystemUtils_GetAnimationEndTime(void*);  // 140548290
extern "C" extern "C" long long AnimationSystemUtils_GetAnimationDataAtTime(void*, float, float*, void*);  // 140547cf0
extern "C" extern char vtbl_1417efb40[];
extern "C" extern char vtbl_1417e1408[];
namespace {
template <unsigned Stride, void (*Dtor)(void*)>
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    ScrapArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() {
        char* elem = data;  // src: GUESS (low)
        if (elem) {
            unsigned count = size;  // src: GUESS (low)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    Dtor(elem);
                    elem += Stride;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
extern "C" char* DAT_1431df300;
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" float DAT_1420a1df8;
extern "C" float DAT_1420a1de0;
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_14182480c;
extern "C" float DAT_1420a1e10;
extern "C" float DAT_1420a1e88;

// sub_1408f1ef0  name: CombatAIFormulas::CalcCircleAngle  // src: LE_MAP (?CalcCircleAngle@CombatAIFormulas@@SAMPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float CombatAIFormulas::CalcCircleAngle(TESObjectREFR* self, float* rhs /* src: GUESS (low) */) {
    SKD_FN(1408f1ef0);
    TESObjectREFR* lhs /* src: GUESS (low) */ = self;
    TESCombatStyle* owner = ((Actor*)lhs)->GetCombatStyle();  // src: GUESS (low)
    float blendHi = CombatAIFormulas_Interpolate_ByFactor(owner->closeRangeData.circleMult, fCombatCircleAngleMin, fCombatCircleAngleMax);  // src: GUESS (low)
    float blendLo = fCombatCircleAngleMin;  // src: GUESS (low)
    Struct_1408f1ef0_tlsBase* tlsBase = (Struct_1408f1ef0_tlsBase*)((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];  // src: GUESS (medium)
    try {
        // Lazily initialise the RNG guard once per thread.
        if (ImageSpaceEffectTemporalAA_Render_guard > (int)tlsBase->unk2A08) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
    } catch (...) {
        throw;
    }
    float rngTerm = (float)(long long)(unsigned)BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (medium)
    rngTerm = rngTerm * kFloat_2p328306em10;
    rngTerm = rngTerm * (blendHi - blendLo) + blendLo;
    if (rhs && (void*)rhs == ((void*)TESObjectREFR_pPlayerRefr))
        rngTerm = rngTerm * fCombatCircleAnglePlayerMult;
    float distScale = fCombatCircleMinDistanceRadiusMult;  // src: GUESS (low)
    float boundTerm = ((Actor*)lhs)->GetBoundRadius() * distScale;  // src: GUESS (medium)
    float dx = rhs[0x15] == 0.0f ? 0.0f : 0.0f;  // src: GUESS (low)
    dx = lhs->data.location.x - rhs[0x15];
    float dy = lhs->data.location.y - rhs[0x16];  // src: GUESS (low)
    float dz = lhs->data.location.z - rhs[0x17];  // src: GUESS (low)
    float distSq = dy * dy;  // src: GUESS (low)
    distSq = distSq + dx * dx;
    distSq = distSq + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    float ratio = boundTerm / dist;  // src: GUESS (low)
    ratio = ratio * kFloat_57p29578;
    return ratio > rngTerm ? ratio : rngTerm;
}
