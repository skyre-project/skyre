// ActorMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMagicCaster.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ActorMagicCaster.cpp.
#include "types/ShadowSceneNode.h"
#include "types/ReferenceEffectController.h"
#include "types/NiRefObject.h"
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/NiNode.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/ProcessLists.h"
#include "types/ActorMagicCaster.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSTask;
struct NiNode;
struct IOManager;
struct ShadowSceneNode;
extern "C" {
void BGSAttachTechniques_DetachItem(void*);
void bhkWorld_EnableCollision(void*, int, bool, int);
void SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(void*);
void IAnimationGraphManagerHolder_ClearAnimationGraphManager(void*);
void BSAutoLock_BSSpinLock_ctor(void*, void*);  // BSSpinLockGuard ctor
extern "C" unsigned long long IOManager_TryCancelTask(IOManager*, BSTask*, void*);  // 140fc2f60
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern ShadowSceneNode* DAT_1420d68b0;
extern ProcessLists* DAT_14219e570;
extern char DAT_143211930[];
extern IOManager* DAT_14331f570;
}
namespace {
struct SpinLock {
    unsigned long owner;
    long count;
};
struct Guard {
    SpinLock* lock;
    __forceinline Guard(void* l) { BSAutoLock_BSSpinLock_ctor(this, l); }
    __forceinline ~Guard() {
        if (lock) {
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->count == 1) {
                    lock->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->count);
                }
            }
        }
    }
};
struct Ref {
    void** vtbl;
    volatile long rc;
};
struct TypeNode {
    void* p;
    TypeNode* next;
};
template <class R, class O, class... A>
__forceinline R vf(O* o, int off, A... a) { return ((R(*)(O*, A...))(*(void***)o)[off / 8])(o, a...); }
}
extern "C" char DAT_1431df300[];
extern "C" char DAT_143242650[];
extern "C" void BSShaderUtil_InvalidateRenderPasses(NiNode* p);  // 141516f50
extern "C" void BSAttachTechniques_AttachTechniqueInput_SetRoot(void* sub, NiNode* v);  // 1405c3130
extern "C" void TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(void* mgr, long long key, unsigned int v, int a, int b);  // 140669050

// sub_1405c0a40  name: ActorMagicCaster::DetachCastingArt  // src: LE_MAP (?DetachCastingArt@ActorMagicCaster@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405c0a40 -- ActiveEffect visual/sound teardown: when attached (flag bit 3) detach
// the shader/model reference (+0xc8, NiPointer), stop the sound handle (+0x68) and the
// linked controller, clear the flag; optionally reset the sound and the effect chain
// (+0x48); unlink the owned helper (+0xe8) from every registered listener of the
// matching type under the manager's spin lock, delete it, and release the light (+0xb0).
void ActorMagicCaster::DetachCastingArt(bool reset /* src: GUESS (medium) reset sound and effect chain */) {
    SKD_FN(1405c0a40);
    if ((this->flags >> 3) & 1) {
        if (this->light) {
            g_pMainShadowSceneNode->RemoveLight((unsigned long long*)&this->light);
            NiLight* x = this->light->light;  // src: GUESS (low) light's linked object
            NiNode* y;  // src: GUESS (low) object at x+0x30
            if (x && (y = x->parent) != nullptr) CallSlot<void>(&NiNode_vtbl::DetachChild2, (char*)y, x);  // DetachChild(the light); class: GUESS (confidence: medium) (read, not recorded)
            if (Ref* r = (Ref*)this->light) {  // src: GUESS (medium) light ref being released
                this->light = nullptr;
                if (_InterlockedExchangeAdd(&r->rc, -1) == 1) CallSlot<void>(&NiRefObject_vtbl::DeleteThis, r);
            }
        }
        BGSAttachTechniques_DetachItem(&this->castingArtData);
        if (this->castingArtData.physicsWorld) bhkWorld_EnableCollision(this->castingArtData.attachedArt, 0, true, 0);
        this->flags &= ~8u;
    }
    if (reset) {
        CallSlot<void>(&ReferenceEffectController_vtbl::HandleEvent, (char*)&this->castingArtData);  // class: GUESS (confidence: medium) (read, not recorded)
        SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
        IAnimationGraphManagerHolder_ClearAnimationGraphManager(&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    }
    if (void* helper = this->weaponEnchantmentController) {  // src: GUESS (medium) owned helper to unlink
        ProcessLists* mgr = ProcessLists_pInstance;  // src: GUESS (medium) listener manager
        {
            Guard g(((char*)&mgr->magicEffectsLock));  // src: GUESS (medium) scoped spin lock guard
            if (unsigned n = mgr->magicEffects.size) {  // src: GUESS (medium) listener count
                char** it = (char**)mgr->magicEffects.data;  // src: GUESS (medium) listener array cursor
                char** end = it + n;  // src: GUESS (medium) listener array end
                for (; it != end; ++it) {
                    NiLight* l = (NiLight*)*it;  // src: GUESS (medium) current listener
                    if (!l) continue;
                    for (TypeNode* t = CallSlot<TypeNode*>(&NiLight_vtbl::GetRTTI, (char*)l); t; t = t->next) {  // src: GUESS (medium) type-node chain walk; class: GUESS (confidence: medium) (read, not recorded)
                        if (t == (TypeNode*)ReferenceEffect_ms_RTTI) {
                            if ((void*)l->parent == helper) l->parent = nullptr;
                            break;
                        }
                    }
                }
            }
        }
        if (void* h = this->weaponEnchantmentController) CallSlot<void>(&PolymorphicObject_vtbl::DeletingDtor, (char*)h, 1);  // src: GUESS (medium) helper re-read for deletion
        this->weaponEnchantmentController = nullptr;
    }
    if (this->cloneTask) IOManager_TryCancelTask(pIOManager, (BSTask*)this->cloneTask, 0);
    if (Ref* light = (Ref*)this->cloneTask) {  // src: GUESS (low) reference released from cloneTask slot
        this->cloneTask = nullptr;
        if (_InterlockedExchangeAdd(&light->rc, -1) == 1) CallSlot<void>(&PolymorphicObject_vtbl::DeletingDtor, light, 1);
    }
}

// sub_1405c0fc0  name: ActorMagicCaster::ResetMagicNode  // src: GUESS (confidence: medium) (Checks actor against a global singleton, releases the magic node, clears it via vtable, then publish)
// sub_1405c0fc0 -- if (self->+0xb8 == global) { has = self->+0x70 && self->+0x78; if has:
// sub_1405c0a40(self, 0) and sub_141516f50(self->+0x78); vtbl[0xf0 >> 3](self) ; if has:
// publish via sub_1405c3130 / sub_140669050. Mirrors the decompile control flow.
void ActorMagicCaster::ResetMagicNode() {
    SKD_FN(1405c0fc0);
    if ((long long)this->actor == *(long long*)TESObjectREFR_pPlayerRefr) {
        bool hasMagicNode;  // src: GUESS (medium)
        if ((long long)this->castingArtData.current3DRoot == 0 || (long long)this->castingArtData.attachedArt == 0) {
            hasMagicNode = false;
        } else {
            hasMagicNode = true;
            this->DetachCastingArt(0);
            BSShaderUtil_InvalidateRenderPasses((NiNode*)(long long)this->castingArtData.attachedArt);
        }
        this->ClearMagicNode();
        if (hasMagicNode) {
            // publish the magic node handle (vtbl slot 0x0E) to the subsystem
            NiNode* magicNodeKey = this->GetMagicNode();  // src: GUESS (low)
            BSAttachTechniques_AttachTechniqueInput_SetRoot((long long*)this + 0xD, magicNodeKey);
            TaskQueueInterface_QueueAttachDetachCastingAudioVisuals((*(char**)TaskQueueInterface_pInstance), (long long)this->actor, this->castingSource, 1, 0);
        }
    }
}
