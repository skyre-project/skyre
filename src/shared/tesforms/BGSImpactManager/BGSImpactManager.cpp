// BGSImpactManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactManager.h
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/BGSImpactDataSet.h"
#include "types/TESObjectARMO.h"
#include "types/bhkCharacterController.h"
#include "types/Actor.h"
#include "types/BGSFootstepEvent.h"
#include "types/TESDataHandler.h"
#include "types/TESLandTexture.h"
#include "types/TESObjectLAND.h"
#include "types/TESWorldSpace.h"
#include "types/BGSFootstep.h"
#include "types/BGSImpactManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSTEventSink.h"
#include "types/BGSImpactData.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSMaterialType.h"
#include "field_vcall_dyn_cast.h"
#include "types/TESRace.h"
#include "types/BSTEventSource.h"
#include "skd_ints.h"
#include "types/ActorState.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/BGSFootstepSet.h"
#include "types/BipedAnim.h"
#include "types/LOADED_REF_DATA.h"
#include "types/PlayerCharacter.h"
#include "types/TES.h"
#include "types/TESObjectARMA.h"
#include "types/TESWaterForm.h"
#include "array_functor.h"
#include "crt_static_once.h"
#include "ref_release.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_release_a0_7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_a0_7 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140642140_event: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140642140_event {
    unsigned char _pad_0[0x18];
    unsigned int attackerHandle;                 // 18  src: GUESS (medium)
    unsigned int targetHandle;                 // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    char* attackForm;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x48];
    unsigned int flags;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140642610_a1: the fields this code uses; src: SHAPE (21 accesses, class not known)
struct Struct_140642610_a1 {
    unsigned char _pad_0[0x8];
    long long location;                 // 08  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactSoundData::rLocation)
    long long objectToFollow;           // 10  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactSoundData::pObjectToFollow)
    long long firstHandle;                    // 18  src: GUESS (medium)
    long long secondHandle;                    // 20  src: GUESS (medium)
    unsigned char playSound1;           // 28  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactSoundData::bPlaySound1)
    signed char playSound2;             // 29  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactSoundData::bPlaySound2)
    unsigned char isSpatial;                // 2A  src: GUESS (low)
    unsigned char _pad_2B[0x5];
    long long handlePool;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140642610_desc: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140642610_desc {
    unsigned char _pad_0[0x70];
    void* firstSound;                        // 70  src: GUESS (medium)
    void* secondSound;                        // 78  src: GUESS (medium)
};
}

namespace {
// Struct_140642140_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140642140_r {
    unsigned char _pad_0[0x138];
    long long impactMaterial;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x88];
    long long toData;                   // 1C8  src: GUESS (low)
    long long blockMaterial;                   // 1D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140642140_r) == 0x1D8, "Struct_140642140_r layout");
}

namespace {
// Struct_140642420_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140642420_unk10 {
    unsigned char _pad_0[0x8];
    char* tail;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642420_unk10) == 0x10, "Struct_140642420_unk10 layout");
}

namespace {
// Struct_140642420_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642420_found {
    unsigned char _pad_0[0x18];
    int timestamp;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642420_found) == 0x1C, "Struct_140642420_found layout");
}

namespace {
struct Struct_140641af0_v11;
struct Struct_140641af0_v12;
struct Struct_140642420_it;
}

namespace {
// Struct_140641af0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140641af0_v11 {
    unsigned char _pad_0[0xC0];
    Struct_140641af0_v12* unkC0;  // C0
};
static_assert(sizeof(Struct_140641af0_v11) == 0xC8, "Struct_140641af0_v11 layout");
}

namespace {
// Struct_140641af0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140641af0_v12 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140641af0_v12) == 0x38, "Struct_140641af0_v12 layout");
}

namespace {
// Struct_140642140_ev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642140_ev {
    float posX;                        // 00  src: GUESS (medium)
    float posY;                        // 04  src: GUESS (medium)
    float posZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x74];
    unsigned int flags;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140642140_ev) == 0x88, "Struct_140642140_ev layout");
}

namespace {
// Struct_140642140_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642140_target {
    unsigned char _pad_0[0x130];
    long long bashDataSet;  // 130  src: GUESS (low)
    unsigned char _pad_138[0xC0];
    long long impactDataSet;  // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642140_target) == 0x200, "Struct_140642140_target layout");
}

namespace {
// Struct_140642420_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642420_it {
    Struct_140642420_it* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int firstFormId;                          // 10  src: GUESS (medium)
    int secondFormId;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642420_it) == 0x18, "Struct_140642420_it layout");
}

namespace {
// Struct_140642420_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140642420_mgr {
    unsigned char _pad_0[0x10];
    void* head;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642420_mgr) == 0x18, "Struct_140642420_mgr layout");
}

namespace {
// Struct_140642420_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140642420_node {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    unsigned long long pairKey;           // 10  src: GUESS (medium)
    int timestamp;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140642420_node) == 0x20, "Struct_140642420_node layout");
}
namespace {

struct ScrapArray {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" {
bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);
long long BGSImpactDataSet_GetImpactData_1e680(char* self, long long key);
BGSMaterialType* BGSMaterialType_GetMaterialType(int key);
char BGSImpactManager_PlayImpactDataSounds(void* param_1, long long* param_2, void* param_3);
char* BSTArrayBase_ctor(char* a);
void BSTArrayBase_dtor_e0ca0(void* self);
void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
void operator_delete_sized(void* block, unsigned int size);
int crt_atexit(void (*func)(void));
}
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431df2c0;
extern "C" char* Actor_GetCurrentWeapon(char* self, unsigned long long a2);  // 1406ca140
extern "C" char* Actor_GetCurrentShield(char* self);  // 1406ca230
struct MemoryManager;
namespace {
struct Req {
    long long rec;
    void* vec;
    unsigned long long z0, z1, z2;
    unsigned char notFlag, flag, z3;
    long long z4;
};
inline void release(char* o) {
    if (o) {
        if (((_InterlockedExchangeAdd((volatile long*)&((Struct_release_a0_7*)o)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_release_a0_7*)o)->unk20[0])->DeleteThis();
    }
}
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char PlayCollisionSound(BGSMaterialType* a, BGSMaterialType* b, void* c);  // 1406441d0
extern "C" int DAT_143275610;
extern "C" unsigned int DAT_1420b56f8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char PlayOneShot(void*, void*, long long, long long, unsigned char);  // 140644270
extern "C" char BGSImpactManager_SoundHandlePool_PlayInstance(long long, void*, long long, long long);  // 140641920
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void DestroyCircularIntrusiveList(void* p);  // 1406606a0
extern "C" char DAT_141914278[];
extern "C" char DAT_141914260[];
extern "C" char DAT_141914248[];
extern "C" BGSImpactManager* DAT_1431dfd70;

extern "C" const clib::NiPoint3 DAT_1420ced88;  // zero
extern "C" const float DAT_141b5be14;
extern "C" const char* DAT_143230280;  // name of the water material
extern "C" unsigned int DAT_143230288;  // its CRC, 0 until somebody needs it
extern "C" clib::BSSoundHandle DAT_143230250;  // shared by the footsteps of everybody but the player
extern "C" void* DAT_14219d180[];  // the BGSDefaultObjectManager, a static object
extern "C" int DAT_14219deb8;  // its guard
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" TES* DAT_1432303b8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char vtbl_1417efb40[];  // grow functor of the scrap array
extern "C" void dtor_14173c080(void);

extern "C" TESWorldSpace* TES_GetWorldSpace(TES* tes);  // 1401a2610
extern "C" TESObjectCELL* TESDataHandler_GetCellFromWorldCoord(TESDataHandler* data, float x, float y, TESWorldSpace* world, bool create);  // 1401bb480
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830: constructor of the BGSDefaultObjectManager
extern "C" float Actor_IsPointDeepUnderWater(Actor* actor, float z, TESObjectCELL* cell);  // 140685c30: how deep it stands in water, 0 to 1
extern "C" bhkCharacterController* Actor_GetCharController(Actor* actor);  // 140675310
extern "C" bool ActorState_DoGetMoveModeBits(const ActorState* state, unsigned int movementFlags);  // 1406e1530: all of them are set
extern "C" bool IMovementState_GetCurrentWalkRunPercent(const ActorState* state, float* walkWeight, float* runWeight);  // 1411d6800
extern "C" unsigned int BSTArrayBase_AddUninitialized(unsigned int* size, BSTArrayAllocatorFunctorImage* grow, unsigned int capacity, unsigned int elementSize);  // 140ce0a20
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned int* crc, const char* text, int mode);  // 140ce2240

namespace {
const int kBipedSlots = 42;
const int kDefaultFootstepSet = 27;  // index of the default object
enum Gait : unsigned int { kWalk,
                           kRun,
                           kSprint,
                           kSneak,
                           kSwim };  // order of BGSFootstepSet::entries
enum MovementFlag : unsigned int { kSprinting = 0x100,
                                   kSneaking = 0x200,
                                   kSwimming = 0x400 };  // ActorState1

// Where on the land a point is; TESObjectLAND::GetCoordData fills it.
struct LandCoordinates {
    unsigned char _pad_00[0x18];
    unsigned char quadrant;  // 18
    unsigned char _pad_19[0x17];
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned short vertex;              // 3C
    unsigned char _pad_3E[0x12];
};
static_assert(sizeof(LandCoordinates) == 0x50, "room retail reserves");

// src: GUESS (confidence: medium) (PlayImpactDataSounds plays sound1 / sound2 by the two bools into the two handles)
struct ImpactSounds {
    BGSImpactData* impact;              // 00
    const clib::NiPoint3* position;     // 08
    NiAVObject* objectToFollow;         // 10
    clib::BSSoundHandle* handle1;       // 18
    clib::BSSoundHandle* handle2;       // 20
    bool playSound1;                    // 28
    bool playSound2;                    // 29  the version the player hears of itself
    bool isNotPlayer;                   // 2A
    clib::BSSoundHandle* unk30;         // 30
};
static_assert(sizeof(ImpactSounds) == 0x38, "ImpactSounds layout");

struct ActorPointer {
    Actor* object = nullptr;
    __forceinline ~ActorPointer() {
        if (object)
            refs::Release(object);
    }
};

struct BipedPointer {
    BipedAnim* object;
    __forceinline explicit BipedPointer(BipedAnim* biped) : object(biped) {
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~BipedPointer() {
        if (object && _InterlockedDecrement((volatile long*)&object->_refCount) == 0) {
            object->Destruct();
            operator_delete_sized(object, sizeof(BipedAnim));
        }
    }
};

// A BSScrapArray of footstep sets.
struct FootstepSets {
    void* scrapHeap = nullptr;          // 00
    BGSFootstepSet** data = nullptr;    // 08
    unsigned int capacity = 0;          // 10
    unsigned int _pad_14;
    unsigned int size;  // 18
    unsigned int _pad_1C;

    __forceinline FootstepSets() { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~FootstepSets() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline unsigned int AddSlot() {
        BSTArrayAllocatorFunctorImage grow = {vtbl_1417efb40, this};
        return BSTArrayBase_AddUninitialized(&size, &grow, capacity, sizeof(data[0]));
    }
    __forceinline bool Contains(const BGSFootstepSet* set) const {
        for (unsigned int i = 0; i < size; ++i) {
            if (data[i] == set)
                return true;
        }
        return false;
    }
};

__forceinline TESObjectCELL* FindCell(const clib::NiPoint3& position) {
    TESDataHandler* data = g_pTESDataHandler;
    return TESDataHandler_GetCellFromWorldCoord(data, position.x, position.y, TES_GetWorldSpace(g_tes), false);
}

__forceinline unsigned int WaterMaterial(const Actor* actor) {
    if (actor->loadedData && actor->loadedData->currentWaterType && actor->loadedData->currentWaterType->materialType)
        return actor->loadedData->currentWaterType->materialType->materialID;
    if (!g_BGSImpactManager_ProcessEvent_41af0_data)
        BSCRC32_GenerateCRC_e2240(&g_BGSImpactManager_ProcessEvent_41af0_data, g_strWater, 1);
    return g_BGSImpactManager_ProcessEvent_41af0_data;
}

// The material of the land's texture at the position, whose height becomes the land's.
__forceinline unsigned int LandMaterial(TESObjectCELL* cell, clib::NiPoint3* position) {
    LandCoordinates coordinates;
    coordinates.unk30 = 0;
    coordinates.unk38 = 0;
    cell->GetLand()->GetCoordData((float*)&coordinates, &position->x, 1);
    TESLandTexture* texture = cell->GetLand()->GetMainTexture(coordinates.quadrant, coordinates.vertex);
    float height = 0.0f;
    const unsigned int material = texture ? texture->GetHavokMaterialType() : 0;
    if (cell->GetLandHeight(position, (unsigned*)&height))
        position->z = height;
    return material;
}

// The different footstep sets of what the actor wears, or the default one.
__forceinline void CollectFootstepSets(const BipedAnim* biped, FootstepSets* sets) {
    for (int i = 0; i < kBipedSlots; ++i) {
        const TESObjectARMA* addon = static_cast<const TESObjectARMA*>(biped->objects[i].addon);
        if (!addon || !addon->footstepSet || sets->Contains(addon->footstepSet))
            continue;
        const unsigned int slot = sets->AddSlot();
        sets->data[slot] = addon->footstepSet;
    }
    if (sets->size)
        return;
    InitStaticOnce(&Papyrus_ObjectReference_Say_guard, [] {
        BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
        crt_atexit(dtor_14173c080);
    });
    BGSDefaultObjectManager* defaults = reinterpret_cast<BGSDefaultObjectManager*>(g_BGSDefaultObjectManager);
    if (!defaults->objectInit[kDefaultFootstepSet])
        return;
    if (void* set = defaults->objects[kDefaultFootstepSet]) {
        const unsigned int slot = sets->AddSlot();
        if (slot != 0xFFFFFFFF)
            sets->data[slot] = static_cast<BGSFootstepSet*>(set);
    }
}

__forceinline unsigned int CurrentGait(const ActorState* state) {
    if (ActorState_DoGetMoveModeBits(state, kSwimming))
        return kSwim;
    if (ActorState_DoGetMoveModeBits(state, kSneaking))
        return kSneak;
    if (ActorState_DoGetMoveModeBits(state, kSprinting))
        return kSprint;
    float walkWeight, runWeight;
    if (IMovementState_GetCurrentWalkRunPercent(state, &walkWeight, &runWeight))
        return runWeight >= kFloat_0p5_copy3 ? kRun : kWalk;
    return kWalk;
}
}  // namespace
extern "C" void BSRecursiveLock_Lock(unsigned* lock /* src: GUESS (medium) */, unsigned spins /* src: GUESS (medium) */);  // 1401b4d80

// sub_140641af0  name: BGSImpactManager::ProcessEvent  // src: LE_MAP (?ProcessEvent@BGSImpactManager@@UAE?AW4NotifyControl@BSEvent@@ABUBGSFootstepEvent@@PAV?$BSTEventSource@UBGSFootstepEvent@@@@@Z, matched by vtable slot 0x1 of BGSImpactManager)
// An actor's foot touches the ground: finds the material there (water, the collision under its feet, or the land's
// texture) and plays the sounds its footstep sets have for that material and the way it moves.
BSEventNotifyControl BGSImpactManager::ProcessEvent(BGSFootstepEvent* event, BSTEventSource*) {
    SKD_FN(140641af0);
    FootstepSets sets;
    clib::NiPoint3 position = NiPoint3_INFINITY_POINT3;
    ActorPointer actor;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&event->actor, (char**)&actor);
    if (!actor.object)
        return BSEventNotifyControl::kContinue;

    BipedPointer biped(*static_cast<BipedAnim**>(actor.object->GetBiped1(false)));
    position = actor.object->data.location;
    TESObjectCELL* interior = g_tes->interiorCell;
    TESObjectCELL* cell = interior ? interior : FindCell(position);
    if (!cell)
        return BSEventNotifyControl::kContinue;

    unsigned int material = 0;
    if (Actor_IsPointDeepUnderWater(actor.object, position.z, actor.object->parentCell) > 0.0f) {
        material = WaterMaterial(actor.object);
    } else if (const bhkCharacterController* controller = Actor_GetCharController(actor.object)) {
        material = controller->surfaceMaterial;
    }
    if (!material && !interior && cell->GetLand())
        material = LandMaterial(cell, &position);
    if (!material || !biped.object)
        return BSEventNotifyControl::kContinue;

    CollectFootstepSets(biped.object, &sets);
    if (!sets.size)
        return BSEventNotifyControl::kContinue;
    const unsigned int gait = CurrentGait(actor.object);
    for (unsigned int i = 0; i < sets.size; ++i) {
        const BGSFootstep* footstep = sets.data[i]->FindFootstep(gait, (s64*)&event->tag);
        if (!footstep || !footstep->impactSet)
            continue;
        const long long materialType = (long long)BGSMaterialType::GetMaterialType(material);
        BGSImpactData* impact = footstep->impactSet->GetImpactData((BGSMaterialType*)materialType);
        if (!impact)
            continue;
        const bool isPlayer = actor.object == g_pPlayer;
        const bool playsOwnSound = impact->sound2 && isPlayer;

        ImpactSounds sounds;
        sounds.impact = impact;
        sounds.position = &position;
        sounds.objectToFollow = playsOwnSound ? g_pPlayer->Get3D2() : nullptr;
        sounds.handle1 = nullptr;
        sounds.handle2 = nullptr;
        sounds.playSound1 = !playsOwnSound;
        sounds.playSound2 = playsOwnSound;
        sounds.isNotPlayer = !isPlayer;
        sounds.unk30 = isPlayer ? nullptr : &NPCFootPool;
        s64 result;
        BGSImpactManager_PlayImpactDataSounds(this, (long long*)&sounds, &result);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140642140  name: BGSImpactManager::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSource<BGSCombatImpactEvent>* a_eventSource) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140642140: impact-manager event handler (secondary-base thunk: this-8). Resolves the two handles in the event
// (+0x18, +0x1c) to refs, picks a "from" key and a "to" data set depending on the event flags (+0x80), looks up the
// impact record and forwards a built request to sub_140642610. Returns 0.
BSEventNotifyControl BGSImpactManager::ProcessEvent(void** event /* src: GUESS (high) */) {
    SKD_FN(140642140);
    unsigned handleFrom = ((Struct_140642140_event*)(*event))->attackerHandle;  // src: GUESS (medium)
    Actor* fromRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleFrom, (char**)&fromRef);
    unsigned handleTo = ((Struct_140642140_event*)(*event))->targetHandle;  // src: GUESS (medium)
    Actor* toRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleTo, (char**)&toRef);
    if (fromRef && toRef) {
        Struct_140642140_ev* ev = (Struct_140642140_ev*)*event;  // src: GUESS (medium)
        long long fromKey = 0;  // src: GUESS (medium)
        long long toData = 0;  // src: GUESS (medium)
        bool isSpecialFrom = false;  // src: GUESS (low)
        unsigned flags = ev->flags;  // src: GUESS (medium)
        bool needCa140 = false;  // src: GUESS (low)
        bool tail = false;  // src: GUESS (low)
        if (flags & 1) {
            if (flags & 2) {
                TESObjectWEAP* r = (TESObjectWEAP*)Actor_GetCurrentWeapon((char*)toRef, 0);  // src: GUESS (medium) [retyped r -> TESObjectWEAP: GUESS (confidence: medium), read off the code]
                if (r) fromKey = (long long)r->altBlockMaterialType;
            } else {
                Struct_140642140_r* r = (Struct_140642140_r*)Actor_GetCurrentShield((char*)toRef);  // src: GUESS (medium)
                if (r)
                    fromKey = r->blockMaterial;
                else
                    fromKey = (long long)toRef->race->bloodImpactMaterial;  // src: GUESS (low)
            }
            Struct_140642140_target* target = (Struct_140642140_target*)((Struct_140642140_event*)(*event))->attackForm;  // src: GUESS (low)
            if (target) {
                toData = target->impactDataSet;
            } else if (((Struct_140642140_event*)(*event))->flags & 0x4000) {
                Struct_140642140_r* r = (Struct_140642140_r*)Actor_GetCurrentShield((char*)fromRef);  // src: GUESS (medium)
                if (r)
                    toData = r->toData;
                else
                    needCa140 = true;
            } else {
                tail = true;
            }
        } else if (flags & 0x4000) {
            Struct_140642140_r* r = (Struct_140642140_r*)Actor_GetCurrentWeapon((char*)toRef, 0);  // src: GUESS (medium)
            if ((((Struct_140642140_event*)(*event))->flags & 0x8000) && r)
                fromKey = r->impactMaterial;
            else
                fromKey = (long long)toRef->race->bloodImpactMaterial;  // src: GUESS (low)
            TESObjectARMO* shieldArmor = (TESObjectARMO*)Actor_GetCurrentShield((char*)fromRef);  // src: GUESS (medium)
            if (shieldArmor) {
                toData = (long long)shieldArmor->blockBashImpactDataSet;
            } else {
                Struct_140642140_target* targetAlt = (Struct_140642140_target*)((Struct_140642140_event*)(*event))->attackForm;  // src: GUESS (low)
                if (targetAlt)
                    toData = targetAlt->bashDataSet;
                else
                    needCa140 = true;
            }
        } else {
            isSpecialFrom = ((long long)fromRef == TESObjectREFR_pPlayerRefr);
            fromKey = (long long)toRef->race->bloodImpactMaterial;
            Struct_140642140_target* targetB = (Struct_140642140_target*)((Struct_140642140_event*)(*event))->attackForm;  // src: GUESS (low)
            if (targetB && (long long)targetB != pUnarmed)
                toData = targetB->impactDataSet;
            else
                tail = true;
        }
        if (needCa140) {
            TESObjectWEAP* fromWeapon = (TESObjectWEAP*)Actor_GetCurrentWeapon((char*)fromRef, 0);  // src: GUESS (medium)
            if (fromWeapon) toData = (long long)fromWeapon->blockBashImpactDataSet;
        }
        if (tail) {
            TESRace* fromTail = fromRef->race;  // src: GUESS (low)
            if (fromTail) toData = (long long)fromTail->impactDataSet;
        }
        if (fromKey && toData) {
            BGSImpactData* rec = (BGSImpactData*)BGSImpactDataSet_GetImpactData_1e680((char*)toData, fromKey);  // src: GUESS (low)
            if (rec) {
                bool cl = isSpecialFrom && rec->sound2 != nullptr;  // src: GUESS (low)
                Struct_140642140_ev* e = (Struct_140642140_ev*)*event;  // src: GUESS (medium)
                float pos[4];  // src: GUESS (medium)
                pos[0] = e->posX;
                pos[1] = e->posY;
                pos[2] = e->posZ;
                Req req;  // src: GUESS (medium)
                req.rec = (long long)rec;
                req.vec = pos;
                req.z0 = 0;
                req.z1 = 0;
                req.z2 = 0;
                req.notFlag = !cl;
                req.flag = cl;
                req.z3 = 0;
                req.z4 = 0;
                char outbuf[16];  // src: GUESS (low)
                ((char (*)(void* self, void* req, void* out))BGSImpactManager_PlayImpactDataSounds)((char*)this - 8, &req, outbuf);
            }
        }
    }
    release((char*)toRef);
    release((char*)fromRef);
    return BSEventNotifyControl::kContinue;
}

// sub_140642420  name: BGSImpactManager::ProcessEvent  // src: LE_MAP (?ProcessEvent@BGSImpactManager@@UAE?AW4NotifyControl@BSEvent@@ABUBGSCollisionSoundEvent@@PAV?$BSTEventSource@UBGSCollisionSoundEvent@@@@@Z, matched by vtable slot 0x1 of BGSImpactManager (+0x10))
// sub_140642420: keyed pair lookup in circular list; on miss, allocate and link a 0x20-byte node into a1+0x10 list.
BSEventNotifyControl BGSImpactManager::ProcessEvent(unsigned int* keyPair /* src: GUESS (medium) */) {
    SKD_FN(140642420);
    Struct_140642420_mgr* mgr /* src: GUESS (medium) */ = (Struct_140642420_mgr*)this;
    BGSMaterialType* matA = BGSMaterialType_GetMaterialType(keyPair[0]);  // lookup of first form ID (src: GUESS (low))
    BGSMaterialType* matB = BGSMaterialType_GetMaterialType(keyPair[1]);  // lookup of second form ID (src: GUESS (low))
    if (!matA || !matB)
        return BSEventNotifyControl::kContinue;
    char* listHead = (char*)mgr->head;  // sentinel of circular list (src: GUESS (low))
    unsigned int idA = keyPair[0];  // src: GUESS (high)
    unsigned int idB = keyPair[1];  // src: GUESS (high)
    int nowTick = appTimer;  // src: GUESS (medium)
    u64 pairKey = ((unsigned long long)idB << 32) | idA;  // packed pair key (src: GUESS (medium))
    Struct_140642420_it* it = (Struct_140642420_it*)(listHead ? *(char**)listHead : 0);  // src: GUESS (low)
    Struct_140642420_found* found = (Struct_140642420_found*)mgr->head;  // src: GUESS (low)
    if ((char*)it != listHead) {
        while ((char*)found == listHead) {
            int nodeA = it->firstFormId;  // src: GUESS (low)
            bool match = (nodeA == (int)idA && it->secondFormId == (int)idB) ||  // src: GUESS (low)
                         (nodeA == (int)idB && it->secondFormId == (int)idA);
            char* tmp = (char*)it;  // src: GUESS (low)
            it = it->next;
            if (!match)
                tmp = (char*)found;
            found = (Struct_140642420_found*)tmp;
            if ((char*)it == listHead)
                goto l17;
        }
        goto l18;
    }
l17:
    if ((char*)found != listHead)
        goto l18;
    goto l20;
l18:
    if ((unsigned int)(appTimer - found->timestamp) <= iCollisionSoundTimeDelta_Audio)
        return BSEventNotifyControl::kContinue;
l20: {
    char ok = PlayCollisionSound(matA, matB, keyPair);  // src: GUESS (low)
    if (PlayCollisionSound((BGSMaterialType*)(matB /* src: GUESS (low) */), (BGSMaterialType*)(matA /* src: GUESS (low) */), keyPair) || ok /* src: GUESS (low) */) {
        if (mgr->head)
            goto l27;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        char* newHead = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
        mgr->head = newHead;
        if (newHead) {
            *(char**)newHead = newHead;
            ((Struct_140642420_unk10*)mgr->head)->tail = (char*)mgr->head;
            if (mgr->head)
                goto l27;
        }
    }
    return BSEventNotifyControl::kContinue;
}
l27:
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    {
        Struct_140642420_node* node = (Struct_140642420_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // new list node (src: GUESS (low))
        if (node) {
            node->pairKey = pairKey;
            node->timestamp = nowTick;
            node->next = mgr->head;
            node->prev = ((Struct_140642420_unk10*)mgr->head)->tail;
            *(char**)((Struct_140642420_unk10*)mgr->head)->tail = (char*)node;
            ((Struct_140642420_unk10*)mgr->head)->tail = (char*)node;
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140642610  name: BGSImpactManager::PlayImpactDataSounds  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140642610 -- dispatch a bone/axis update across up to two targets held in a descriptor
// (param_2). Builds two cursors (slots +0x18/+0x20, defaulting to a local {-1,0} sentinel), then
// depending on whether the aggregate handle (+0x30) is null runs either sub_140644270 (per-axis,
// using the two data pointers at *param_2+0x70/+0x78) or sub_140641920 (aggregate). The +0x28/+0x29
// enable flags gate the two halves; returns whether anything was applied.
char BGSImpactManager::PlayImpactDataSounds(long long* desc /* src: GUESS (medium) */) {
    SKD_FN(140642610);
    (void)((void*)this);
    // retail [rsp+0x30 .. +0x3c] is ONE 12-byte BSSoundHandle {id -1, flag 0, state 0}; sub_140644270 writes all of it.
    // As three separate locals the callee overran the 4-byte id: the low half of the caller's saved rsi became the
    // state (1) -> sub_140801a50 crashed on its BGSImpactData pointer after this call (2026-11-17).
    struct {
        unsigned id;
        unsigned char flag;
        unsigned state;
    } snd = {0xffffffffu, 0, 0};  // src: GUESS (medium)
    unsigned& sndId = snd.id;  // src: GUESS (high)
    unsigned* cursorA = &sndId;  // src: GUESS (medium)
    if ((unsigned*)((Struct_140642610_a1*)desc)->firstHandle != 0) cursorA = (unsigned*)((Struct_140642610_a1*)desc)->firstHandle;
    unsigned* cursorB = &sndId;  // src: GUESS (medium)
    if ((unsigned*)((Struct_140642610_a1*)desc)->secondHandle != 0) cursorB = (unsigned*)((Struct_140642610_a1*)desc)->secondHandle;

    char appliedA = 0;  // src: GUESS (medium)
    if (((Struct_140642610_a1*)desc)->handlePool == 0) {
        if ((char)*(long long*)&((Struct_140642610_a1*)desc)->playSound1 != 0) {
            appliedA = PlayOneShot(cursorA, ((Struct_140642610_desc*)(*desc))->firstSound, ((Struct_140642610_a1*)desc)->location, ((Struct_140642610_a1*)desc)->objectToFollow,  // src: GUESS (low)
                                   ((Struct_140642610_a1*)desc)->isSpatial);
        }
        if (((Struct_140642610_a1*)desc)->playSound2 != 0) {
            char appliedB = PlayOneShot(cursorB, ((Struct_140642610_desc*)(*desc))->secondSound, ((Struct_140642610_a1*)desc)->location, ((Struct_140642610_a1*)desc)->objectToFollow,  // src: GUESS (medium)
                                        ((Struct_140642610_a1*)desc)->isSpatial);
            if (appliedB == 0 && appliedA == 0) return 0;
            return 1;
        }
    } else {
        if ((char)*(long long*)&((Struct_140642610_a1*)desc)->playSound1 != 0) {
            appliedA = BGSImpactManager_SoundHandlePool_PlayInstance(((Struct_140642610_a1*)desc)->handlePool, ((Struct_140642610_desc*)(*desc))->firstSound, ((Struct_140642610_a1*)desc)->location, ((Struct_140642610_a1*)desc)->objectToFollow);  // src: GUESS (low)
        }
        if (((Struct_140642610_a1*)desc)->playSound2 != 0) {
            appliedA = BGSImpactManager_SoundHandlePool_PlayInstance(((Struct_140642610_a1*)desc)->handlePool, ((Struct_140642610_desc*)(*desc))->secondSound, ((Struct_140642610_a1*)desc)->location, ((Struct_140642610_a1*)desc)->objectToFollow);  // src: GUESS (low)
            return appliedA;  // src: GUESS (low)
        }
    }
    return appliedA;  // src: GUESS (low)
}

// sub_140661bd0  name: BGSImpactManager::~BGSImpactManager  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Destructor: releases the held sink, resets the state, reinstalls the three BSTEventSink vtables, and frees the object (size 0x58) when freeFlag&1.
BGSImpactManager* BGSImpactManager::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140661bd0);
    // Release the held sink first, but only if it was set up.
    if (*(void**)&this->unk28) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->unk28);
        this->unk28.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->unk28.size);
    BSTArrayHeapAllocator_dtor(&this->unk28);
    DestroyCircularIntrusiveList(&this->collisionSoundHistory[0]);
    BGSImpactManager_pInstance = 0;
    (*(void**)&static_cast<BSTEventSinkT<BGSCollisionSoundEvent>&>(*this)) = BSTEventSink_BGSCollisionSoundEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<BGSCombatImpactEvent>&>(*this)) = BSTEventSink_BGSCombatImpactEvent_vftable;
    (*(void**)(this)) = BSTEventSink_BGSFootstepEvent_vftable;
    if (freeFlag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1406438b0  name: BGSImpactManager::ImpactDebugDataManager::ChangeDebugLogLevel  // src: FO4_PDB (order: between 140643490 and 1406440e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 114, here 131)
// sub_1406438b0: counted lock release (adjust depth at +0x24, clear owner at +0x18 / lock at +0x1C when last level)
unsigned int BGSImpactManager::Unlock(char increment /* src: GUESS (medium) */) {
    SKD_FN(1406438b0);
    BSRecursiveLock_Lock(&this->lockOwnerThread, 0);
    int depth = *(int*)&this->collisionSoundHistory[4];  // src: GUESS (medium) recursion depth
    int newDepth;  // src: GUESS (medium)
    if (increment) {
        if (depth >= 2) goto L7;
        newDepth = depth + 1;
    } else {
        if (depth <= 0) goto L7;
        newDepth = depth - 1;
    }
    *(int*)&this->collisionSoundHistory[4] = newDepth;
L7:
    _mm_lfence();
    unsigned int threadId = GetCurrentThreadId();  // src: GUESS (high) current thread id
    if (this->lockOwnerThread == threadId) {
        if ((this->lockCount) == 1) {
            this->lockOwnerThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&this->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->lockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}
