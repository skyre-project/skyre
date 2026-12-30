// name: Actor::InitPackageLocations  // src: FO4_PDB (order: between 140686770 and 140686fa0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1956, here 1967)
// sub_1406867e0: initializes actor location via procedure visitor, pathing request, or package fallback
#include "polymorphic_object.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/PlayerCharacter.h"
#include "types/Main.h"
#include "types/Pathing.h"
#include "types/NiRefObject.h"
#include "types/NiPoint3.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/PackageProcedureNodeState.h"
#include "types/IAIWorldLocationHandle.h"
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/TESPackage.h"
#include "types/TESRace.h"
#include "types/BSPathfindingTemporary.h"
#include "types/PathingRequestClosePoint.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESQuest.h"
#include "types/PackageLocation.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406867e0_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406867e0_v29 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406867e0_v29) == 0x10, "Struct_1406867e0_v29 layout");
}

namespace {
// Struct_1406867e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406867e0_p {
    unsigned char _pad_0[0xD0];
    unsigned int pathingFlags;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406867e0_p) == 0xD4, "Struct_1406867e0_p layout");
}
struct Pathing;

// Opaque_140669920_sentinel: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_sentinel;

// Opaque_1406867e0_v32: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406867e0_v32;

namespace {
// Struct_1406867e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406867e0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long handler;           // 08  src: GUESS (low)
    Struct_1406867e0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406867e0_entry) == 0x18, "Struct_1406867e0_entry layout");
}

namespace {
struct Rec {
    char data[0x30];
};
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void ExtraDataList_AddBadPositionExtra(char* self);  // 140169a90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void BGSVisitProceduresInitActorLocation_dtor(void** t);  // 140496410
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" void* Pathing_MakePathingLocation_d75a0(void* a, void* out, void* c, void* d, void* e);  // 1404d75a0
extern "C" BSPathfindingTemporary* BSPathfindingTemporary_PathingRequestClosePoint_delete(void* self, char freeFlags);  // 1404def70
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" PathingRequestClosePoint* PathingRequestClosePoint_ctor_f2240(PathingRequestClosePoint* self);  // 1404f2240
extern "C" unsigned char Actor_IsAllowedToSwim(Actor* self);  // 140674540
extern "C" unsigned Actor_WarpTo(Actor* self, long long pos, float heading, float param_4, long long destCell, long long destWorldspace, char param_7);  // 140677370
extern "C" void Actor_UnlockLockDoorsProcedure(Actor* self);  // 14067f6f0
extern "C" void Actor_WarpActorAndFollowers_845f0(Actor* self, void* a2, float a3, float a4, long long target1, long long target2, unsigned char a7, unsigned char a8, unsigned char a9);  // 1406845f0
extern "C" void Actor_WarpActorAndFollowers_846b0(Actor* a, char* obj, unsigned char p3, unsigned char p4, unsigned char p5);  // 1406846b0
extern "C" void Actor_UpdatePackageStartLocation(Actor* s);  // 1406a2200
extern "C" void** BSTSmartPointer_assign(void** slot, PathingRequestClosePoint* newObj);  // 1406bb180
extern "C" bool AIProcess_VisitProcedureTree(AIProcess* actor, Actor* arg, char* state, void* extra, float time, bool flag, bool done);  // 1406e7dd0
extern "C" bool AIProcess_CheckforNewPackage(long long* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" void AIProcess_SetCurrentPackage(char* self, TESPackage* a, Actor* b);  // 1406e9970
extern "C" char* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int val, size_t size);  // 1415a97f8
extern "C" void TESForm_KeyedHandlerMap_AtExit();  // 14178af70

extern "C" float DAT_1417e2820;
extern "C" void* vtbl_1418d2e80;
extern "C" void* vtbl_1418dcf48;
extern "C" float DAT_1418f8898;
extern "C" float DAT_141b5be14;
extern "C" char DAT_1420b0f08[];
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_1431e77a8[];
extern "C" unsigned long long DAT_1431e77ac;
extern "C" unsigned int DAT_1431e77b4;
extern "C" void* DAT_1431e77b8;
extern "C" unsigned long long DAT_1431e7940;
extern "C" int DAT_1431e7948;
extern "C" char* DAT_143230530;
extern "C" char* DAT_143230778;
extern "C" float DAT_143275608;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct VisitProceduresInitActorLocation {
    void** vftable;
    void* unk08;
    void* unk10;
    unsigned int handle;
    unsigned char byte1C;
    unsigned char byte1D;
    unsigned char byte1E;
    unsigned char byte1F;
    unsigned char byte20;
    char pad21[7];

    __forceinline VisitProceduresInitActorLocation() {
        vftable = &vtbl_1418d2e80;
        unk08 = nullptr;
        unk10 = nullptr;
        handle = 0;
        *(unsigned int*)&byte1C = 0x1000000;
        byte20 = 0;
    }
    __forceinline ~VisitProceduresInitActorLocation() {
        BGSVisitProceduresInitActorLocation_dtor((void**)(&vftable));
    }
};

struct TempRec {
    Rec r;
    __forceinline TempRec(void* mgr, float* pos, void* d, void* e) {
        Pathing_MakePathingLocation_d75a0(mgr, &r, pos, d, e);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};

struct PathingTemp {
    void** vftable;
    volatile long refCount;
    int pad0C;
    Rec rec10;
    char pad40[0xC0];
    Rec rec100;
    float f130;
    float f134;
    unsigned char b138;
    char pad139[7];

    __forceinline PathingTemp() {
        PathingRequestClosePoint_ctor_f2240((PathingRequestClosePoint*)this);
        vftable = &vtbl_1418dcf48;
        _InterlockedIncrement(&refCount);
    }
    __forceinline ~PathingTemp() {
        vftable = &vtbl_1418dcf48;
        _InterlockedDecrement(&refCount);
        BSPathingLocation_dtor_b6ab0(&rec100);
        PathingRequest_dtor((void**)(&vftable));
    }
};

struct RefPtr {
    PathingTemp* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* subObj = p + 0x20;
                ((NiRefObject*)subObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1406867e0(Actor* pathActor /* src: GUESS (low) */, bool restoreFromSaved /* src: GUESS (low) */, PathingTemp** outPathRequest /* src: GUESS (medium) */) {
    AIProcess* aiProcess = pathActor->currentProcess;
    if (!aiProcess)
        return;

    if (((pathActor->formFlags >> 11) & 1) != 0)
        return;

    unsigned int state = (pathActor->actorState1.lifeState & 0x3C000u) - 0xC000u;
    if ((state & 0xFFFEFFFFu) == 0)
        return;

    if (!restoreFromSaved) {
        AIProcess_ComputeLastTimeProcessed((char*)aiProcess);
        if (TESObjectREFR_GetRefPersists((char*)pathActor))
            pathActor->currentProcess->UpdateMissedPackages(pathActor, 0);
        AIProcess_CheckforNewPackage((long long*)pathActor->currentProcess, pathActor, 0);
        aiProcess = pathActor->currentProcess;
    }

    TESPackage* activePackage = aiProcess->currentPackage.package;
    if (((Main*)appMain)->onIdle == 0)
        pathActor->package = activePackage;

    if (restoreFromSaved) {
        activePackage = pathActor->package;
        AIProcess_SetCurrentPackage((char*)aiProcess, activePackage, pathActor);
    }

    if (activePackage) {
        PackageProcedureNodeState* procedureNode = (PackageProcedureNodeState*)AIProcess_GetActorPackage(pathActor->currentProcess);
        char packageType = activePackage->packData.packType;
        if (procedureNode && packageType == 0x12) {
            VisitProceduresInitActorLocation visitor;
            AIProcess_VisitProcedureTree(pathActor->currentProcess, pathActor, (char*)procedureNode, &visitor, appTimer_2, true, false);
            IAIWorldLocation* worldLocation = (IAIWorldLocation*)visitor.unk08;
            if (worldLocation) {
                NiPoint3* locationCoord = worldLocation->GetLocationCoord();
                float pos[4];
                pos[0] = locationCoord->x;
                pos[1] = locationCoord->y;
                pos[2] = locationCoord->z;
                TESObjectCELL* parentCell = (TESObjectCELL*)worldLocation->GetParentCell();
                TESWorldSpace* worldSpace = (TESWorldSpace*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)worldLocation)->GetWorldSpace)(worldLocation);
                bool handled = false;
                if (visitor.byte1C && (parentCell || worldSpace)) {
                    TempRec temp59(Pathing_pInstance, pos, (void*)parentCell, (void*)worldSpace);
                    BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)&temp59.r);
                    unsigned char ok;
                    ok = ((unsigned char (*)(char*))BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580)((char*)&temp59.r);
                }
                if (visitor.byte1C && (parentCell || worldSpace)) {
                    TempRec temp59(Pathing_pInstance, pos, (void*)parentCell, (void*)worldSpace);
                    if (((unsigned char (*)(char*))BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580)((char*)&temp59.r)) {
                        PathingTemp stackReq;
                        RefPtr reqPtr;
                        if (outPathRequest) {
                            PathingRequestClosePoint* mem = (PathingRequestClosePoint*)MemoryManager_Allocate_0b9f0(0x140);
                            PathingRequestClosePoint* constructed = nullptr;
                            if (mem)
                                constructed = mem->Construct_1404f2240();
                            BSTSmartPointer_assign((void**)outPathRequest, constructed);
                            PathingTemp* cur = *outPathRequest;
                            if (cur != reqPtr.p) {
                                if (cur)
                                    _InterlockedIncrement(&cur->refCount);
                                if (reqPtr.p) {
                                    if (_InterlockedExchangeAdd(&reqPtr.p->refCount, -1) == 1)
                                        ((PolymorphicObject*)reqPtr.p)->DeletingDtor(1);
                                }
                                reqPtr.p = cur;
                            }
                        } else {
                            _InterlockedIncrement(&stackReq.refCount);
                            reqPtr.p = &stackReq;
                        }

                        float radius = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)worldLocation)->GetRadius)(worldLocation);
                        float maxRad = kFloat_5000;
                        if (radius > maxRad)
                            radius = maxRad;

                        {
                            TempRec temp60(Pathing_pInstance, pos, (void*)parentCell, (void*)worldSpace);
                            BSPathingLocation_assign(&reqPtr.p->rec10, &temp60.r);
                        }

                        reqPtr.p->f130 = radius * kFloat_0p5_copy3;
                        reqPtr.p->f134 = radius;
                        reqPtr.p->b138 = visitor.byte1D;

                        TESRace* proc1f8 = pathActor->race;
                        if (((proc1f8->data.flags >> 8) & 1) != 0)
                            ((Struct_1406867e0_p*)reqPtr.p)->pathingFlags |= 0x10u;
                        else
                            ((Struct_1406867e0_p*)reqPtr.p)->pathingFlags &= ~0x10u;

                        PathingTemp* rsiReq = reqPtr.p;
                        if (Actor_IsAllowedToSwim(pathActor))
                            ((Struct_1406867e0_p*)rsiReq)->pathingFlags |= 0x20u;
                        else
                            ((Struct_1406867e0_p*)rsiReq)->pathingFlags &= ~0x20u;

                        bool hasA3 = (outPathRequest != nullptr);
                        if (!outPathRequest)
                            Pathing_pInstance->FindClosePoint((PathingQueryObject**)&reqPtr.p, pos);
                        handled = hasA3;
                    }
                }
                if (!handled) {
                    ExtraDataList_AddBadPositionExtra((char*)&pathActor->extraList);
                    float z = pathActor->GetHeading(0);
                    if (parentCell || worldSpace) {
                        Actor_WarpTo(pathActor, (long long)pos, z, 0.0f, (long long)parentCell, (long long)worldSpace, 0);
                        pathActor->WarpFollowers(pos, z, 0.0f, parentCell, worldSpace, 1, 0);
                    }
                    Actor_UpdatePackageStartLocation(pathActor);
                }
            } else {
                IAIWorldLocationHandle* handleLocation = (IAIWorldLocationHandle*)visitor.unk10;
                if (handleLocation) {
                    Struct_1406867e0_v29* instanceData = (Struct_1406867e0_v29*)pathActor->currentProcess->GetInstanceDataThatIsRunning();
                    TESQuest* questOwner = activePackage->ownerQuest;
                    void* ctx[3];
                    ctx[0] = pathActor;
                    ctx[1] = &instanceData->unk08;
                    ctx[2] = questOwner;
                    void** allocatedLoc = (void**)handleLocation->AllocateLocation(ctx);
                    Opaque_1406867e0_v32* allocatedCoord = (Opaque_1406867e0_v32*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)allocatedLoc)->GetLocationCoord)(allocatedLoc);
                    float z;
                    if (((unsigned char (*)(void*))(*(const BGSAIWorldLocationRefRadius_vtbl**)allocatedLoc)->GetPathingShouldOrientAtEnd)(allocatedLoc))
                        z = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)allocatedLoc)->GetOrientation)(allocatedLoc);
                    else
                        z = pathActor->GetHeading(0);
                    long long allocCell = (long long)((IAIWorldLocation*)allocatedLoc)->GetParentCell();
                    long long allocWorld = ((long long (*)(void*))(*(const IAIWorldLocation_vtbl**)allocatedLoc)->GetWorldSpace)(allocatedLoc);
                    ExtraDataList_AddBadPositionExtra((char*)&pathActor->extraList);
                    if ((allocCell || allocWorld) &&
                        (!pathActor->IsMountedBy((Actor*)g_pPlayer) ||
                         ((((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & 1) == 0 && (((PlayerCharacter*)g_pPlayer)->playerFlags.escaping & 2) == 0))) {
                        Actor_WarpActorAndFollowers_845f0(pathActor, allocatedCoord, z, 0.0f, allocCell, allocWorld, 1, 0, 0);
                    }
                    u64* qTypePtr = ((unsigned long long* (*)(void*))(*(const IAIWorldLocation_vtbl**)allocatedLoc)->QType)(allocatedLoc);
                    if (AIProcess_ProcessLand_High_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&AIProcess_ProcessLand_High_guard);
                        if (AIProcess_ProcessLand_High_guard == -1) {
                            crt_memset(AIProcess_ProcessLand_High_static_data_2, 0, 0x1A0);
                            AIProcess_ProcessLand_High_static_qword = 0;
                            AIProcess_ProcessLand_High_static_int = 0;
                            AIProcess_ProcessLand_High_static_ptr = AIProcess_ProcessLand_High_static_data;
                            AIProcess_ProcessLand_High_static_ptr_2 = 0;
                            crt_atexit(TESForm_KeyedHandlerMap_AtExit);
                            crt_Init_thread_footer(&AIProcess_ProcessLand_High_guard);
                        }
                    }
                    unsigned int hash;
                    BSCRC32_CRC_8Bytes(&hash, *qTypePtr);
                    if (AIProcess_ProcessLand_High_static_ptr_2) {
                        Struct_1406867e0_entry* entry = &((Struct_1406867e0_entry*)AIProcess_ProcessLand_High_static_ptr_2)[(hash & (unsigned int)(AIProcess_ProcessLand_High_static_qword - 1))];
                        if (entry->next) {
                            unsigned long long key = *qTypePtr;
                            Opaque_140669920_sentinel* sentinel = (Opaque_140669920_sentinel*)AIProcess_ProcessLand_High_static_ptr;
                            while (entry->key != key) {
                                entry = entry->next;
                                if ((void*)entry == sentinel)
                                    goto done_lookup;
                            }
                            BSTDerivedCreator* handler = (BSTDerivedCreator*)entry->handler;
                            if (handler)
                                handler->Destroy(allocatedLoc);
                        }
                    }
                done_lookup:
                    Actor_UpdatePackageStartLocation(pathActor);
                } else {
                    unsigned int h = visitor.handle;
                    HandleGuard guard;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &guard.p);
                    if (guard.p) {
                        Actor_WarpActorAndFollowers_846b0(pathActor, guard.p, 1, 0, 0);
                        Actor_UpdatePackageStartLocation(pathActor);
                    }
                }
            }
        } else if (packageType > 2 && !((unsigned char (*)(char*, char*, void*, float, char))(*(TESPackage_vtbl**)activePackage)->IsActorAtLocation)((char*)activePackage, (char*)pathActor, nullptr, kFloat_Neg1, 0)) {
            long long cellRecord = (long long)activePackage->GetLocationCell(pathActor, 0, 0);
            long long worldValue = (long long)activePackage->GetLocationWorld(pathActor, 0, 0);
            ExtraDataList_AddBadPositionExtra((char*)&pathActor->extraList);
            if (cellRecord || worldValue) {
                PackageLocation* packLocation = activePackage->packLoc;
                if (packLocation && PackageLocation_GetLocType((char*)packLocation) != 1) {
                    unsigned int buf[4];
                    unsigned* coordPtr = activePackage->GetLocationCoord(buf, (long long*)pathActor, nullptr);
                    Actor_WarpActorAndFollowers_845f0(pathActor, coordPtr, 0.0f, 0.0f, cellRecord, worldValue, 1, 0, 0);
                    Actor_UpdatePackageStartLocation(pathActor);
                }
            }
        }
    }

    Actor_UnlockLockDoorsProcedure(pathActor);
}
