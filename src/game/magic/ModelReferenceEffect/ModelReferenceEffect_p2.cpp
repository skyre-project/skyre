// ModelReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModelReferenceEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ModelReferenceEffect.cpp.
#include "types/TESBoundObject.h"
#include "ref_handle.h"
#include "ni_math.h"
#include "types/NiObject.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/SceneGraph.h"
#include "types/ReferenceEffectController.h"
#include "types/ReferenceEffect.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/ModelReferenceEffect.h"
#include <intrin.h>
#include <stdint.h>
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405d82e0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d82e0_self {
    unsigned int targetHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

struct SceneGraph;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" void BSAttachTechniques_AttachTechniqueInput_SetRoot(char* self, NiNode* p);  // 1405c3130
extern "C" long long ModelReferenceEffect_DetachHitEffectArt(ModelReferenceEffect* self);  // 1405d7a90
extern "C" void BSVisit_TraverseScenegraphAVObjects_SetAlwaysDrawFunctor(char* self, void* out);  // 1405d8650
extern "C" float* InvertMatrix3x3(const float* m, float* out);  // 1405d8920
extern "C" Actor* ReferenceEffect_GetTargetActor(ReferenceEffect* s);  // 1405db670
extern "C" void ReferenceEffect_GetAimVectorEndpoint(void* a1, void* a2);  // 1405dbc40
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" void BSUtilities_GetRotationZToVectorTranspose(float* param_1, float* param_2);  // 140fddf10
extern "C" float DAT_14183f3c4;
extern "C" char* DAT_1431df300;
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct NiPoint3 {
    float x, y, z;
};

struct NiMatrix3 {
    float m[9];
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* self, long long sink);  // 1402fe580
namespace {
struct RelGuard {
    long long p;
    ~RelGuard() {
        if (p) {
            if ((((_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1))-1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void SimpleAnimationGraphManagerHolder_dtor_56240(void** self);  // 140556240
extern "C" void* ReferenceEffect_dtor_db120(void* self);  // 1405db120
extern "C" long long ReferenceEffect_Detach(char* self);  // 1405db5e0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSAttachTechniques_AttachTechniqueInput_dtor(void** self);  // 140fe0170
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long) noexcept;  // 1415a743c
extern "C" char vtbl_1418277a8[];
extern "C" char vtbl_1418f95d8[];
extern "C" char vtbl_1418f97d8[];
extern "C" char vtbl_1418f9880[];
namespace {
struct BaseRefEffect {
    char pad[0x48];
    __forceinline ~BaseRefEffect() {
        ReferenceEffect_dtor_db120(this);
    }
};

struct AnimGraphSinkBase {
    void* vptr48;
    char pad50[0x10];
    void* vptr60;
    __forceinline ~AnimGraphSinkBase() {
        vptr60 = vtbl_1418277a8;
        SimpleAnimationGraphManagerHolder_dtor_56240(&vptr48);
    }
};

struct Member68 {
    void* p[8];
    __forceinline ~Member68() {
        BSAttachTechniques_AttachTechniqueInput_dtor(p);
    }
};

struct MemberA8 {
    char* str[3];
    __forceinline ~MemberA8() {
        BSFixedString_Release(str);
    }
};

struct SmartPtrC0 {
    char* p;
    __forceinline ~SmartPtrC0() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct SmartPtrC8 {
    char* p;
    __forceinline ~SmartPtrC8() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct ModelReferenceEffect_1405d87d0 : BaseRefEffect, AnimGraphSinkBase {
    Member68 m68;
    MemberA8 ma8;
    SmartPtrC0 mc0;
    SmartPtrC8 mc8;
    uint64_t md0;

    __forceinline ~ModelReferenceEffect_1405d87d0() {
        *(void**)this = vtbl_1418f95d8;
        this->vptr48 = vtbl_1418f97d8;
        this->vptr60 = vtbl_1418f9880;
        ReferenceEffect_Detach((char*)this);
    }
};
}

namespace {

struct ReferenceOf : refhandle::ReferencePointer {
    __forceinline explicit ReferenceOf(uint32_t* handle) { BSPointerHandleManagerInterface_GetSmartPointer(handle, (char**)&object); }
};
enum EffectFlags : unsigned { kOnModel = 1 << 0,
                              kThirdPerson = 1 << 1 };  // a part of the model itself, not beside it; src: GUESS (medium)

__forceinline NiAVObject* FirstChild(NiNode* node) { return node->children.freeIdx > 0 ? ((NiAVObject**)node->children.data)[0] : nullptr; }

// The model of a dead body: does it still stand as it was made, so that the middle of the body is too high?
__forceinline bool IsUnposed(NiAVObject* model) {
    NiNode* const node = model->AsNode();
    NiAVObject* const child = node ? FirstChild(node) : nullptr;
    NiNode* const childNode = child ? child->AsNode() : nullptr;
    NiAVObject* const grandchild = childNode ? FirstChild(childNode) : nullptr;
    NiNode* const body = grandchild ? grandchild->AsNode() : nullptr;
    if (!body) return true;
    const clib::NiPoint3& place = body->local.translate;
    return !(NiPoint3_ZERO != place.x || g_HighProcessData_ctor_float != place.y || g_HighProcessData_ctor_float_2 != place.z);  // NiPoint3::ZERO
}

__forceinline clib::NiPoint3 PlaceFor(ModelReferenceEffect* effect, TESObjectREFR* target, NiAVObject* model) {
    const clib::NiPoint3& place = model->world.translate;
    const unsigned char kActor = 0x3E, kDoor = 0x1D;
    if (target->formType == kActor && (target->IsDead(false) || Actor_IsKnockedDown((char*)target))) {
        const float kHalfBody = 64.0f;
        return {place.x, place.y, IsUnposed(model) ? place.z - kHalfBody : place.z};
    }
    if (effect->controller && effect->controller->GetUseSourcePosition()) return *(const clib::NiPoint3*)effect->controller->GetSourcePosition();
    const TESBoundObject* const base = target->data.objectReference;
    if (base && base->formType == kDoor) return {model->worldBound.center.x, model->worldBound.center.y, place.z};  // its place is at the hinge
    return place;
}

// The player has changed between the first and the third person.
__forceinline void FollowCamera(ModelReferenceEffect* effect, TESObjectREFR* player) {
    const bool isThirdPerson = player->Is3rdPersonVisible();
    const bool wasThirdPerson = (effect->flags & kThirdPerson) != 0;
    if (isThirdPerson != wasThirdPerson && (effect->flags & kOnModel) && effect->controller) {
        TESObjectREFR* const target = (TESObjectREFR*)ReferenceEffect_GetTargetActor(effect);
        if (target && (char*)target == TESObjectREFR_pPlayerRefr) {
            NiNode* const oldRoot = (NiNode*)effect->hitEffectArtData.current3DRoot;
            ModelReferenceEffect_DetachHitEffectArt(effect);
            NiNode* const root = target->GetCurrent3D()->AsNode();
            BSAttachTechniques_AttachTechniqueInput_SetRoot((char*)&effect->hitEffectArtData, root);
            effect->AttachHitEffectArt();
            effect->controller->SwitchAttachedRoot(oldRoot, root);
        }
    }
    effect->flags = isThirdPerson ? effect->flags | kThirdPerson : effect->flags & ~kThirdPerson;
}

__forceinline void AimAt(NiAVObject* art, TESObjectREFR* from, TESObjectREFR* to) {
    using namespace ni_math;
    Point3 start = {0.0f, 0.0f, 0.0f}, end = {0.0f, 0.0f, 0.0f};
    ReferenceEffect_GetAimVectorEndpoint(from, &start);
    ReferenceEffect_GetAimVectorEndpoint(to, &end);
    Point3 direction = end - start;
    clib::NiMatrix3 aim, inverse, turned;
    const float kAlmostNothing = 1.4210855e-14f;
    const bool isFar = Dot(direction, direction) > kAlmostNothing;
    if (isFar) BSUtilities_GetRotationZToVectorTranspose(&direction.x, &aim.entry[0][0]);
    const float* rotation = InvertMatrix3x3((const float*)&art->parent->world, &inverse.entry[0][0]);
    if (isFar) rotation = NiMatrix3_times(rotation, &turned.entry[0][0], &aim.entry[0][0]);
    art->local.rotate = *(const clib::NiMatrix3*)rotation;
}

__forceinline clib::NiMatrix3 Transposed(const clib::NiMatrix3& m) {
    clib::NiMatrix3 result;
    for (int row = 0; row < 3; ++row)
        for (int column = 0; column < 3; ++column) result.entry[row][column] = m.entry[column][row];
    return result;
}
__forceinline void PutBeforeCamera(ModelReferenceEffect* effect) {
    using namespace ni_math;
    NiAVObject* const art = effect->artObject3D;
    const clib::NiTransform& parent = art->parent->world;
    clib::NiMatrix3 rotation = Transposed(parent.rotate);
    art->local.translate = Rotate(rotation, FirstChild(Main_spWorldRoot)->world.translate - parent.translate);
    if (effect->controller->EffectRotatesWithCamera()) {
        clib::NiMatrix3 turned;
        rotation = *(const clib::NiMatrix3*)NiMatrix3_times(
            &rotation.entry[0][0], &turned.entry[0][0], &FirstChild(Main_spWorldRoot)->world.rotate.entry[0][0]);
    }
    effect->artObject3D->local.rotate = rotation;
    unsigned long long unused;
    BSVisit_TraverseScenegraphAVObjects_SetAlwaysDrawFunctor((char*)effect->artObject3D, &unused);
}

}  // namespace

// sub_1405d6e20  name: ModelReferenceEffect::UpdatePosition  // src: COMMONLIB (vtable slot 0x3b: void UpdatePosition() override)
// The model of a spell's effect is moved along with whom it is on: to their middle, turned towards somebody else, or in front of the camera.
// locals: src: GUESS (confidence: high) (named from their use)
void ModelReferenceEffect::UpdatePosition() {
    SKD_FN(1405d6e20);
    ReferenceOf targetPointer(&this->target);
    TESObjectREFR* const target = targetPointer.object;
    if (target && (char*)target == TESObjectREFR_pPlayerRefr) FollowCamera(this, target);

    if (!(this->flags & kOnModel)) {
        NiAVObject* const model = target->Get3D1(!(this->flags & kThirdPerson));
        this->UpdateParentCell(this->artObject3D);
        if (model) {
            const clib::NiPoint3 place = PlaceFor(this, target, model);
            if (this->artObject3D) {
                this->artObject3D->local.translate = place;
                this->artObject3D->local.rotate = model->local.rotate;
            }
        }
    }
    if (!this->artObject3D || !this->artObject3D->parent) return;
    ReferenceOf aimedAt(&this->aimAtTarget);
    if (aimedAt.object)
        AimAt(this->artObject3D, target, aimedAt.object);
    else if (this->controller && this->controller->EffectAttachesToCamera())
        PutBeforeCamera(this);
}

// sub_1405d82e0  name: ModelReferenceEffect::SetupAnimEventSinks  // src: COMMONLIB (vtable slot 0x8: bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) override)
bool ModelReferenceEffect::SetupAnimEventSinks(long long* animGraphRef /* src: GUESS (medium) */) {
    SKD_FN(1405d82e0);
    SimpleAnimationGraphManagerHolder* self /* src: GUESS (medium) */ = (SimpleAnimationGraphManagerHolder*)(void*)this;
    long long animGraph = *animGraphRef;  // src: GUESS (medium) (value read from the smart pointer argument)
    if (!animGraph)
        return 0;
    long long sinkBase = (((long long)self) == 0x48) ? 0 : (long long)self + 0x18;  // src: GUESS (low) (base offset of holder)
    BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)(animGraph + 0x68), sinkBase);
    unsigned handle = *(unsigned*)&((Struct_1405d82e0_self*)self)[-1].targetHandle;  // src: GUESS (high) (target handle at self+0x38, passed by pointer to the lookup)
    long long smartPtr = 0;  // src: GUESS (medium) (out-param of the handle lookup)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&smartPtr);
    {
        RelGuard g = {smartPtr};
        if (smartPtr)
            BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)(*animGraphRef + 0x68), smartPtr + 0x30);
    }
    return 1;
}

// sub_1405d87d0  name: ModelReferenceEffect::~ModelReferenceEffect  // src: COMMONLIB (vtable slot 0x0: ~ModelReferenceEffect() override)
// Reconstruct sub_1405d87d0: ModelReferenceEffect scalar deleting destructor.
ModelReferenceEffect* ModelReferenceEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405d87d0);
    ModelReferenceEffect_1405d87d0* self = (ModelReferenceEffect_1405d87d0*)this;
    self->ModelReferenceEffect_1405d87d0::~ModelReferenceEffect_1405d87d0();
    if (flags & 1) {
        operator_delete_sized((__int64)self, 0xd8);
    }
    return (ModelReferenceEffect*)self;
}
