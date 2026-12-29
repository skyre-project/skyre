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
    unsigned int unkD0;  // D0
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
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    Struct_1406867e0_entry* unk10;      // 10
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
extern "C" BSPathfindingTemporary* BSPathfindingTemporary_PathingRequestClosePoint_delete(void* a1, char a2);  // 1404def70
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" PathingRequestClosePoint* PathingRequestClosePoint_ctor_f2240(PathingRequestClosePoint* self);  // 1404f2240
extern "C" unsigned char Actor_IsAllowedToSwim(Actor* self);  // 140674540
extern "C" unsigned Actor_WarpTo(Actor* param_1, long long param_2, float param_3, float param_4, long long param_5, long long param_6, char param_7);  // 140677370
extern "C" void Actor_UnlockLockDoorsProcedure(Actor* self);  // 14067f6f0
extern "C" void Actor_WarpActorAndFollowers_845f0(Actor* a1, void* a2, float a3, float a4, long long a5, long long a6, unsigned char a7, unsigned char a8, unsigned char a9);  // 1406845f0
extern "C" void Actor_WarpActorAndFollowers_846b0(Actor* a, char* obj, unsigned char p3, unsigned char p4, unsigned char p5);  // 1406846b0
extern "C" void Actor_UpdatePackageStartLocation(Actor* s);  // 1406a2200
extern "C" void** BSTSmartPointer_assign(void** a1, PathingRequestClosePoint* a2);  // 1406bb180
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
extern "C" __declspec(thread) int boot_tls2a08;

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

extern "C" void sub_1406867e0(Actor* a1, bool restoreFromSaved /* src: GUESS (low) */, PathingTemp** outPathRequest /* src: GUESS (medium) */) {
    AIProcess* v7 = a1->currentProcess;
    if (!v7)
        return;

    if (((a1->formFlags >> 11) & 1) != 0)
        return;

    unsigned int state = (a1->actorState1.lifeState & 0x3C000u) - 0xC000u;
    if ((state & 0xFFFEFFFFu) == 0)
        return;

    if (!restoreFromSaved) {
        AIProcess_ComputeLastTimeProcessed((char*)v7);
        if (TESObjectREFR_GetRefPersists((char*)a1))
            a1->currentProcess->UpdateMissedPackages(a1, 0);
        AIProcess_CheckforNewPackage((long long*)a1->currentProcess, a1, 0);
        v7 = a1->currentProcess;
    }

    TESPackage* v8 = v7->currentPackage.package;
    if (((Main*)appMain)->onIdle == 0)
        a1->package = v8;

    if (restoreFromSaved) {
        v8 = a1->package;
        AIProcess_SetCurrentPackage((char*)v7, v8, a1);
    }

    if (v8) {
        PackageProcedureNodeState* v9 = (PackageProcedureNodeState*)AIProcess_GetActorPackage(a1->currentProcess);
        char v10 = v8->packData.packType;
        if (v9 && v10 == 0x12) {
            VisitProceduresInitActorLocation visitor;
            AIProcess_VisitProcedureTree(a1->currentProcess, a1, (char*)v9, &visitor, appTimer_2, true, false);
            IAIWorldLocation* v13 = (IAIWorldLocation*)visitor.unk08;
            if (v13) {
                NiPoint3* v14 = v13->GetLocationCoord();
                float pos[4];
                pos[0] = v14->x;
                pos[1] = v14->y;
                pos[2] = v14->z;
                TESObjectCELL* v15 = (TESObjectCELL*)v13->GetParentCell();
                TESWorldSpace* v17 = (TESWorldSpace*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)v13)->GetWorldSpace)(v13);
                bool v18 = false;
                if (visitor.byte1C && (v15 || v17)) {
                    TempRec temp59(Pathing_pInstance, pos, (void*)v15, (void*)v17);
                    BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)&temp59.r);
                    unsigned char ok;
                    ok = ((unsigned char (*)(char*))BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580)((char*)&temp59.r);
                }
                if (visitor.byte1C && (v15 || v17)) {
                    TempRec temp59(Pathing_pInstance, pos, (void*)v15, (void*)v17);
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

                        float radius = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)v13)->GetRadius)(v13);
                        float maxRad = kFloat_5000;
                        if (radius > maxRad)
                            radius = maxRad;

                        {
                            TempRec temp60(Pathing_pInstance, pos, (void*)v15, (void*)v17);
                            BSPathingLocation_assign(&reqPtr.p->rec10, &temp60.r);
                        }

                        reqPtr.p->f130 = radius * kFloat_0p5_copy3;
                        reqPtr.p->f134 = radius;
                        reqPtr.p->b138 = visitor.byte1D;

                        TESRace* proc1f8 = a1->race;
                        if (((proc1f8->data.flags >> 8) & 1) != 0)
                            ((Struct_1406867e0_p*)reqPtr.p)->unkD0 |= 0x10u;
                        else
                            ((Struct_1406867e0_p*)reqPtr.p)->unkD0 &= ~0x10u;

                        PathingTemp* rsiReq = reqPtr.p;
                        if (Actor_IsAllowedToSwim(a1))
                            ((Struct_1406867e0_p*)rsiReq)->unkD0 |= 0x20u;
                        else
                            ((Struct_1406867e0_p*)rsiReq)->unkD0 &= ~0x20u;

                        bool hasA3 = (outPathRequest != nullptr);
                        if (!outPathRequest)
                            Pathing_pInstance->FindClosePoint((PathingQueryObject**)&reqPtr.p, pos);
                        v18 = hasA3;
                    }
                }
                if (!v18) {
                    ExtraDataList_AddBadPositionExtra((char*)&a1->extraList);
                    float z = a1->GetHeading(0);
                    if (v15 || v17) {
                        Actor_WarpTo(a1, (long long)pos, z, 0.0f, (long long)v15, (long long)v17, 0);
                        a1->WarpFollowers(pos, z, 0.0f, v15, v17, 1, 0);
                    }
                    Actor_UpdatePackageStartLocation(a1);
                }
            } else {
                IAIWorldLocationHandle* v28 = (IAIWorldLocationHandle*)visitor.unk10;
                if (v28) {
                    Struct_1406867e0_v29* v29 = (Struct_1406867e0_v29*)a1->currentProcess->GetInstanceDataThatIsRunning();
                    TESQuest* v30 = v8->ownerQuest;
                    void* ctx[3];
                    ctx[0] = a1;
                    ctx[1] = &v29->unk08;
                    ctx[2] = v30;
                    void** v31 = (void**)v28->AllocateLocation(ctx);
                    Opaque_1406867e0_v32* v32 = (Opaque_1406867e0_v32*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)v31)->GetLocationCoord)(v31);
                    float z;
                    if (((unsigned char (*)(void*))(*(const BGSAIWorldLocationRefRadius_vtbl**)v31)->GetPathingShouldOrientAtEnd)(v31))
                        z = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)v31)->GetOrientation)(v31);
                    else
                        z = a1->GetHeading(0);
                    long long v33 = (long long)((IAIWorldLocation*)v31)->GetParentCell();
                    long long v34 = ((long long (*)(void*))(*(const IAIWorldLocation_vtbl**)v31)->GetWorldSpace)(v31);
                    ExtraDataList_AddBadPositionExtra((char*)&a1->extraList);
                    if ((v33 || v34) &&
                        (!a1->IsMountedBy((Actor*)g_pPlayer) ||
                         ((((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & 1) == 0 && (((PlayerCharacter*)g_pPlayer)->playerFlags.escaping & 2) == 0))) {
                        Actor_WarpActorAndFollowers_845f0(a1, v32, z, 0.0f, v33, v34, 1, 0, 0);
                    }
                    u64* v37 = ((unsigned long long* (*)(void*))(*(const IAIWorldLocation_vtbl**)v31)->QType)(v31);
                    if (AIProcess_ProcessLand_High_guard > boot_tls2a08) {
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
                    BSCRC32_CRC_8Bytes(&hash, *v37);
                    if (AIProcess_ProcessLand_High_static_ptr_2) {
                        Struct_1406867e0_entry* entry = &((Struct_1406867e0_entry*)AIProcess_ProcessLand_High_static_ptr_2)[(hash & (unsigned int)(AIProcess_ProcessLand_High_static_qword - 1))];
                        if (entry->unk10) {
                            unsigned long long key = *v37;
                            Opaque_140669920_sentinel* sentinel = (Opaque_140669920_sentinel*)AIProcess_ProcessLand_High_static_ptr;
                            while (entry->unk00 != key) {
                                entry = entry->unk10;
                                if ((void*)entry == sentinel)
                                    goto done_lookup;
                            }
                            BSTDerivedCreator* handler = (BSTDerivedCreator*)entry->unk08;
                            if (handler)
                                handler->Destroy(v31);
                        }
                    }
                done_lookup:
                    Actor_UpdatePackageStartLocation(a1);
                } else {
                    unsigned int h = visitor.handle;
                    HandleGuard guard;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &guard.p);
                    if (guard.p) {
                        Actor_WarpActorAndFollowers_846b0(a1, guard.p, 1, 0, 0);
                        Actor_UpdatePackageStartLocation(a1);
                    }
                }
            }
        } else if (v10 > 2 && !((unsigned char (*)(char*, char*, void*, float, char))(*(TESPackage_vtbl**)v8)->IsActorAtLocation)((char*)v8, (char*)a1, nullptr, kFloat_Neg1, 0)) {
            long long v42 = (long long)v8->GetLocationCell(a1, 0, 0);
            long long v43 = (long long)v8->GetLocationWorld(a1, 0, 0);
            ExtraDataList_AddBadPositionExtra((char*)&a1->extraList);
            if (v42 || v43) {
                PackageLocation* v44 = v8->packLoc;
                if (v44 && PackageLocation_GetLocType((char*)v44) != 1) {
                    unsigned int buf[4];
                    unsigned* v45 = v8->GetLocationCoord(buf, (long long*)a1, nullptr);
                    Actor_WarpActorAndFollowers_845f0(a1, v45, 0.0f, 0.0f, v42, v43, 1, 0, 0);
                    Actor_UpdatePackageStartLocation(a1);
                }
            }
        }
    }

    Actor_UnlockLockDoorsProcedure(a1);
}
