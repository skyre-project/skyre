// Hazard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Hazard.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Hazard.cpp.
#include "types/ShadowSceneNode.h"
#include "types/TES.h"
#include "types/NiRefObject.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESObjectREFR.h"
#include "types/BGSHazard.h"
#include "types/TESObjectCELL.h"
#include "types/NiLight.h"
#include "types/Hazard.h"
#include "types/TESObjectLIGH.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
#include "types/BSAudioManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/bhkCollisionFilter.h"
#include <stdint.h>
#include "types/BGSSaveLoadGame.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "mem_tag_scope_field64.h"
#include "field_vcall_fixed_strings_ref.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <stddef.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_1407ee0a0_handleRefr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ee0a0_handleRefr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1407ee0a0_hazard: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ee0a0_hazard {
    unsigned char _pad_0[0x14];
    unsigned char flags;  // 14  src: GUESS (medium)
};
}
struct ProcessLists;
struct ShadowSceneNode;

// Opaque_1407eec90_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407eec90_arg;

namespace {
// Struct_1407eec90_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407eec90_owner {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eec90_owner) == 0x10, "Struct_1407eec90_owner layout");
}

namespace {
// Struct_1407eec90_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407eec90_r {
    unsigned char _pad_0[0x14];
    unsigned int flags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eec90_r) == 0x18, "Struct_1407eec90_r layout");
}
extern "C" void Hazard_Kill(TESObjectREFR* self);  // 1407edef0
extern "C" char* BGSHazard_GetData(char* a);  // 140261fb0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void ProcessLists_ForHighProcessArray_FindTargetsHighProcessVisitor(void* a, void* b);  // 1407ef290
extern "C" void FindTargetsHighProcessVisitor_call(void* a, void* b);  // 1407ef530
extern "C" ProcessLists* DAT_14219e570;
extern "C" float DAT_1420a87b0;
#include "skd_ints.h"
#include "global_names.h"  // global names
struct NiPointLight;
struct TES;
extern "C" char DAT_143230774[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
struct Obj140ccb320;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, NiNode* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" float DAT_1420ab9d8;
namespace {
struct Obj;

struct __declspec(align(16)) RayCastStruct {
    __m128 from;                          // +0x00 (rsp+0x50)
    __m128 to;                            // +0x10 (rsp+0x60)
    uint8_t enableShapeCollectionFilter;  // +0x20 (rsp+0x70)
    uint8_t pad21[3];
    uint32_t filterInfo;                // +0x24 (rsp+0x74)
    uint64_t userData1;                 // +0x28 (rsp+0x78)
    uint64_t userData2;                 // +0x30 (rsp+0x80)
    uint64_t userData3;                 // +0x38 (rsp+0x88)
    float hitFraction;                  // +0x40 (rsp+0x90, rbp-0x70)
    int32_t extraInfo;                  // +0x44 (rsp+0x94, rbp-0x6c)
    int32_t pad48;                      // +0x48 (rsp+0x98, rbp-0x68; the qword -1 store from extraInfo covers it)
    int32_t pad4C;                      // +0x4C (rsp+0x9c)
    uint32_t shapeKeys;                 // +0x50 (rsp+0xa0, rbp-0x60)
    uint8_t pad54[0x1C];                // +0x54..0x6F
    int32_t shapeKeyIndex;              // +0x70 (rsp+0xc0, rbp-0x40)
    uint8_t pad74[0xC];                 // +0x74..0x7F
    void* rootCollidable;               // +0x80 (rsp+0xd0, rbp-0x30)
    uint64_t pad88;                     // +0x88 (rsp+0xd8)
    __m128 unk90;                       // +0x90 (rsp+0xe0, rbp-0x20)
    __m128 unkA0;                       // +0xA0 (rsp+0xf0, rbp-0x10)
    __m128 unkB0;                       // +0xB0 (rsp+0x100, rbp+0x00)
    uint8_t unkC0;                      // +0xC0 (rsp+0x110, rbp+0x10)
    uint8_t padC1[15];
};
}
extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_14183f3bc;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a9e30;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" long long DAT_1432303b8;
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void TES_AttachModel(long long world, void* ref, TESObjectCELL* ctx, void* owner, bool skipFlag, void* explicitNode);  // 1401a5d30
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" long long Hazard_AttachLight(TESForm* self);  // 1407ee770
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter* self, int layer, u64 mask);  // 14107cb70
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void* DAT_143242650;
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
extern "C" void sub_140669150(void*, void*);
extern "C" void Hazard_KillNow(void*);  // 1407eec00

// sub_1407ee0a0  name: Hazard::Update  // src: FO4_PDB (?Update@Hazard@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1407ee0a0: per-frame update of a timed actor/effect object (decays timers, fires events, releases a ref-counted handle).
void Hazard::Update(float dt /* src: GUESS (medium) */) {
    SKD_FN(1407ee0a0);
    if (this->CheckInit3D()) {
        int flags = this->flags;  // src: GUESS (medium)
        if (flags & 2) {
            if (((int)this->formFlags & 0x20) == 0) {
                this->Release3DRelatedData();
                this->SetDelete(true);
            }
        } else {
            NiLight* timerObj = this->light;  // src: GUESS (medium)
            if (timerObj) {
                if (flags & 1) {
                    float remaining = timerObj->fade - 0.1f;  // src: GUESS (medium)
                    if (remaining > 0.0f)
                        timerObj->fade = remaining;
                    else
                        this->DetachLight();
                } else {
                    TESObjectLIGH* owner = this->hazard->data.light;  // src: GUESS (low)
                    if (owner)
                        owner->Update((Struct_14015f7f0*)&this->light, this, -1.0f);
                }
            }
            if (((int)this->flags & 1) != 0) {
                float elapsed = dt + this->age;  // src: GUESS (medium)
                this->age = elapsed;
                if (elapsed > this->lifetime)
                    *(int*)&this->flags |= 2;
            } else {
                float limit = this->lifetime;  // src: GUESS (medium)
                if (limit > 0.0f && this->age > limit)
                    Hazard_Kill(this);
                this->age = dt + this->age;
                float timer = dt + this->targetTimer;  // src: GUESS (medium)
                this->targetTimer = timer;
                if (timer >= this->hazard->data.targetInterval) {
                    TESObjectCELL* target = this->parentCell;  // src: GUESS (medium)
                    if (target) {
                        if (target->cellState == 7) {
                            *(int*)&this->targetTimer = 0;
                            // splitlocal_fix: retail stack record rsp+0x28..0x3c {args +0x0, radiusSq +0x10} as ONE object (were separate locals)
                            alignas(16) unsigned char slf_v14[0x8 + 0x20];
                            using slf_v14_t0 = char* [2];
                            slf_v14_t0& args = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x8 + 0x0);  // src: GUESS (medium)
                            static_assert(sizeof(slf_v14_t0) <= 0x10, "splitlocal_fix: args overruns its retail slot");
                            using slf_v14_t1 = volatile float;
                            slf_v14_t1& radiusSq = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x8 + 0x10);  // src: GUESS (medium)
                            static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: radiusSq overruns its retail slot");
                            args[1] = (char*)this;
                            float radius = fBSUnitsPerFoot * this->radius;  // src: GUESS (medium)
                            radiusSq = radius * radius;
                            int handleId = this->ownerActor;  // src: GUESS (medium)
                            char* handleRefr = 0;  // src: GUESS (medium)
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handleId, &handleRefr);
                            args[0] = handleRefr;
                            if (handleRefr) {
                                char* refrBase = (char*)&((Struct_1407ee0a0_handleRefr*)handleRefr)->handleRefObject[0];  // src: GUESS (medium)
                                if ((_InterlockedDecrement((volatile long*)&((Struct_1407ee0a0_handleRefr*)handleRefr)->refCount[0]) & 0x3FF) == 0)
                                    ((NiRefObject*)refrBase)->DeleteThis();
                            }
                            if ((((Struct_1407ee0a0_hazard*)(BGSHazard_GetData((char*)this->hazard)))->flags & 1) == 0)
                                ProcessLists_ForHighProcessArray_FindTargetsHighProcessVisitor(ProcessLists_pInstance, args);
                            FindTargetsHighProcessVisitor_call(args, hPlayer);
                        }
                    }
                }
            }
        }
    }
}

// sub_1407ee870  name: Hazard::DetachLight  // src: FO4_PDB (Hazard::DetachLight, Diaphora partial match (Local affinity, ratio 0.840), agrees with candidate rank 1)
// sub_1407ee870: if this->+0xc8 set, call sub_14150cff0 on global, then clear +0xc8 and release the refcounted object (vtbl+8 on last ref).
long long Hazard::DetachLight() {
    SKD_FN(1407ee870);
    long long status;  // src: GUESS (low)
    // +0xc8 holds a light handle; sub_14150cff0 is ShadowSceneNode::RemoveLight
    if (this->light) {
        g_pMainShadowSceneNode->RemoveLight((NiPointLight*)(*(long long*)&this->light));
        volatile long* refObj = *(volatile long**)&this->light;  // src: GUESS (medium)
        if (refObj) {
            this->light = nullptr;
            status = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);  // src: GUESS (low)
            // last reference dropped: release through the object's vtable slot 1
            if ((int)status == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((void*)refObj);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1407ee900  name: Hazard::HandleExpiredReference  // src: FO4_PDB (?HandleExpiredReference@Hazard@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 9.0 above the next one)
void Hazard::HandleExpiredReference() {
    SKD_FN(1407ee900);
    char handled = this->IsPermanent();  // src: GUESS (low) (virtual check result)
    if (!handled && !(0.0f > this->lifetime))
        return Hazard_Kill(this);
}

// sub_1407ee9d0  name: Hazard::StartSounds  // src: LE_MAP (?StartSounds@Hazard@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ee9d0: gated update of the object's sub-block at +0xd0 (virtual check, child lookup, float-param update).
bool Hazard::StartSounds() {
    SKD_FN(1407ee9d0);
    // Virtual gate at vtable slot 0x380 decides whether the update runs.
    bool updated = false;  // src: GUESS (medium)
    if (this->Get3D2()) {
        updated = BSSoundHandle_Stop((int*)&this->sound);  // src: GUESS (low)
        BGSHazard* block = this->hazard;  // src: GUESS (low)
        if (block) {
            BGSSoundDescriptorForm* subBlock = block->data.sound;  // src: GUESS (low)
            if (subBlock) {
                // Re-acquire the sound handle at +0xd0 from the audio manager singleton.
                BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
                audioManager->GetSoundHandle((int*)&this->sound, &static_cast<BSISoundDescriptor&>(*subBlock), 0x10);
                NiNode* target = TESObjectREFR_Get3D2(this);  // src: GUESS (low)
                if (target)
                    BSSoundHandle_SetObjectToFollow((int*)&this->sound, target);
                BSSoundHandle_SetPosition_c99c0((int*)&this->sound, this->data.location.x, this->data.location.y, this->data.location.z);
                return BSSoundHandle_Play((int*)&this->sound);
            }
        }
    }
    return updated;  // src: GUESS (low)
}

// sub_1407eec00  name: Hazard::KillNow  // src: LE_MAP (?KillNow@Hazard@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407eec00 -- one-shot flag probe: if neither bit0/bit1 of flags(+0xdc) set, run a prep call,
// then ask the sub-object at +0x38 (vtbl[1]) against a singleton field; set bit0 (and reset
// timers) on success, else bit1.
void Hazard::KillNow() {
    SKD_FN(1407eec00);
    if ((*(unsigned char*)&this->flags & 1) == 0 && ((this->flags >> 1) & 1) == 0) {
        BSSoundHandle_Stop((int*)&this->sound);
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings singleton per known name)
        IAnimationGraphManagerHolder* subObj = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (medium) (sub-object probed via vtbl[1])
        char success = ((char (*)(void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)subObj)->NotifyAnimationGraph)(subObj, &fixedStrings->stopEffect);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (success != 0) {
            this->flags = this->flags | 1;
            this->lifetime = fHazardMaxWaitTime;
            *(unsigned int*)&this->age = 0;
            return;
        }
        this->flags = this->flags | 2;
    }
}

// sub_1407eec90  name: Hazard::CheckInit3D  // src: LE_MAP (?CheckInit3D@Hazard@@AAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed sub_1407eec90 (SkyrimSE.exe 1.7.104.0)
char Hazard::CheckInit3D() {
    SKD_FN(1407eec90);
    TESObjectCELL* target = (TESObjectCELL*)*(char**)&this->parentCell;  // src: GUESS (low)
    if (this->hazardDBHandle.entry) {
        void* (*fn380)(char*) = ((void* (*)(char*))(*(const Hazard_vtbl**)this)->Get3D2);  // class: GUESS (confidence: medium) (read, not recorded)
        if (!fn380((char*)this)) {
            Struct_1407eec90_owner* owner = (Struct_1407eec90_owner*)*(char**)&this->hazardDBHandle.entry;  // src: GUESS (low)
            if (!owner || (((owner->flags & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) != 0)
                return 0;
            void (*fn350)(char*, uint64_t) = ((void (*)(char*, uint64_t))(*(const Hazard_vtbl**)this)->Load3D);  // class: GUESS (confidence: medium) (read, not recorded)
            fn350((char*)this, 0);
        }
    }

    if (!target || !TES_IsCellLoaded(g_tes, target, 0))
        return 0;

    uint32_t flags = this->flags >> 2;
    void* (*fn380)(char*) = ((void* (*)(char*))(*(const Hazard_vtbl**)this)->Get3D2);  // class: GUESS (confidence: medium) (read, not recorded)
    NiAVObject* node = (NiAVObject*)fn380((char*)this);  // src: GUESS (medium)
    char res = flags & 1;
    if (!res && node) {
        BGSHazard* hazardForm = this->hazard;  // src: GUESS (confidence: medium)
        res = 1;
        this->flags |= 4u;
        Struct_1407eec90_r* r = (Struct_1407eec90_r*)BGSHazard_GetData((char*)hazardForm);
        if ((r->flags >> 4) & 1) {
            float pos[3];
            pos[0] = this->data.location.x;
            float py = this->data.location.y;
            pos[2] = this->data.location.z;
            pos[1] = py;

            bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2B, 0x22802);

            // Ray cast from the object's position toward the target; result is the hit point.
            RayCastStruct rc;
            bhkCollisionFilter* fltMgr = bhkCollisionFilter_pInstance;
            rc.hitFraction = kFloat_1_copy10;
            rc.unkA0 = _mm_setzero_ps();
            rc.enableShapeCollectionFilter = 0;
            *(uint64_t*)&rc.extraInfo = ~0ULL;
            rc.shapeKeyIndex = 0;
            rc.shapeKeys = 0xFFFFFFFFu;
            rc.rootCollidable = nullptr;
            rc.unkB0 = _mm_setzero_ps();
            rc.unkC0 = 0;

            uint32_t grp = (uint16_t)(fltMgr->nextSystemGroup + 1);
            fltMgr->nextSystemGroup = grp;
            if (!grp) {
                grp = 10;
                fltMgr->nextSystemGroup = 10;
            }

            float scale = kFloat_0p0142875;
            float z = pos[2];
            float x = pos[0];
            float zSub = z - fHazardDropMaxDistance;
            float y = pos[1];

            rc.filterInfo = (grp << 16) | 0x2B;

            __m128 tmp = _mm_setzero_ps();
            rc.from.m128_i32[3] = 0;
            rc.from.m128_f32[2] = (z * scale) + kFloat_0p4572;
            rc.from.m128_f32[0] = x * scale;
            rc.from.m128_f32[1] = y * scale;

            tmp = _mm_move_ss(tmp, _mm_set_ss(x * scale));
            tmp = _mm_shuffle_ps(tmp, tmp, 0xE1);
            tmp = _mm_move_ss(tmp, _mm_set_ss(y * scale));
            tmp = _mm_shuffle_ps(tmp, tmp, 0xC6);
            tmp = _mm_move_ss(tmp, _mm_set_ss(zSub * scale));
            rc.to = _mm_shuffle_ps(tmp, tmp, 0xC9);
            rc.unk90 = kVec4_Zero_copy2;

            ((TES*)g_tes)->Pick(&rc);

            if (rc.rootCollidable != nullptr) {
                float invScale = kFloat_69p99125;
                __m128 frac = _mm_set1_ps(rc.hitFraction);
                __m128 oneMinusFrac = _mm_sub_ps(kVec4_1_copy2, frac);
                __m128 interp = _mm_add_ps(_mm_mul_ps(oneMinusFrac, rc.from), _mm_mul_ps(rc.to, frac));

                pos[2] = _mm_shuffle_ps(interp, interp, 0xAA).m128_f32[0] * invScale;
                pos[0] = _mm_cvtss_f32(interp) * invScale;
                pos[1] = _mm_shuffle_ps(interp, interp, 0x55).m128_f32[0] * invScale;

                TESObjectREFR_SetLocationOnReference(this, pos);

                node->local.translate.x = pos[0];
                node->local.translate.z = pos[2];
                node->local.translate.y = pos[1];

                Opaque_1407eec90_arg* arg = nullptr;
                NiAVObject_Update(node, &arg);
            }
        }

        TES_AttachModel(g_tes, this, target, nullptr, false, nullptr);
        Hazard_AttachLight(this);
        if (((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
            this->StartSounds();
        }
    }
    return res;
}

// sub_1407edef0  name: Hazard::Kill  // src: LE_MAP (?Kill@Hazard@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.4)
void Hazard::Kill() {
    SKD_FN(1407edef0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    unsigned flags = static_cast<Hazard*>(self)->flags;  // src: GUESS (medium) flags word at +0xdc
    if ((flags >> 3) & 1) return;  // bit 3 = already activated
    static_cast<Hazard*>(self)->flags = flags | 8;
    if (TaskQueueInterface_ShouldUseTaskQueue()) {  // TaskQueueInterface::ShouldUseTaskQueue
        sub_140669150(TaskQueueInterface_pInstance, self);  // QueueRefFlagEvent via the global dispatcher
        return;
    }
    Hazard_KillNow(self);  // Hazard::KillNow (direct path)
}
