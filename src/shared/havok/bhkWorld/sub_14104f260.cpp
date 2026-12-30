// name: bhkWorld::UpdateContactPoints  // src: LE_MAP (?UpdateContactPoints@bhkWorld@@QAEXABV?$BSScrapArray@PAVbhkRagdollPenetrationUtil@@@@ABV?$BSScrapArray@PAVbhkCharacterController@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.8)
// sub_14104f260: under alloc-tag 0x2f, step the havok world a1 (vfunc +0x138 -> world object `w`) for one frame:
// pre-update the ragdoll controllers in list a3, step the penetration utils in list a2 up to DAT_1420d1798
// seconds in DAT_1420d1748 slices, re-sync the world's entity lists, then post-update list a3.
// The owner object's lock at (*(owner+0x430))+0xc598 (owner = vfunc +0x140) is held across the body.
#include "types/ahkpWorld.h"
#include "types/hkpWorld.h"
#include "types/bhkMemorySystem.h"
#include "types/bhkWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_14104f260_entity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f260_entity {
    unsigned char _pad_0[0x2C];
    unsigned short islandIndex;  // 2C  src: GUESS (medium)
    unsigned char _pad_2E[0x4];
    unsigned char flags;  // 32  src: GUESS (medium)
    unsigned char _pad_33[0x2D];
    void* entities;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104f260_entity) == 0x68, "Struct_14104f260_entity layout");
}

namespace {
// Struct_14104f260_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f260_owner {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_14104f260_owner) == 0x438, "Struct_14104f260_owner layout");
}

namespace {
// Struct_14104f260_penetrationUtils: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f260_penetrationUtils {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int ragdollCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14104f260_penetrationUtils) == 0x20, "Struct_14104f260_penetrationUtils layout");
}

namespace {
// Struct_14104f260_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104f260_record {
    unsigned char _pad_0[0x2C];
    unsigned short islandIndex;  // 2C  src: GUESS (medium)
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_14104f260_record) == 0x30, "Struct_14104f260_record layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void bhkCharacterController_SetWorld(long long* self, bhkWorld* x);  // 141064570
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void bhkRagdollPenetrationUtil_Update(char* self);  // 14105f590
extern "C" char sub_140b5b240(char* a);
extern "C" float sub_140b5b3c0(char* a);
extern "C" float hkpWorld_getCurrentPsiTime(char* a);  // 140b5b3b0
extern "C" void sub_140b5b220(char* a, float x);
extern "C" unsigned hkpWorld_advanceTime(char* self);  // 140b5b1e0
extern "C" void hkpWorldOperationUtil_cleanupDirtyIslands(char* self);  // 140b61b50
extern "C" void hkpWorldOperationUtil_markIslandInactive(char* self, char* rec);  // 140b61da0

extern "C" char DAT_1420d18d0[];
extern "C" char DAT_1420d17b0[];
extern "C" char DAT_1420d1780[];
extern "C" char DAT_1420d1748[];
extern "C" char DAT_1420d1750[];
extern "C" char DAT_1420d1798[];
extern "C" char DAT_143336690[];
extern "C" char DAT_14325a844[];

extern "C" void sub_14104f260(bhkWorld* world /* src: GUESS (medium) */, Struct_14104f260_penetrationUtils* penetrationUtils /* src: GUESS (medium) */, Struct_14104f260_penetrationUtils* ragdollControllers /* src: GUESS (medium) */) {
    unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (high) restored at end
    core1_tlsAllocTag = 0x2f;
    hkpWorld* havokWorld = world->GetWorld1();  // src: GUESS (medium) hkpWorld from GetWorld1
    if (havokWorld) {
        for (unsigned controllerIdx = 0; controllerIdx < ragdollControllers->ragdollCount; ++controllerIdx)
            bhkCharacterController_SetWorld(((long long**)ragdollControllers->items)[(unsigned long long)controllerIdx], 0);
        ahkpWorld* owner = world->GetWorld2();  // src: GUESS (medium) owner from GetWorld2
        if (owner) {
            char* ownerLock = (char*)owner->userData;  // src: GUESS (medium) lock held across the body
            if (ownerLock && *bUseWorldLock_HAVOK)
                BSReadWriteLock_LockForWrite((volatile unsigned long*)(ownerLock + 0xc598));
        }
        for (int entIdx = 0; entIdx < havokWorld->inactiveSimulationIslands.size; ++entIdx) {
            Struct_14104f260_entity* entity = (Struct_14104f260_entity*)*(char**)((char*)havokWorld->inactiveSimulationIslands.data + 8 * (long long)entIdx);  // src: GUESS (medium) entity list
            if (entity->islandIndex != 0xffff && (entity->flags & 0xc) == 0)
                hkpEntity_Activate(*(char**)entity->entities);
        }
        float elapsed = 0.0f;  // src: GUESS (medium) accumulated sim time
        bool prevFlag = *(char*)&havokWorld->wantDeactivation != 0;  // src: GUESS (low) saved world flag
        *(char*)&havokWorld->wantDeactivation = *bAllowDeactivationWhileWarmStarting_HAVOK;
        bool stalled = false;  // src: GUESS (medium) no progress last slice
        *(unsigned*)g_UpdateSimulationTimeStep_float = *(unsigned*)fMaxTime_HAVOK;
        *(unsigned*)g_bhkWorld_float = *(unsigned*)fMaxTime_HAVOK;
        while (elapsed < *(float*)fWarmStartMaxTime_HAVOK) {
            if (stalled && *bAllowDeactivationWhileWarmStarting_HAVOK)
                break;
            ((void (*)(char*, int))(*(const bhkWorld_vtbl**)(world))->Update)((char*)world, 1);
            for (unsigned utilIdx = 0; utilIdx < penetrationUtils->ragdollCount; ++utilIdx)
                bhkRagdollPenetrationUtil_Update(((char**)penetrationUtils->items)[(unsigned long long)utilIdx]);
            elapsed = elapsed + *(float*)g_UpdateSimulationTimeStep_float;
            stalled = havokWorld->activeSimulationIslands.size == 0;
        }
        *(char*)&havokWorld->wantDeactivation = prevFlag;
        if (!sub_140b5b240((char*)havokWorld)) {
            float simTime = sub_140b5b3c0((char*)havokWorld);  // src: GUESS (low) sim time
            float delta = simTime - hkpWorld_getCurrentPsiTime((char*)havokWorld);  // src: GUESS (low) time delta
            sub_140b5b220((char*)havokWorld, delta);
            hkpWorld_advanceTime((char*)havokWorld);
        }
        hkpWorldOperationUtil_cleanupDirtyIslands((char*)havokWorld);
        for (int recIdx = 0; recIdx < havokWorld->activeSimulationIslands.size; ++recIdx) {
            Struct_14104f260_record* record = (Struct_14104f260_record*)*(char**)((char*)havokWorld->activeSimulationIslands.data + 8 * (long long)recIdx);  // src: GUESS (medium) entity record
            if (record->islandIndex != 0xffff)
                hkpWorldOperationUtil_markIslandInactive((char*)havokWorld, (char*)record);
        }
        hkpWorldOperationUtil_cleanupDirtyIslands((char*)havokWorld);
        ((void (*)(char*, int))(*(const bhkWorld_vtbl**)(world))->Update)((char*)world, 1);
        unsigned ragdollCount = ragdollControllers->ragdollCount;  // src: GUESS (medium) controller count
        if (ragdollCount) {
            unsigned ragIdx = 0;  // src: GUESS (medium) controller index
            do {
                bhkCharacterController_SetWorld(((long long**)ragdollControllers->items)[(unsigned long long)ragIdx], world);
                ++ragIdx;
            } while (ragIdx < ragdollControllers->ragdollCount);
        }
        if (*(char**)g_pbhkMemorySystem && TlsGetValue(*(unsigned*)hkMemoryRouter_s_memoryRouter)) {
            bhkMemorySystem* manager = (bhkMemorySystem*)(*(char**)g_pbhkMemorySystem);  // src: GUESS (low) manager singleton
            manager->garbageCollect();
        }
        if (owner) {
            char* ownerLock = (char*)owner->userData;  // src: GUESS (medium) lock released at end
            if (ownerLock && *bUseWorldLock_HAVOK)
                BSReadWriteLock_UnlockForWrite(ownerLock + 0xc598);
        }
    }
    core1_tlsAllocTag = savedAllocTag;
}
