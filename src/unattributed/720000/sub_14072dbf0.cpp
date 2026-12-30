// name: AIProcess::ProcessFlee_MiddleHigh  // src: LE_MAP (?ProcessFlee_MiddleHigh@AIProcess@@AAEXPAVActor@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Reconstructs sub_14072dbf0 (FleePackage procedure evaluation and pathing setup)
#include "polymorphic_object.h"
#include "types/Struct_1407bb190.h"
#include "types/TESRace.h"
#include "types/TESObjectCELL.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/PathingRequestFlee.h"
#include "types/MagicItem.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/MiddleHighProcessData.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/PackageTargetCriteria.h"
#include "global_names.h"  // global names

namespace {
// Struct_14072dbf0_p_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14072dbf0_p_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14072dbf0_HolderGuard_p: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14072dbf0_HolderGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    unsigned char unk10[0x8];           // 10
    unsigned char unk18[0x8];           // 18
    unsigned char unk20[0x8];           // 20
};
static_assert(sizeof(Struct_14072dbf0_HolderGuard_p) == 0x28, "Struct_14072dbf0_HolderGuard_p layout");
}

namespace {
// Struct_14072dbf0_oldF8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072dbf0_oldF8 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072dbf0_oldF8) == 0xC, "Struct_14072dbf0_oldF8 layout");
}

namespace {
// Struct_14072dbf0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072dbf0_p {
    unsigned char _pad_0[0xF8];
    char* movementParameters;                        // F8  src: GUESS (medium)
    unsigned int unk100;                // 100
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_14072dbf0_p) == 0x108, "Struct_14072dbf0_p layout");
}
struct Pathing;

// Opaque_14072dbf0_chkPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072dbf0_chkPtr;

// Opaque_14072dbf0_magicCaster: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072dbf0_magicCaster;

namespace {
// Struct_14072dbf0_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072dbf0_p50 {
    unsigned char _pad_0[0x3B];
    char isFleeing;  // 3B  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    float heading;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x48];
    float speed;  // 8C  src: GUESS (low)
    unsigned char _pad_90[0x40];
    unsigned int flags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_14072dbf0_p50) == 0xD8, "Struct_14072dbf0_p50 layout");
}

namespace {
// Struct_14072dbf0_fleePkg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of FleePackage at the same offsets
struct Struct_14072dbf0_fleePkg {
    unsigned char _pad_0[0x40];
    void* pathTarget;  // 40  src: GUESS (low)
    unsigned char _pad_48[0xBC];
    float fleeTimer;  // 104
    unsigned char _pad_108[0x4];
    unsigned int refFleeToHandle;  // 10C
    unsigned char _pad_110[0x2];
    unsigned char fleeSucceeded;  // 112
    unsigned char _pad_113[0x5];
};
static_assert(sizeof(Struct_14072dbf0_fleePkg) == 0x118, "Struct_14072dbf0_fleePkg layout");
}

extern "C" {
extern char desc_1420de2e8[];
extern char desc_14210bc30[];
extern unsigned int DAT_14219e55c;
extern float DAT_143275608;
extern float DAT_1420a04d8;
extern float DAT_1420a5e28;
extern float DAT_1420a5e10;
extern float DAT_1417ed6a8;
extern Pathing* DAT_1431df208;

void* RTDynamicCast_a97da(void*, long, void*, void*, int);
void* MemoryManager_Allocate_0b9f0(unsigned long long size);
bool MagicItem_IsLoaded(char* self);
unsigned int MagicItem_IsLoading(char* a);
void MagicItem_Unload(char* param_1, unsigned int param_2);
unsigned* CreateRefHandle(unsigned* param_1, long long param_2);
bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
long long TESPackage_GetLocationRadius(long long self, void* a2);
unsigned* PackageTarget_GetTargReference(void* self, unsigned* out);
void* Pathing_MakePathingLocation_d71a0(void* self, void* out, char* key);
void sub_1404ee980(void* unused, long long* o);
bool MagicCaster_CastSpell(long long* param_1, void* param_2, void* param_3, unsigned char param_4);
unsigned char Actor_SetPathfindingFlee(void* a, void* b);
bool Actor_IsPathingComplete(void* actor);
unsigned char AIProcess_SetupPathFinding(void* unused, char* obj, void* a, void* b, void* c);
bool FleePackage_FindTeleportDoor(char* self, char* a2, long long a3);
void FleePackage_UpdateAvoidedRefList(char* self, char* a2);
unsigned* FleePackage_GetClosestAvoidedRef(char* self, unsigned* out, unsigned* handle);
void* FleePackage_CreateAvoidNodeArray(char* self);
void BSTArrayBase_dtor_e0ca0(void* self);
void BSTArrayHeapAllocator_Deallocate(void** holder);
void BSTArrayHeapAllocator_dtor(void* self);
void BSPathingLocation_dtor_b6ab0(void* self);
void* BSPathingLocation_assign(void* self, const void* src);
void BSPathingRequest_SetActorAvoidanceParametersAllActors(char* a);
void operator_delete_sized(void* p, unsigned long long size);
}

namespace {

struct RefHandlePtr {
    char* p;
    __forceinline RefHandlePtr() : p(nullptr) {}
    __forceinline ~RefHandlePtr() {
        if (p) {
            char* rc = (char*)&((Struct_14072dbf0_HolderGuard_p*)p)->unk20[0];
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) {
            } else {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TempRec {
    char data[0x58];
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct RefObj {
    char* p;
    __forceinline RefObj(char* ptr = nullptr) : p(ptr) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_14072dbf0_HolderGuard_p*)p)->unk08[0]);
    }
    __forceinline ~RefObj() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_14072dbf0_HolderGuard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HolderGuard {
    void** p;
    __forceinline HolderGuard(void** ptr) : p(ptr) {
        if (p) _InterlockedIncrement((volatile long*)((Struct_14072dbf0_HolderGuard_p*)p)->unk18);
    }
    __forceinline ~HolderGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((Struct_14072dbf0_HolderGuard_p*)p)->unk18, -1) == 1) {
            unsigned int* rdi;
            if (*p) {
                BSTArrayHeapAllocator_Deallocate(p);
                rdi = (unsigned int*)((Struct_14072dbf0_HolderGuard_p*)p)->unk10;
                *rdi = 0;
            } else {
                rdi = (unsigned int*)((Struct_14072dbf0_HolderGuard_p*)p)->unk10;
            }
            if (*p) {
                BSTArrayHeapAllocator_Deallocate(p);
                *rdi = 0;
            }
            BSTArrayBase_dtor_e0ca0(rdi);
            BSTArrayHeapAllocator_dtor(p);
            operator_delete_sized(p, 0x20);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14072dbf0(AIProcess* self /* src: GUESS (medium) process base pointer */,
                              Actor* apActor /* name src: FO4_PDB */) {
    long long pkg = (long long)self->GetPackageThatIsRunning();
    Struct_14072dbf0_fleePkg* fleePkg = (Struct_14072dbf0_fleePkg*)RTDynamicCast_a97da((void*)pkg, 0, desc_1420de2e8, desc_14210bc30, 0);  // src: GUESS (high) flee package

    MiddleHighProcessData* midHigh = self->middleHigh;  // src: GUESS (medium)
    if (midHigh) {
        MagicItem* spell = midHigh->currentPackageSpell;  // src: GUESS (medium)
        if (spell) {
            if (!MagicItem_IsLoaded((char*)spell)) {
                MiddleHighProcessData* midHigh2 = self->middleHigh;  // src: GUESS (low)
                MagicItem* spell2 = (MagicItem*)(midHigh2 ? (char*)midHigh2->currentPackageSpell : nullptr);  // src: GUESS (low)
                if (!MagicItem_IsLoading((char*)spell2 /* src: GUESS (low) */)) {
                    MiddleHighProcessData* midHigh3 = self->middleHigh;  // src: GUESS (low)
                    SpellItem* spell3 = (SpellItem*)(midHigh3 ? (char*)midHigh3->currentPackageSpell : nullptr);  // src: GUESS (low)
                    spell3->Preload();  // src: GUESS (low)
                }
                return;
            }
            Opaque_14072dbf0_magicCaster* magicCaster = (Opaque_14072dbf0_magicCaster*)((long long* (*)(char*, unsigned int))(*(const Actor_vtbl**)(apActor))->GetMagicCaster)((char*)apActor, 4);  // src: GUESS (medium)
            if (magicCaster) {
                MiddleHighProcessData* midHigh4 = self->middleHigh;  // src: GUESS (low)
                MagicItem* spellPtr = (MagicItem*)(midHigh4 ? (void*)midHigh4->currentPackageSpell : nullptr);  // src: GUESS (low)
                MagicCaster_CastSpell((long long*)magicCaster, spellPtr, apActor, 0);  // src: GUESS (low)
            }
            MiddleHighProcessData* midHigh5 = self->middleHigh;  // src: GUESS (low)
            SpellItem* spell5 = (SpellItem*)(midHigh5 ? (char*)midHigh5->currentPackageSpell : nullptr);  // src: GUESS (low)
            MagicItem_Unload((char*)spell5, 0);  // src: GUESS (low)
            MiddleHighProcessData* midHigh6 = self->middleHigh;  // src: GUESS (low)
            if (midHigh6) {
                midHigh6->currentPackageSpell = nullptr;
            }
        }
    }

    if (!fleePkg) return;
    FleePackage_UpdateAvoidedRefList((char*)fleePkg, (char*)apActor);
    PackageTargetCriteria* pathTarget = (PackageTargetCriteria*)fleePkg->pathTarget;  // src: GUESS (medium)
    if (!pathTarget) return;

    unsigned int dummyId;  // src: GUESS (low) out-param only
    if (*PackageTarget_GetTargReference(pathTarget, &dummyId) == 0) return;

    Opaque_14072dbf0_chkPtr* chkPtr = nullptr;
    {
        unsigned int targetId;  // src: GUESS (low) out-param only
        unsigned* h = PackageTarget_GetTargReference(fleePkg->pathTarget, &targetId);
        RefHandlePtr targetRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &targetRef.p);  // src: GUESS (low)
        chkPtr = (Opaque_14072dbf0_chkPtr*)targetRef.p;
    }
    if (!chkPtr) return;

    float prevTimer = fleePkg->fleeTimer;  // src: GUESS (medium)
    unsigned int refHandle;  // src: GUESS (medium) handle for actor
    if (!apActor || (apActor->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&refHandle, (long long)apActor);
    } else {
        refHandle = BSUntypedPointerHandle_16_10_hNull;
    }

    unsigned int handleOut;  // src: GUESS (low) out-param only
    unsigned* closestHandle = FleePackage_GetClosestAvoidedRef((char*)fleePkg, &handleOut, &refHandle);
    RefHandlePtr fleeTarget;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(closestHandle, &fleeTarget.p);  // src: GUESS (low)

    if (!fleeTarget.p) {
        fleePkg->fleeSucceeded = 1;
        fleePkg->fleeTimer = appTimer_2 + fleePkg->fleeTimer;
        if (prevTimer >= fFleeIsSafeTimer) {
            self->AddToProcedureIndexRunning(apActor, 1);
        }
        return;
    }

    unsigned int actorFlags = apActor->actorState1.lifeState;  // src: GUESS (medium)
    if ((actorFlags & 0x3C000) == 0xC000 || (actorFlags & 0x3C000) == 0x1C000) {
        apActor->InitiateGetUpPackage();
        return;
    }

    TESObjectCELL* actorCell = apActor->parentCell;  // src: GUESS (medium)
    if (actorCell) {
        fleePkg->fleeTimer = fleePkg->fleeTimer - appTimer_2;
        float distSq = apActor->GetDistanceSqFromReference((TESObjectREFR*)fleeTarget.p, false, false);  // src: GUESS (medium)
        float thresh = (*(char*)&actorCell->cellFlags & 1) ? fFleeDistanceInterior : fFleeDistanceExterior;
        if (distSq < (thresh * thresh) && Actor_IsPathingComplete(apActor)) {
            unsigned int pendingId = fleePkg->refFleeToHandle;  // src: GUESS (low)
            RefHandlePtr pendingRef;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&pendingId, &pendingRef.p);  // src: GUESS (low)
            float essentialDown = self->essentialDownTimer;  // src: GUESS (medium)
            if (essentialDown > 0.0f) {
                self->essentialDownTimer = essentialDown - appTimer_2;
            }
            if (!pendingRef.p) {
                FleePackage_FindTeleportDoor((char*)fleePkg, (char*)apActor, (long long)fleeTarget.p);  // src: GUESS (low)
                PathingRequestFlee* raw = (PathingRequestFlee*)MemoryManager_Allocate_0b9f0(0x108);
                char* constructed = raw ? (char*)raw->Construct_1404f4e80() : nullptr;
                RefObj newProc(constructed);  // src: GUESS (medium) new procedure object
                {
                    TempRec tmpRec;  // src: GUESS (low)
                    void* res = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &tmpRec, (char*)apActor);  // src: GUESS (low)
                    BSPathingLocation_assign(newProc.p + 0x10, res);
                }
                Struct_14072dbf0_p50* fleeRequest = (Struct_14072dbf0_p50*)newProc.p;
                fleeRequest->heading = apActor->GetHeading(0);
                fleeRequest->isFleeing = 1;
                TESRace* raceData = apActor->race;  // src: GUESS (medium)
                unsigned int bit = ((~(raceData->data.flags >> 20)) & 1) * 4 + 8;
                fleeRequest->flags = (fleeRequest->flags & 0xFFFFFFF3) | bit;

                int fleeRadius = TESPackage_GetLocationRadius((long long)fleePkg, apActor);
                float speed = (float)(unsigned int)fleeRadius;  // src: GUESS (low)
                if (speed <= 0.0f) {
                    speed = kFloat_Max;
                }
                fleeRequest->speed = speed;

                {
                    Struct_1407bb190* holder = (Struct_1407bb190*)FleePackage_CreateAvoidNodeArray((char*)fleePkg);  // src: GUESS (medium) [retyped holder -> Struct_1407bb190: GUESS (confidence: low), read off the code]
                    HolderGuard holderGuard((void**)holder);  // src: GUESS (low)
                    void*** slot = (void***)(newProc.p + 0x98);
                    void** old = *slot;
                    if (old != (void**)holder) {
                        if (holder) _InterlockedIncrement((volatile long*)&holder->refCount);
                        *slot = (void**)holder;
                        sub_1404ee980(slot, (long long*)old);
                    }
                }

                ((Struct_14072dbf0_p*)newProc.p)->unk100 = 0x447A0000;
                newProc.p[0x82] |= 2;

                RefObj actorProc;  // src: GUESS (medium)
                apActor->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)&actorProc.p);
                Struct_14072dbf0_oldF8* oldF8 = (Struct_14072dbf0_oldF8*)((Struct_14072dbf0_p*)newProc.p)->movementParameters;
                if (actorProc.p != (char*)oldF8) {
                    if (actorProc.p) _InterlockedIncrement((volatile long*)&((Struct_14072dbf0_p_b*)actorProc.p)->refCount[0]);
                    ((Struct_14072dbf0_p*)newProc.p)->movementParameters = actorProc.p;
                    if (oldF8 && _InterlockedExchangeAdd((volatile long*)&oldF8->refCount, -1) == 1) {
                        ((PolymorphicObject*)oldF8)->DeletingDtor(1);
                    }
                }
                BSPathingRequest_SetActorAvoidanceParametersAllActors(newProc.p);
                Actor_SetPathfindingFlee(apActor, &newProc.p);
            } else {
                TESObjectREFR* pendingProc = (TESObjectREFR*)(pendingRef.p);  // src: GUESS (medium)
                TESObjectCELL* pendingData = pendingProc->parentCell;  // src: GUESS (low)
                TESWorldSpace* pendingExtra = pendingProc->GetWorldSpace();  // src: GUESS (low)
                if (!AIProcess_SetupPathFinding(self, (char*)apActor, &pendingProc->data.location, pendingData /* src: GUESS (low) */, pendingExtra /* src: GUESS (low) */)) {
                    return;
                }
            }
            fleePkg->fleeSucceeded = 0;
            *(unsigned int*)&fleePkg->fleeTimer = 0;
        }
        if (Actor_IsPathingComplete(apActor)) {
            fleePkg->fleeSucceeded = 1;
            fleePkg->fleeTimer = appTimer_2 + fleePkg->fleeTimer;
            if (prevTimer >= fFleeIsSafeTimer) {
                self->AddToProcedureIndexRunning(apActor, 1);
            }
        }
    }
}
