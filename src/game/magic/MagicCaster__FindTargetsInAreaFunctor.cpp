// MagicCaster__FindTargetsInAreaFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicCaster__FindTargetsInAreaFunctor.h
#include "types/MagicCaster__FindTargetsInAreaFunctor.h"
#include "types/MagicCaster.h"
#include "types/Effect.h"
#include "global_names.h"  // global names
#include "types/MagicItem.h"
#include "types/Actor.h"
#include <intrin.h>
struct Effect;
// Opaque_1405cf880_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf880_owner;
// Opaque_1405cf880_ctx6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf880_ctx6;
// Opaque_1405cf880_ctx7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf880_ctx7;
// Opaque_1405cf880_ctx8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf880_ctx8;
// Opaque_1405cf880_extra12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf880_extra12;
// Opaque_1405cf880_extra14: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf880_extra14;
// Opaque_1405cf880_parent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf880_parent;
namespace {
}
extern "C" unsigned int EffectItem_GetArea(Effect* p);
extern "C" float DAT_1420aac88;
struct Actor;
struct MagicCaster;
struct TESObjectREFR;
struct Opaque_1405cf950_slot2;
// Opaque_1405cf950_slot5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf950_slot5;
// Opaque_1405cf950_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf950_target;
namespace {
// Struct_1405cf950_caster: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cf950_caster {
    unsigned char _pad_0[0x3C];
    float unk3C;  // 3C
};
static_assert(sizeof(Struct_1405cf950_caster) == 0x40, "Struct_1405cf950_caster layout");
}
namespace {
// Struct_1405cf950_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MagicCaster::FindTargetsInAreaFunctor at the same offsets
struct Struct_1405cf950_state {
    void* caster;                        // 00
    void* target;                        // 08
    void* effectItem;                        // 10
    void* dominantEffect;                        // 18
    void* spell;                        // 20
    void* sourceObject;                        // 28
    void* actorCaster;                        // 30
    float effectivenessMult;                        // 38
    unsigned char _pad_3C[0x4];
    void* location;                        // 40
    float areaSq;                        // 48
    unsigned char _pad_4C[0x4];
    void* projectile;                        // 50
    int targetCount;                          // 58
    char loadCast;                         // 5C
    char adjustOnlyHostileEffectiveness;                         // 5D
    char targetLocationEffectAppliedToCaster;                         // 5E
    char skipAreaCheck;                         // 5F
};
static_assert(sizeof(Struct_1405cf950_state) == 0x60, "Struct_1405cf950_state layout");
}
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(TESObjectREFR* form, void* pos);
extern "C" float EffectItem_GetMagnitude(void* p);
extern "C" bool MagicCaster_CheckWillKill(MagicCaster* caster, Actor* form, void* p);
extern "C" void MagicCaster_ExplodeActor(MagicCaster* caster, void* ref, void* pos, Effect* p);
extern "C" void MagicTarget_IPostCreationModification_dtor(void* cb);
extern "C" char vtbl_1418f8768[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Cb {
    void* vtbl;
    void* caster;
    void* f10;
    void* f18;
    void* f20;
    void* f28;
    float f30;
    void* f38;
    char f40, f41, f42;
    ~Cb() { MagicTarget_IPostCreationModification_dtor(this); }
};
struct Desc {
    void* f0;
    void* f8;
    void* f10;
    void* f18;
    void* f20;
    void* f28;
    float pos[3];
    float f3c;
    float f40;
    int f44;
    short f48;
};
template <class R, class... A>
__forceinline R vcall(void* o, int off, A... a) {
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
}

// sub_1405cf880  name: MagicCaster::FindTargetsInAreaFunctor::FindTargetsInAreaFunctor  // src: FO4_PDB (MagicCaster::FindTargetsInAreaFunctor::FindTargetsInAreaFunctor, tufill sim 0.83)
// sub_1405cf880: initializes object fields from stack args, computes float at +0x48 via sub_140148900, stores vfunc+0x60 result at +0x30, returns this.
void* MagicCaster__FindTargetsInAreaFunctor::FindTargetsInAreaFunctor(void* owner__p, void* parent__p, char flags /* src: GUESS (low) */, Effect* source /* src: GUESS (medium) */, void* ctx6__p, void* ctx7__p, void* ctx8__p, float scale /* src: GUESS (low) */, char mode10 /* src: GUESS (low) */, char mode11 /* src: GUESS (low) */, void* extra12__p, char mode13 /* src: GUESS (low) */, void* extra14__p) {
    SKD_FN(1405cf880);
    MagicCaster__FindTargetsInAreaFunctor* obj /* src: GUESS (medium) */ = this;
    Opaque_1405cf880_owner* owner /* src: GUESS (low) */ = (Opaque_1405cf880_owner*)owner__p;
    Opaque_1405cf880_parent* parent /* src: GUESS (low) */ = (Opaque_1405cf880_parent*)parent__p;
    Opaque_1405cf880_ctx6* ctx6 /* src: GUESS (low) */ = (Opaque_1405cf880_ctx6*)ctx6__p;
    Opaque_1405cf880_ctx7* ctx7 /* src: GUESS (low) */ = (Opaque_1405cf880_ctx7*)ctx7__p;
    Opaque_1405cf880_ctx8* ctx8 /* src: GUESS (low) */ = (Opaque_1405cf880_ctx8*)ctx8__p;
    Opaque_1405cf880_extra12* extra12 /* src: GUESS (low) */ = (Opaque_1405cf880_extra12*)extra12__p;
    Opaque_1405cf880_extra14* extra14 /* src: GUESS (low) */ = (Opaque_1405cf880_extra14*)extra14__p;
    MagicCaster__FindTargetsInAreaFunctor* self = obj;  // src: GUESS (medium) this pointer for field writes
    self->caster = owner;
    self->target = parent;
    self->dominantEffect = ctx6;
    self->spell = ctx7;
    self->sourceObject = ctx8;
    self->location = extra12;
    self->projectile = extra14;
    self->adjustOnlyHostileEffectiveness = mode10;
    self->targetLocationEffectAppliedToCaster = mode11;
    self->skipAreaCheck = mode13;
    self->effectivenessMult = scale;
    self->effectItem = source;
    self->targetCount = 0;
    self->loadCast = flags;
    float scaleFactor = fMagicUnitsPerFoot;  // src: GUESS (medium) global scale factor
    int sourceValue = EffectItem_GetArea(source);  // src: GUESS (medium) value read from source
    MagicCaster* /* src: FO4_PDB */ ownerObj = (MagicCaster*)self->caster;  // src: GUESS (medium) owner object whose vfunc is called below
    self->areaSq = ((float)sourceValue * scaleFactor) * ((float)sourceValue * scaleFactor);
    self->actorCaster = ownerObj->GetCasterAsActor();
    return obj;  // src: GUESS (low)
}

// sub_1405cf950  name: MagicCaster::FindTargetsInAreaFunctor::operator()  // src: FO4_PDB (order: between 1405cf7d0 and 1405cfc30; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 746, here 715)
// sub_1405cf950 -- per-target dispatch for a spell/effect caster: filters the candidate form (type 0x3E ref), builds a
// PostCreationCallback + an effect-cast descriptor on the stack, hands it to the target's vslot 1, then post-processes.
int MagicCaster__FindTargetsInAreaFunctor::sub_1405cf950(Actor* candidate /* src: GUESS (medium) */) {
    SKD_FN(1405cf950);
    Struct_1405cf950_state* state /* src: GUESS (medium) */ = (Struct_1405cf950_state*)this;
    Actor* typedRef = 0;  // src: GUESS (medium) form type 0x3E ref; only kept if it matches
    if ((char)candidate->formType == 0x3E)
        typedRef = candidate;
    if (typedRef)
        _InterlockedIncrement((volatile long*)&typedRef->_refCount);
    Opaque_1405cf950_target* target = (Opaque_1405cf950_target*)vcall<void*>(candidate, 0x2E8);  // src: GUESS (medium) vslot result used as dispatch target
    bool isSameRef = typedRef && (char*)typedRef == (char*)state->actorCaster;  // src: GUESS (medium) compare against state slot 6
    if (target && !isSameRef && target != state->target && (!typedRef || (vcall<void*>(typedRef, 0x380) && !typedRef->IsGhost())) && (state->skipAreaCheck || !(TESObjectREFR_GetDistanceSqFromPoint(candidate, state->location) > state->areaSq))) {
        float radius = EffectItem_GetMagnitude(state->effectItem);  // src: GUESS (low) range value from state slot 2
        Struct_1405cf950_caster* caster = (Struct_1405cf950_caster*)state->caster;  // src: GUESS (medium) owning caster
        if (caster->unk3C != 0.0f)
            radius = caster->unk3C;
        Cb cb;  // src: GUESS (medium) PostCreationCallback passed to the descriptor
        cb.vtbl = vtbl_1418f8768;
        cb.caster = caster;
        cb.f10 = state->effectItem;
        cb.f18 = state->dominantEffect;
        cb.f28 = state->projectile;
        cb.f30 = state->effectivenessMult;
        cb.f38 = state->location;
        cb.f40 = state->loadCast;
        cb.f41 = state->adjustOnlyHostileEffectiveness;
        cb.f42 = state->targetLocationEffectAppliedToCaster;
        cb.f20 = vcall<void*>(caster, 0x60);
        Opaque_1405cf950_slot5* slot5 = (Opaque_1405cf950_slot5*)state->sourceObject;  // src: GUESS (low) state slot 5 copied into descriptor
        Opaque_1405cf950_slot2* slot2 = (Opaque_1405cf950_slot2*)(state->effectItem);  // src: GUESS (low) state slot 2 copied into descriptor
        MagicItem* slot4 = (MagicItem*)state->spell;  // src: GUESS (low) state slot 4 copied into descriptor
        int castCount = vcall<int>(state->caster, 0xA8);  // src: GUESS (low) integer returned by caster vslot
        Desc desc;  // src: GUESS (medium) effect-cast descriptor
        desc.f0 = state->actorCaster;
        desc.f8 = slot4;
        desc.f10 = slot2;
        desc.f18 = slot5;
        desc.f28 = 0;
        desc.pos[0] = NiPoint3_ZERO;
        desc.pos[1] = g_HighProcessData_ctor_float;
        desc.pos[2] = g_HighProcessData_ctor_float_2;
        desc.f40 = 1.0f;
        desc.f44 = castCount;
        desc.f48 = 1;
        desc.f3c = radius;
        desc.f20 = &cb;
        float* posPtr = (float*)state->location;  // src: GUESS (medium) position vector of the candidate
        desc.pos[0] = posPtr[0];
        desc.pos[1] = posPtr[1];
        desc.pos[2] = posPtr[2];
        ((char*)&desc.f48)[1] = vcall<bool>(state->caster, 0xB0);
        if (vcall<bool>(target, 8, &desc))
            ++state->targetCount;
        if (((int (*)(void* p))EffectItem_GetArea)(state->effectItem) > 0 && MagicCaster_CheckWillKill((MagicCaster*)state->caster, candidate, state->spell) && typedRef) {
            float pos[3];  // src: GUESS (medium) position copied from the typed ref
            pos[0] = typedRef->data.location.x;
            pos[1] = typedRef->data.location.y;
            pos[2] = typedRef->data.location.z;
            MagicCaster_ExplodeActor((MagicCaster*)state->caster, typedRef, pos, (Effect*)state->effectItem);
        }
    }
    if (typedRef && (_InterlockedDecrement((volatile long*)&typedRef->_refCount) & 0x3FF) == 0)
        vcall<void>(&static_cast<BSHandleRefObject&>(*typedRef), 8);
    return 1;
}
