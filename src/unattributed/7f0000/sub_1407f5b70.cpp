// name: ReferenceEffect::UpdateAttachedLight  // src: GUESS (confidence: low) (calls GenDynamic on owner node, swaps ref at +0x20, starts controller animations, then updates the n)
// Conditional ref-swap on a1[4] plus two float-parameter calls on a1[2]; early-out if a1[2] is null.
#include "types/NiNode.h"
#include "types/ReferenceEffectLightAttachment.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiLight;
struct NiUpdateData;
struct TESObjectLIGH;
struct TESObjectREFR;

namespace {
// Struct_1407f5b70_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f5b70_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f5b70_newRef) == 0xC, "Struct_1407f5b70_newRef layout");
}

// Opaque_1407f5b70_ownerNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f5b70_ownerNode;

namespace {
// Struct_1407f5b70_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f5b70_owner {
    unsigned char _pad_0[0x98];
    void* ownerNode;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f5b70_owner) == 0xA0, "Struct_1407f5b70_owner layout");
}

extern "C" NiLight* TESObjectLIGH_GenDynamic(TESObjectLIGH* self, TESObjectREFR* ref, NiAVObject* parentNode, unsigned char param_4, char param_5, char param_6);  // 140274390: TESObjectLIGH::GenDynamic
extern "C" void TESHavokUtilities_RemoveHavokFromSceneGraph(void* self);  // 140404ff0
extern "C" void MuzzleFlash_Position3D(ReferenceEffectLightAttachment* self, TESObjectREFR* obj);  // 1407f5dd0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930: NiAVObject::Update
extern "C" void NiTimeController_StartAnimations(void* self);  // 140ef84e0: NiTimeController::StartAnimations
extern "C" float DAT_143275608;
extern "C" float DAT_1420b6a48;
extern "C" float DAT_14219e5f0;
extern "C" float DAT_141900e18;

extern "C" void sub_1407f5b70(ReferenceEffectLightAttachment* self /* src: GUESS (high) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    NiAVObject* ctrl = (NiAVObject*)self->attachNode;  // src: GUESS (medium)
    if (ctrl) {
        TESHavokUtilities_RemoveHavokFromSceneGraph(ctrl);
        MuzzleFlash_Position3D(self, obj);
        if (appTimer_2 < fHitEffectThresholdMod_Combat) {
            NiNode* target = (NiNode*)self->attachNode;  // src: GUESS (low)
            if (target) {
                Struct_1407f5b70_owner* owner = (Struct_1407f5b70_owner*)self->unk28;  // src: GUESS (low)
                Opaque_1407f5b70_ownerNode* ownerNode = (Opaque_1407f5b70_ownerNode*)owner->ownerNode;  // src: GUESS (low)
                if (ownerNode) {
                    // Build the light on the owner node, then swap it into the slot at +0x20 with refcounting.
                    Struct_1407f5b70_newRef* newRef = (Struct_1407f5b70_newRef*)TESObjectLIGH_GenDynamic((TESObjectLIGH*)ownerNode, 0, target, 1, 0, 0);  // src: GUESS (medium)
                    NiRefObject* oldRef = (NiRefObject*)self->pointLight;  // src: GUESS (medium)
                    if ((long long*)oldRef != (long long*)newRef) {
                        if (newRef)
                            _InterlockedIncrement((volatile long*)&newRef->refCount);
                        self->pointLight = newRef;
                        if (oldRef) {
                            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                                oldRef->DeleteThis();
                        }
                    }
                }
            }
        }
        NiTimeController_StartAnimations(self->attachNode);
        // splitlocal_fix: retail stack record rsp+0x50..0x58 {v13 +0x0, v14 +0x4} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v13[0x0 + 0x10];
        using slf_v13_t0 = float;
        slf_v13_t0& offset = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v13_t0) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
        using slf_v13_t1 = int;
        slf_v13_t1& flag = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x4);  // src: GUESS (low)
        static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: v14 overruns its retail slot");
        flag = 1;
        offset = fCellAppTime - kFloat_0p033;
        NiAVObject_Update((NiAVObject*)self->attachNode, (NiUpdateData*)&offset);
        offset = fCellAppTime;
        NiAVObject_Update((NiAVObject*)self->attachNode, (NiUpdateData*)&offset);
    }
}
