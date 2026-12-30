// name: TESDataHandler::CreateReferenceAtLocation  // src: COMMONLIB (CommonLibSSE-po3)
// Puts an object into the world: makes a reference to the form (or takes one that exists already), gives it its place and adds it to
// the cell there. Projectiles, hazards and explosions are started through their own functions. Returns the handle of the reference.
#include <stddef.h>
#include <stdint.h>
#include "types/Actor.h"
#include "types/BGSSaveLoadGame.h"
#include "types/BSFadeNode.h"
#include "types/Character.h"
#include "types/ShadowSceneNode.h"
#include "types/TES.h"
#include "types/TESActorBaseData.h"
#include "types/TESDataHandler.h"
#include "types/TESNPC.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401bc1c0_form: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401bc1c0_form {
    unsigned char _pad_0[0xEC];
    unsigned int lightFlags;  // EC  src: GUESS (medium)
};
}

namespace {
// Struct_1401bc1c0_PrepareCharacter_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401bc1c0_PrepareCharacter_data_objectReference {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
static_assert(sizeof(Struct_1401bc1c0_PrepareCharacter_data_objectReference) == 0x38, "Struct_1401bc1c0_PrepareCharacter_data_objectReference layout");
}

struct BGSPrimitive;

enum FormType : uint8_t {
    kLight = 0x1F,
    kNPC = 0x2B,
    kProjectile = 0x32,
    kHazard = 0x33,
    kActorCharacter = 0x3E,
    kExplosion = 0x57,
};

struct HazardRequest {  // src: SHAPE (what Hazard::Create reads)
    TESForm* base;                      // 00
    TESObjectCELL* cell;                // 08
    clib::NiPoint3 position;            // 10
    clib::NiPoint3 normal;              // 1C
    clib::NiPoint3 otherNormal;         // 28
    void* owner;                        // 38
    float lifetime;                     // 40
    float radius;                       // 44
    float magnitude;                    // 48
    bool ignoresPause;                  // 4C  between two hazards
    bool isPermanent;                   // 4D
    bool allowsDuplicate;               // 4E
};
static_assert(offsetof(HazardRequest, allowsDuplicate) == 0x4E, "HazardRequest layout");

struct ExplosionRequest {  // src: SHAPE (what 1407e42b0 reads)
    TESForm* base;                      // 00
    TESObjectCELL* cell;                // 08
    TESObjectREFR* shooter;             // 10
    void* unk18[5];
    clib::NiPoint3 position;            // 40
    float rotation[9];                  // 4C
    float unk70;                        // 70
};
static_assert(offsetof(ExplosionRequest, unk70) == 0x70, "ExplosionRequest layout");

struct ProjectileRequest {  // Projectile::LaunchData (see types/Projectile__LaunchData.h)
    const void* vtable;                 // 00
    clib::NiPoint3 origin;              // 08
    clib::NiPoint3 contactNormal;       // 14
    TESForm* base;                      // 20
    void* unk28[4];                     // 28  shooter, combat controller, weapon, ammunition
    float angleZ;                       // 48
    float angleX;                       // 4C
    void* unk50[3];                     // 50
    TESObjectCELL* cell;                // 68
    void* spell;                        // 70
    int castingSource;                  // 78
    void* unk80[2];                     // 80  enchantment, poison
    int area;                           // 90
    float power;                        // 94
    float scale;                        // 98
    bool alwaysHit;                     // 9C
    bool noDamageOutsideCombat;         // 9D
    bool autoAim;                       // 9E
    bool chainShatter;                  // 9F
    bool useOrigin;                     // A0
    bool defersInitialization;          // A1
    bool forcesConeOfFire;              // A2
};
static_assert(sizeof(ProjectileRequest) == 0xA8, "ProjectileRequest layout");

struct ExtraPrimitiveImage {  // ExtraPrimitive
    const void* vtable;                 // 00
    BSExtraData* next;                  // 08
    BGSPrimitive* primitive;            // 10
};

struct UpdateData {  // NiUpdateData
    float time;
    unsigned flags;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" const char vtbl_1417f63b0[];  // Projectile::LaunchData
extern "C" const char vtbl_1417ea3d8[];  // ExtraPrimitive
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" const unsigned DAT_14219e55c;  // the handle of nothing
extern "C" PlayerCharacter* DAT_143230778;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" TES* DAT_1432303b8;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" TESForm* DAT_1431df238;  // the forms of the editor's markers: DoorMarker
extern "C" TESForm* DAT_1431df240;  // MultiBoundMarker
extern "C" TESForm* DAT_1431df248;  // PlaneMarker
extern "C" TESForm* DAT_1431df258;  // PortalMarker
extern "C" TESForm* DAT_1431df268;  // XMarker
extern "C" TESForm* DAT_1431df270;  // XMarkerHeading
extern "C" TESForm* DAT_1431df280;  // MapMarker
extern "C" TESForm* DAT_1431df288;  // TravelMarker

extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0: MemoryManager::Allocate
extern "C" unsigned* CreateRefHandle(unsigned* handle, TESObjectREFR* reference);  // 14017e640: CreateRefHandle
extern "C" TESObjectREFR* TESObjectREFR_ctor(void* memory);  // 1402dd7d0: TESObjectREFR::TESObjectREFR
extern "C" void ExtraDataList_SetPortalLinkedRoomRef(void* extraList, int slot, unsigned* form);  // 14016b220: SetLinkedFormSlot
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: BSReadWriteLock::UnlockForWrite
extern "C" BSExtraData* BaseExtraList_AddExtraData(void* extraList, void* data);  // 140156dc0: BaseExtraList::AddExtraData
extern "C" bool TESObjectREFR_GetRefPersists(void* reference);  // 1402e4ac0: IsPersistent
extern "C" void TESObjectREFR_SetRefPersists(TESObjectREFR* reference, char isPersistent);  // 1402e4b20: sets that and moves it to the right cell
extern "C" char TESObjectREFR_MustRefPersist(TESObjectREFR* reference);  // 1402e4c00: whether its kind is always persistent
extern "C" bool TESObjectREFR_MustBeVisibleDistant(TESObjectREFR* reference);  // 1402e4990
extern "C" void sub_1402e49f0(TESForm* form, char set);
extern "C" void TESForm_SetFireOff(TESObjectREFR* reference, bool isOff);  // 1401e6230
extern "C" void TESForm_SetInGameFormFlags(TESForm* form, unsigned short flags, bool set);  // 1401e6b60: SetInGameFormFlags
extern "C" bool BGSDestructibleObjectForm_IsDestructible(TESBoundObject* form);  // 1401d3420: IsDestructible
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* reference, const float* position);  // 1402f0ef0: SetPosition
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* reference, void* model, bool unk);  // 14017fcd0: Set3D with a lock
extern "C" unsigned char TES_IsCellLoaded(TES* world, TESObjectCELL* cell, char unk);  // 1401a2200: whether the cell is loaded
extern "C" void TESObjectREFR_RefreshInventoryScripts(TESObjectREFR* reference);  // 1402e7400
extern "C" void bhkNiCollisionObject_ResetSim(void* model, unsigned char isEnabled);  // 14106b550: collision
extern "C" void NiAVObject_Update(NiAVObject* model, UpdateData* data);  // 140ee0930: NiAVObject::Update
extern "C" bool BGSSaveLoadGame_GetChange(BGSSaveLoadGame* game, TESObjectREFR* reference, unsigned changes);  // 140616dc0: has such saved changes
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* process, int updateFlags);  // 140724600
extern "C" bool Actor_HasEditorLocation(Actor* actor);  // 1406768c0
extern "C" bool TESActorBaseData_IsLeveledBase(void* actorBaseData);  // 1401dcb60: its template is a leveled list
extern "C" TESNPC* Actor_GetActorBase(Actor* actor);  // 14069dcd0: the actor's base form
extern "C" void Actor_SetNotShowOnStealthMeter(Actor* actor, bool set);  // 1406a0380
extern "C" unsigned* Projectile_Launch(unsigned* handle, ProjectileRequest* request);  // 1407f9300: Projectile::Launch
extern "C" void Projectile_LaunchData_dtor(void* request);  // 1407f71a0: Projectile::LaunchData's destructor
extern "C" TESObjectREFR* Hazard_Spawn(HazardRequest* request);  // 1407edab0: Hazard::Create
extern "C" TESObjectREFR* Explosion_SpawnExplosion(ExplosionRequest* request);  // 1407e42b0
extern "C" void NiMatrix3_FromEulerAnglesZYX(float* matrix, float z, float y, float x);  // 140ede800: NiMatrix3::FromEulerAnglesZYX

namespace {

struct TagScope {
    unsigned old;
    __forceinline explicit TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

// Where the object is to go: an interior cell or a world space
struct Place {
    TESObjectCELL* interior;
    TESWorldSpace* world;
    const clib::NiPoint3* position;
    clib::NiPoint3* angle;

    static __forceinline int CellCoordinate(float position) {
        constexpr int kCellShift = 12;  // a cell is 4096 units wide
        float whole = (float)(int)position;
        if (position - whole < 0.0f)
            whole -= 1.0f;
        return (int)whole >> kCellShift;
    }
    __forceinline TESObjectCELL* FindCell() const {
        if (!world)
            return interior;
        return (TESObjectCELL*)world->LookupFormByID(CellCoordinate(position->x), CellCoordinate(position->y));
    }
    // The same for things that cannot be made without a cell; looks at the player's world space if there is none, and does nothing
    // with it.
    __forceinline TESObjectCELL* RequireCell() const {
        TESObjectCELL* cell = FindCell();
        if (!cell && world)
            ((TESObjectREFR*)g_pPlayer)->GetWorldSpace();
        return cell;
    }
};

__forceinline Actor* AsCharacter(TESObjectREFR* reference) {
    return reference->formType == kActorCharacter ? (Actor*)reference : nullptr;
}

__forceinline void LaunchProjectile(TESForm* form, const Place& place, unsigned* result) {
    constexpr int kInstant = 4;  // MagicSystem::CastingSource
    *result = BSUntypedPointerHandle_16_10_hNull;
    TESObjectCELL* cell = place.interior;
    if (place.world) {
        const short x = (short)Place::CellCoordinate(place.position->x);
        const short y = (short)Place::CellCoordinate(place.position->y);
        cell = (TESObjectCELL*)place.world->LookupFormByID(x, y);
    }
    if (!cell)
        return;
    ProjectileRequest request;
    request.vtable = vtbl_1417f63b0;
    request.origin = *place.position;
    request.contactNormal = NiPoint3_ZERO;
    request.base = form;
    for (void*& unk : request.unk28)
        unk = nullptr;
    request.angleZ = place.angle->z;
    request.angleX = place.angle->x;
    for (void*& unk : request.unk50)
        unk = nullptr;
    request.cell = cell;
    request.spell = nullptr;
    request.castingSource = kInstant;
    for (void*& unk : request.unk80)
        unk = nullptr;
    request.area = 0;
    request.power = 1.0f;
    request.scale = 1.0f;
    request.alwaysHit = false;
    request.noDamageOutsideCombat = false;
    request.autoAim = true;
    request.chainShatter = false;
    request.useOrigin = false;
    request.defersInitialization = false;
    request.forcesConeOfFire = false;
    unsigned handle;
    *result = *Projectile_Launch(&handle, &request);
    Projectile_LaunchData_dtor(&request);
}

__forceinline TESObjectREFR* MakeHazard(TESForm* form, const Place& place, bool isPermanent) {
    TESObjectCELL* cell = place.RequireCell();
    if (!cell)
        return nullptr;
    HazardRequest request;
    request.base = form;
    request.cell = cell;
    request.position = *place.position;
    request.normal = NiPoint3_ZERO;
    request.otherNormal = NiPoint3_ZERO;
    request.owner = nullptr;
    request.lifetime = 0.0f;
    request.radius = 0.0f;
    request.magnitude = 0.0f;
    request.ignoresPause = true;
    request.isPermanent = isPermanent;
    request.allowsDuplicate = false;
    return Hazard_Spawn(&request);
}

__forceinline TESObjectREFR* MakeExplosion(TESForm* form, const Place& place) {
    TESObjectCELL* cell = place.RequireCell();
    if (!cell || !TES_IsCellLoaded(g_tes, cell, 0))
        return nullptr;
    ExplosionRequest request;
    float rotation[9];
    NiMatrix3_FromEulerAnglesZYX(rotation, place.angle->z, place.angle->y, place.angle->x);
    request.base = form;
    request.cell = cell;
    request.shooter = nullptr;
    for (void*& unk : request.unk18)
        unk = nullptr;
    request.position = *place.position;
    for (int i = 0; i < 9; ++i)
        request.rotation[i] = rotation[i];
    request.unk70 = 1.0f;
    return Explosion_SpawnExplosion(&request);
}

// An object that is being deleted already has no handle.
__forceinline void StoreHandle(TESObjectREFR* reference, unsigned* result) {
    constexpr unsigned kRefCountMask = 0x3FF;
    if (reference && (reference->_refCount & kRefCountMask) == 0)
        *result = BSUntypedPointerHandle_16_10_hNull;
    else
        CreateRefHandle(result, reference);
}

__forceinline TESObjectREFR* AllocateReference(TESForm* form) {
    if (form->formType != kNPC) {
        void* memory = MemoryManager_Allocate_0b9f0(sizeof(TESObjectREFR));
        return memory ? TESObjectREFR_ctor(memory) : nullptr;
    }
    const TagScope tag(0x68);
    auto* memory = (Character*)MemoryManager_Allocate_0b9f0(sizeof(Character));
    return memory ? memory->Construct() : nullptr;
}

__forceinline void AddPrimitive(TESObjectREFR* reference, BGSPrimitive* primitive) {
    auto* extra = (ExtraPrimitiveImage*)MemoryManager_Allocate_0b9f0(sizeof(ExtraPrimitiveImage));
    if (extra) {
        extra->next = nullptr;
        extra->vtable = vtbl_1417ea3d8;
        extra->primitive = primitive;
    }
    BSReadWriteLock_LockForWrite(&reference->extraList._lock);
    BaseExtraList_AddExtraData(&reference->extraList, extra);
    BSReadWriteLock_UnlockForWrite(&reference->extraList._lock);
}

__forceinline TESObjectREFR* MakeReference(TESForm* form, BGSPrimitive* primitive, uint64_t linkedRoom) {
    TESObjectREFR* reference = AllocateReference(form);
    unsigned handle;
    CreateRefHandle(&handle, reference);
    if (form == pPortalMarker && linkedRoom) {
        unsigned room = linkedRoom;
        ExtraDataList_SetPortalLinkedRoomRef(&reference->extraList, 0, &room);
    }
    reference->SetObjectReference((TESBoundObject*)form);
    if (primitive)
        AddPrimitive(reference, primitive);
    if (TESObjectREFR_MustBeVisibleDistant(reference))
        sub_1402e49f0(reference, 1);
    return reference;
}

// Takes a reference out of the place where it is. Returns whether it was persistent.
__forceinline bool TakeOut(TESObjectREFR* reference, TESForm* form) {
    const bool wasPersistent = TESObjectREFR_GetRefPersists(reference);
    TESObjectREFR_SetRefPersists(reference, 0);
    if (reference->parentCell)
        reference->parentCell->RemoveReference(reference);
    if (!reference->data.objectReference)
        reference->SetObjectReference((TESBoundObject*)form);
    return wasPersistent;
}

__forceinline void PrepareCharacter(Actor* actor) {
    constexpr unsigned kDoesntAffectStealthMeter = 0x40;  // src: GUESS (confidence: medium) (ACTOR_BASE_DATA's flags)
    auto* baseData = (TESActorBaseData*)((Struct_1401bc1c0_PrepareCharacter_data_objectReference*)actor->data.objectReference)->unk30;
    if (TESActorBaseData_IsLeveledBase(baseData)) {
        baseData->CalcTemplateForRef((void**)actor, false);
    } else {
        actor->CalculateGuard();
        actor->CalculateMount();
        const bool isSet = Actor_GetActorBase(actor) && (*(const unsigned*)&Actor_GetActorBase(actor)->actorData & kDoesntAffectStealthMeter);
        Actor_SetNotShowOnStealthMeter(actor, isSet);
    }
    actor->CreateMovementController();
}

__forceinline bool IsMarkerWithoutModel(const TESForm* form) {
    return form == pBoundMarker || form == pPlaneMarker || form == pDoorMarker || form == pTravelMarker ||
           form == pXMarker || form == pXMarkerHeading || form == pMapMarker;
}

__forceinline void InitInventory(TESObjectREFR* reference) {
    if (reference->GetContainer())  // really: the container of the base form
        reference->InitInventoryIfRequired(false);
}

__forceinline void SetForcedPersistent(TESObjectREFR* reference) {
    constexpr unsigned short kForcedPersistent = 0x40;
    TESForm_SetInGameFormFlags(reference, kForcedPersistent, true);
}

// Outside of every cell that exists, the world space keeps the reference in its own cell.
__forceinline void AddToWorld(TESObjectREFR* reference, TESWorldSpace* world, bool isNew) {
    TESObjectREFR_TrySet3D(reference, nullptr, false);
    TESObjectREFR_SetRefPersists(reference, 1);
    if (isNew)
        SetForcedPersistent(reference);
    world->AddPersistentRef(reference);
    InitInventory(reference);
}

__forceinline void PlaceModel(TESObjectREFR* reference, NiAVObject* model) {
    constexpr unsigned kMovedOrAnimated = 0x8000020;  // src: GUESS (confidence: low) (kinds of change that a saved game keeps)
    constexpr int kUpdateFlags = 0x41;
    model->local.translate = reference->data.location;
    float rotation[9];
    model->local.rotate = *(const clib::NiMatrix3*)reference->GetOrientation((Struct_1402da3d0*)rotation);
    bhkNiCollisionObject_ResetSim(model, 1);
    g_pMainShadowSceneNode->AddObject(model);
    UpdateData data = {0.0f, 0};
    NiAVObject_Update(model, &data);
    Actor* actor = AsCharacter(reference);
    if (actor && actor->currentProcess && !BGSSaveLoadGame_GetChange(pSaveLoadGame, reference, kMovedOrAnimated))
        AIProcess_Set3DUpdateFlag(actor->currentProcess, kUpdateFlags);
}

__forceinline void AddToCell(TESObjectREFR* reference, TESObjectCELL* cell, const TESForm* form, bool isPersistent, bool isNew) {
    if (TES_IsCellLoaded(g_tes, cell, 0) && IsMarkerWithoutModel(form)) {
        auto* memory = (BSFadeNode*)MemoryManager_Allocate_0b9f0(0x158);
        TESObjectREFR_TrySet3D(reference, memory ? memory->Construct_1414e5a20() : nullptr, true);
    }
    reference->SetParentCell(cell);
    InitInventory(reference);
    reference->SetParentCell(nullptr);
    reference->SetVisibleOnMap(true);
    cell->AddReference(reference, 0);
    if (reference->IsSkyStaticRef()) {
        reference->SetFullLODRef(true);
        isPersistent = true;
    } else {
        TESObjectREFR_SetRefPersists(reference, isPersistent);
    }
    if (isPersistent && isNew)
        SetForcedPersistent(reference);
    if (NiAVObject* model = reference->Get3D2())
        PlaceModel(reference, model);
}

__forceinline void PutReference(TESObjectREFR* reference, const TESForm* form, const Place& place, bool isPersistent, bool isNew) {
    constexpr unsigned kFirstCreatedId = 0xFF000000;
    if (Actor* actor = AsCharacter(reference))
        PrepareCharacter(actor);
    if (reference->formID >= kFirstCreatedId)
        reference->AddChange(0);
    if (BGSDestructibleObjectForm_IsDestructible(reference->data.objectReference))
        reference->SetFormFlags0x01000000(true);
    TESObjectREFR_SetLocationOnReference(reference, &place.position->x);
    reference->SetAngle(&place.angle->x);
    if (TESObjectCELL* cell = place.FindCell())
        AddToCell(reference, cell, form, isPersistent, isNew);
    else
        AddToWorld(reference, place.world, isNew);
    TESObjectREFR_RefreshInventoryScripts(reference);
    if (Actor* actor = AsCharacter(reference)) {
        if (!Actor_HasEditorLocation(actor))
            actor->SetActorStartingPosition();
        actor->CreateMovementController();
    }
}

}  // namespace

// `existing`: the reference to use; without one a new one is made. `primitive`: the shape of a new trigger. `linkedRoom`: for a new
// portal marker.
extern "C" unsigned* sub_1401bc1c0(TESDataHandler* /*self*/, unsigned* result, TESForm* form, const clib::NiPoint3* position, clib::NiPoint3* angle,
                                   TESObjectCELL* cell, TESWorldSpace* world, TESObjectREFR* existing, BGSPrimitive* primitive, u64 linkedRoom,
                                   bool isPersistent, bool clearsFlag) {
    constexpr uint8_t kIsInterior = 1;  // TESObjectCELL::cellFlags
    constexpr unsigned kUnkFlag = 0x200000;  // TESForm::formFlags
    constexpr unsigned kOffByDefault = 0x20;  // of a light
    const TagScope tag(0x67);
    Place place;
    place.interior = cell && (*(const uint8_t*)&cell->cellFlags & kIsInterior) ? cell : nullptr;
    place.world = place.interior ? nullptr : world;
    place.position = position;
    place.angle = angle;

    TESObjectREFR* reference = nullptr;
    if (form && (place.interior || place.world)) {
        if (existing) {
            reference = existing;
            const bool wasPersistent = TakeOut(existing, form);
            const bool staysPersistent = isPersistent || TESObjectREFR_MustRefPersist(existing) || wasPersistent;
            PutReference(existing, form, place, staysPersistent, false);
        } else if (form->formType == kProjectile) {
            LaunchProjectile(form, place, result);
            return result;
        } else if (form->formType == kHazard) {
            StoreHandle(MakeHazard(form, place, isPersistent), result);
            return result;
        } else if (form->formType == kExplosion) {
            StoreHandle(MakeExplosion(form, place), result);
            return result;
        } else {
            reference = MakeReference(form, primitive, linkedRoom);
            const bool staysPersistent = isPersistent || TESObjectREFR_MustRefPersist(reference);
            if (form->formType == kLight)
                TESForm_SetFireOff(reference, (((Struct_1401bc1c0_form*)form)->lightFlags & kOffByDefault) != 0);
            PutReference(reference, form, place, staysPersistent, true);
            if (clearsFlag)
                reference->formFlags &= ~kUnkFlag;
        }
    }
    CreateRefHandle(result, reference);
    return result;
}
