// MovementAgentActorAvoider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentActorAvoider.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementAgentActorAvoider.cpp.
#include "ni_math.h"
#include "types/IMovementQueryDeltas.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementState.h"
#include "bst_array_push.h"
#include "types/PathingRequest.h"
#include "types/MovementControllerNPC.h"
#include "types/MovementAgentActorAvoider.h"
#include <intrin.h>
#include "types/IMovementInterface.h"
#include "types/IMovementParameters.h"
#include "types/BSPathingRequest.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" char DAT_141ac60e0[];
extern "C" char DAT_141ac60c0[];
extern "C" char DAT_143350b38[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" void __cdecl MovementPlannerAgentWarp_ctor_aa7a0(void*);  // 1407aa7a0
extern "C" void __cdecl EmptyFunction_aa810(void*);  // 1407aa810
struct IAllocatorFunctor_14121ea00;
struct ScrapArray_14121ea00;
extern "C" float IMovementState_DenormalizeSpeed(void** obj, float scale);  // 1411d6ac0
extern "C" bool MovementAgentActorAvoider_IsActorOverlappingPath(MovementAgentActorAvoider* self, float* point);  // 14121ef10
extern "C" bool FindAvoidInfoByNumericID(char* a, unsigned int b);  // 14121f030
extern "C" void sub_14121f300(void* arr, unsigned int idx, unsigned int count, const void* src);
extern "C" void BSTArray_CopyTo_1f5c0(void* a, void* b);  // 14121f5c0
extern "C" void BSTArray_ConstructDefaultItems_1fc10(void* arr, unsigned int idx, unsigned int count);  // 14121fc10
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" float DAT_1420d4520;
extern "C" float DAT_1420d4538;
extern "C" float DAT_1420d4550;
extern "C" float DAT_1420d4568;
extern "C" unsigned int DAT_1420d4580;
extern "C" void* DAT_14324f0a8;
extern "C" char DAT_143350af0[];
extern "C" char DAT_141ac6150[];
extern "C" char DAT_141ac6178[];
extern "C" char DAT_141ac61b8[];
struct IAllocatorFunctor_14121ea00 {
    void** vftable;
    void* allocator;
};
struct ScrapArray_14121ea00 {
    void* unk00;
    char* data;
    void* unk10;
    unsigned int size;
    unsigned int pad1C;
};

// sub_14121da40  name: MovementAgentActorAvoider::~MovementAgentActorAvoider  // src: FO4_PDB (order: between 14121d9a0 and 14121dba0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 240, here 271)
MovementAgentActorAvoider* MovementAgentActorAvoider::Destruct() {
    SKD_FN(14121da40);
    (*(void**)this) = MovementAgentActorAvoider_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementAgentActorAvoider_vftable_IMovementPlannerAgent;
    this->__vftable_IMovementPathManagerAgent_ = MovementAgentActorAvoider_vftable_IMovementPathManagerAgent;
    this->__vftable_IMovementQueryActorAvoidance_ = MovementAgentActorAvoider_vftable_IMovementQueryActorAvoidance;
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementQueryActorAvoidance_TypeString);
        this->registerInterface = 0;
    }
    if (*(void**)&this->avoidActorsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->avoidActorsA);  // BSTArrayBase::FreeBuffer
        this->avoidActorsA.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->avoidActorsA.size);
    BSTArrayHeapAllocator_dtor();
    PathingRequest* pathingRequest = this->request;  // src: GUESS (medium)
    if (pathingRequest && _InterlockedExchangeAdd((volatile long*)&pathingRequest->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)pathingRequest)->__vecDelDtor)(pathingRequest, 1);
    this->__vftable_IMovementQueryActorAvoidance_ = IMovementQueryActorAvoidance_vftable;
    IMovementInterface_dtor_15fa0(&this->__vftable_IMovementQueryActorAvoidance_);
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPathManagerAgent_);
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPlannerAgent_);
    MovementAgent_dtor_200c0((void**)this);
    return this;
}

namespace {

struct Found {  // somebody who is near
    ni_math::Point3 place;              // 00
    ni_math::Point3 velocity;           // 0C  src: GUESS (medium)
    float radius, height;               // 18  src: GUESS (low)
    unsigned id;                        // 20
    unsigned unk24;
    float speed;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Found) == 0x2C, "avoidance query result layout");
struct FoundList {
    static const unsigned kMaximum = 32;
    Found items[kMaximum];
    __forceinline FoundList() { EHVectorConstructorIterator(items, sizeof(Found), kMaximum, MovementPlannerAgentWarp_ctor_aa7a0, EmptyFunction_aa810); }
    __forceinline ~FoundList() { CRT_EHVectorDestructorIterator(items, sizeof(Found), kMaximum, EmptyFunction_aa810); }
};

struct Avoided {  // somebody to keep away from
    ni_math::Point3 place;              // 00
    ni_math::Point3 stoppedAt;          // 0C  src: GUESS (low)
    ni_math::Point3 velocity;           // 18
    float radius, height;               // 24
    unsigned id;                        // 2C
    unsigned unk30;
    float sinceCheck;                   // 34  seconds
    float speed;                        // 38
    bool isInTheWay;                    // 3C

    __forceinline void Update(const Found& found) {
        place = found.place;
        velocity = found.velocity;
        speed = found.speed;
        radius = found.radius;
        height = found.height;
    }
};
static_assert(sizeof(Avoided) == 0x40, "avoided actor layout");

struct KnownActors : bstarray::ScrapArray<Avoided> {  // those of the last time
    __forceinline explicit KnownActors(clib::BSTArray<Avoided>& actors) {
        Reserve(actors.size);
        BSTArray_CopyTo_1f5c0(&actors, this);
        if (actors.items) actors.size = 0;
    }
    __forceinline Avoided* Find(unsigned id) {
        for (unsigned i = 0; i < size; ++i)
            if (FindAvoidInfoByNumericID((char*)&items[i], id)) return &items[i];
        return nullptr;
    }
};

// The one who is known already is copied, a new one is made.
__forceinline Avoided* Add(clib::BSTArray<Avoided>& actors, const Avoided* known, const Found& found, float seconds) {
    unsigned index;
    {
        bstarray::AllocatorFunctor allocator(vtbl_1417e16e8, &actors);
        index = BSTArrayBase_AddUninitialized(&actors.size, &allocator, actors.capacity, sizeof(Avoided));
    }
    const bool hasRoom = index != bstarray::kNoMemory;
    if (known) {
        if (hasRoom) sub_14121f300(&actors, index, 1, known);
        actors.items[index].sinceCheck += seconds;
    } else {
        if (hasRoom) BSTArray_ConstructDefaultItems_1fc10(&actors, index, 1);
        Avoided& added = actors.items[index];
        added.id = found.id;
        added.unk30 = found.unk24;
        added.sinceCheck = 0.0f;
        added.stoppedAt = *(const ni_math::Point3*)&NiPoint3_INFINITY_POINT3;  // nowhere
    }
    return &actors.items[index];
}

const float kStanding = 5.0f;  // slower than this is standing still

// Is that one in the way? The answer is kept until they start or stop, or until some time has gone.
__forceinline void CheckWay(MovementAgentActorAvoider* self, Avoided* actor, bool moved) {
    const bool moves = !(kStanding >= actor->speed);
    const auto isInTheWay = [&] { return MovementAgentActorAvoider_IsActorOverlappingPath(self, &actor->place.x); };
    if (((bool (*)(void*))(*(const IMovementState_vtbl**)((void*)self->movementState))->DoGetCollisionFilter)((void*)self->movementState)) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (moved && !moves) actor->isInTheWay = isInTheWay();
        if (!moved && moves) {
            const ni_math::Point3& nowhere = *(const ni_math::Point3*)&NiPoint3_INFINITY_POINT3;
            actor->isInTheWay = nowhere.x != actor->stoppedAt.x || nowhere.y != actor->stoppedAt.y || nowhere.z != actor->stoppedAt.z;
        }
        return;
    }
    actor->isInTheWay = moved != moves || actor->sinceCheck > fMaxTimeSizeAvoidNode_Pathfinding;
    if (!actor->isInTheWay) return;
    actor->isInTheWay = isInTheWay();
    if (actor->isInTheWay) actor->sinceCheck = 0.0f;
}

// As far as one walks in a given time, within limits.
__forceinline float RadiusToLookAt(MovementAgentActorAvoider* self) {
    typedef void* (*GetInterface)(void*, const char*);
    typedef float (*GetSpeed)(void*);
    void* const deltas = ((void* (*)(void*, const char*))(*(const IMovementControllerRegisterInterface_vtbl**)self->registerInterface)->GetInterface_3)(self->registerInterface, IMovementQueryDeltas_TypeString);  // IMovementQueryDeltas; class: GUESS (confidence: medium) (read, not recorded)
    const float speed = deltas ? ((float (*)(void*))(*(const IMovementQueryDeltas_vtbl**)deltas)->GetMovementSpeed)(deltas) : 0.0f;  // class: GUESS (confidence: medium) (read, not recorded)
    const float walked = fAvoidanceTimeDelta_Pathfinding * speed;
    float radius = fMaxAvoidanceRadius_Pathfinding;
    if (walked <= radius) {
        radius = fMinAvoidanceRadius_Pathfinding;
        if (radius < walked) radius = walked;
    }
    return radius + ((IMovementState*)self->movementState)->DoGetMovementLength() * 0.5f;
}

struct Avoidance {  // who knows where everybody is
    virtual void unk00();
    virtual unsigned Find(const ni_math::Point3* place, float radius, Found* results, unsigned maximum);
    virtual void Update(unsigned id, float radius, float speed, void* place);
};

}  // namespace

// sub_14121ea00  name: MovementAgentActorAvoider::UpdateAvoidActors  // src: FO4_PDB (order: between 14121e500 and 14121f030; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1305, here 1284)
// Somebody walks: looks who else is near, and which of them is in the way, so that a path around them can be made; and tells the others where this one is.
// locals: src: GUESS (confidence: high) (named from their use)
void MovementAgentActorAvoider::UpdateAvoidActors(float seconds /* src: GUESS (medium) */) {
    SKD_FN(14121ea00);
    using ni_math::Point3;
    IMovementState* const& state = *(IMovementState* const*)&this->movementState;
    Point3 place = {0.0f, 0.0f, 0.0f}, unusedAngles = {0.0f, 0.0f, 0.0f};
    state->DoGetLocation(&place);
    state->DoGetEulerAngles(&unusedAngles);
    const float radius = RadiusToLookAt(this);
    const unsigned wanted = iMaxActorsToAvoid_Pathfinding;
    const unsigned maximum = wanted < FoundList::kMaximum ? wanted : FoundList::kMaximum;
    Avoidance* const& avoidance = *(Avoidance* const*)&IMovementAvoidanceManager_pInstance;
    FoundList found;
    const unsigned count = avoidance->Find(&place, radius, found.items, maximum);

    clib::BSTArray<Avoided>& actors = *(clib::BSTArray<Avoided>*)&this->avoidActorsA;
    KnownActors known(actors);
    for (unsigned i = 0; i < count; ++i) {
        const Found& other = found.items[i];
        if (other.id == this->myID) continue;
        const Avoided* const old = known.Find(other.id);
        Avoided* const actor = Add(actors, old, other, seconds);
        actor->Update(other);
        CheckWay(this, actor, !old || old->speed > kStanding);
    }

    float speed = 0.0f;
    if (this->request && this->request->defaultParameters) {
        typedef float (*GetSpeed)(void*);
        void* const parameters = this->request->defaultParameters;
        speed = IMovementState_DenormalizeSpeed((void**)state, ((float (*)(void*))(*(const IMovementParameters_vtbl**)parameters)->GetMaxSpeed)(parameters));
    }
    avoidance->Update(this->myID, state->DoGetMovementRadius(), speed, &this->priorityPriority);
}
