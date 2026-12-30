// MagicCaster__PostCreationCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicCaster__PostCreationCallback.h
#include "types/NiNode.h"
#include "types/ActorMagicCaster.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include "types/MagicCaster.h"
#include "types/MagicCaster__PostCreationCallback.h"
#include "types/ActiveEffect.h"
#include <intrin.h>
#include "types/Character.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405cfcc0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cfcc0_v12 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1405cfcc0_v12) == 0xC, "Struct_1405cfcc0_v12 layout");
}

namespace {
// Struct_1405cfcc0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cfcc0_v13 {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_1405cfcc0_v13) == 0xC, "Struct_1405cfcc0_v13 layout");
}

namespace {
// Struct_1405cfc30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cfc30_self {
    unsigned char _pad_0[0x41];
    char adjustHostileOnly;                         // 41  src: GUESS (medium)
    char targetsCasterLocation;                         // 42  src: GUESS (low)
};
static_assert(sizeof(Struct_1405cfc30_self) == 0x43, "Struct_1405cfc30_self layout");
}

// Opaque_1405cfc30_desired: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cfc30_desired;

namespace {
// Struct_1405cfcc0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cfcc0_v3 {
    unsigned char _pad_0[0x1D4];
    unsigned int flags;  // 1D4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cfcc0_v3) == 0x1D8, "Struct_1405cfcc0_v3 layout");
}
extern "C" char DAT_1418f8768[];
extern "C" unsigned int sub_1405bb990(char* a, char* b);
extern "C" void* DAT_1431df300;
extern "C" void MagicTarget_IPostCreationModification_dtor(void** a);  // 1405d1ac0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405cfc30  name: MagicCaster::PostCreationCallback::PostCreationCallback  // src: FO4_PDB (MagicCaster::PostCreationCallback::PostCreationCallback, tufill sim 0.78)
// sub_1405cfc30: MagicCaster::PostCreationCallback-style ctor; stores fields, calls a2->vf[0x60] into +0x20.
MagicCaster* MagicCaster__PostCreationCallback::Construct(void* owner /* src: GUESS (low) */, char flags40 /* src: GUESS (low) */, void* secondary /* src: GUESS (low) */, void* tertiary /* src: GUESS (low) */, float power /* src: GUESS (low) */, char flags41 /* src: GUESS (low) */, char flags42 /* src: GUESS (low) */, void* ref38 /* src: GUESS (low) */, MagicItem* spell /* src: GUESS (medium) */) {
    SKD_FN(1405cfc30);
    MagicCaster* self /* src: GUESS (high) */ = (MagicCaster*)this;
    try {
        (*(void**)self) = MagicCaster_PostCreationCallback_vftable;
        self->sounds.data = owner;
        *(void**)&self->sounds.capacity = secondary;
        *(void**)&self->sounds.size = tertiary;
        self->currentSpell = spell;
        *(float*)&self->state = power;
        *(void**)&self->currentSpellCost = ref38;
        *(char*)&self->nextTargetUpdate = flags40;
        ((Struct_1405cfc30_self*)self)->adjustHostileOnly = flags41;
        ((Struct_1405cfc30_self*)self)->targetsCasterLocation = flags42;
        Opaque_1405cfc30_desired* desired = (Opaque_1405cfc30_desired*)((MagicCaster*)owner)->GetCasterAsActor();  // src: GUESS (low)
        *(void**)&self->desiredTarget = desired;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1405cfcc0  name: MagicCaster::PostCreationCallback::ModifyActiveEffect  // src: LE_MAP (?ModifyActiveEffect@PostCreationCallback@MagicCaster@@UAEXPAVActiveEffect@@@Z, matched by vtable slot 0x1 of MagicCaster::PostCreationCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional flag update + ref-swap on a2, then virtual dispatch on a1->+8 (sub_1405cfcc0).
void MagicCaster__PostCreationCallback::Invoke(ActiveEffect* activeEffect, char* unusedArg /* src: GUESS (low) */) {
    SKD_FN(1405cfcc0);
    if (activeEffect) {
        Struct_1405cfcc0_v3* projectile = (Struct_1405cfcc0_v3*)this->projectile;
        if (projectile) {
            unsigned int flags = activeEffect->flags;
            unsigned int flagsWithEffect;
            if (projectile->flags & 0x10000000)
                flagsWithEffect = flags | 0x1000;
            else
                flagsWithEffect = flags & 0xFFFFEFFF;
            activeEffect->flags = flagsWithEffect;
        } else {
            char isDualCasting = ((MagicCaster*)this->caster)->GetIsDualCasting();  // src: GUESS (confidence: high)
            unsigned int flags = activeEffect->flags;
            unsigned int flagsAfter = flags & 0xFFFFEFFF;
            unsigned int flagsSet = flags | 0x1000;
            if (isDualCasting)
                flagsAfter = flagsSet;
            activeEffect->flags = flagsAfter;
            float magnitudeOverride = this->caster->magnitudeOverride;
            if (magnitudeOverride != 0.0f)
                activeEffect->magnitude = magnitudeOverride;
            NiNode* node = ((MagicCaster*)this->caster)->GetMagicNode();
            Struct_1405cfcc0_v13* oldNode = (Struct_1405cfcc0_v13*)*(char**)&activeEffect->sourceNode;
            if ((char*)oldNode != (char*)node) {
                if (node)
                    _InterlockedIncrement((volatile long*)&*(int*)&node->_refCount);
                activeEffect->sourceNode = node;
                if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
                    ((NiRefObject*)oldNode)->DeleteThis();
            }
        }
        if ((this->loadCast))
            sub_1405bb990((char*)activeEffect, (char*)1);
        this->caster->AdjustActiveEffect(activeEffect, this->effectivenessMult, this->adjustOnlyHostileEffectiveness);  // retail: rdx = (char*)a2, xmm2 = [+0x30], r9b = [+0x41]; src: GUESS (confidence: medium) (read off the code: vcall ActorMagicCaster (class-mode slot 01C, AdjustActiveEffect))
        if ((this->targetLocationEffectAppliedToCaster)) {
            Character* actorCaster = this->actorCaster;
            if (actorCaster) {
                if ((char*)actorCaster == (char*)TESObjectREFR_pPlayerRefr)
                    activeEffect->SetLocation(this->location);
            }
        }
    }
}

// sub_1405d0320  name: MagicCaster::PostCreationCallback::`scalar deleting destructor'  // src: LE_MAP (??_GPostCreationCallback@MagicCaster@@UAEPAXI@Z, matched by vtable slot 0x0 of MagicCaster::PostCreationCallback)
MagicCaster__PostCreationCallback* MagicCaster__PostCreationCallback::Destruct_1405d0320(int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d0320);
    MagicTarget_IPostCreationModification_dtor((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}
