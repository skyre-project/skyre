// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "types/IAIWorldLocation.h"
#include "types/BGSProcedureBase.h"
#include "polymorphic_object.h"
#include "types/PackageProcedureNodeState.h"
#include "types/AIProcess.h"
#include "types/Struct_1403ba390.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/PackageLocation.h"
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESDataHandler;
namespace {
struct Obj {};
struct ScrapArray {
    void* allocator;
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
typedef int (*CmpFn)(const void*, const void*);
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_1418d2e80[];
extern "C" float DAT_1418f8898;
extern "C" unsigned int DAT_1420b6ec8;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_1421a05d0;
extern "C" char* DAT_143230778;
extern "C" float DAT_143244174;
extern "C" signed char DAT_143244178;
extern "C" unsigned int DAT_14324417c;
extern "C" float DAT_143275608;
extern "C" void ExtraDataList_AddBadPositionExtra(char* self);  // 140169a90
extern "C" void ExtraDataList_RemovePackageStartLocation(char* a);  // 14016e950
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* rcx, long long rdx, void* r8, float xmm3, void* sp20, float sp28, void* sp30, void* sp38);  // 1401ba6c0
struct Actor;
struct Struct_1406e01d0;
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void BGSVisitProceduresInitActorLocation_dtor(void** t);  // 140496410
extern "C" unsigned char TESPackage_GetUnlockDoorsAtEnd(char* a);  // 1404972e0
extern "C" bool TESPackage_GetOncePerDay(char* a);  // 140497320
extern "C" int TESPackage_ComparePackageSchedules(const void*, const void*);  // 14049d110
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" TESForm* PackageTarget_GetTargObject(long long rcx);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(long long rcx);  // 1404a5b40
extern "C" unsigned* PackageTarget_GetTargReference(long long rcx, void* rdx);  // 1404a6610
extern "C" Struct_1403ba390* ConditionCheckParams_ctor_a6660(char* self, void* a, void* b, TESPackage* p);  // 1404a6660
extern "C" bool TESCondition_IsTrue_a6e70(char* rcx, void* rdx);  // 1404a6e70
extern "C" unsigned char Calendar_GetDay(void* rcx);  // 140645fc0
extern "C" void Actor_UnlockLockDoorsProcedure(long long* self);  // 14067f6f0
extern "C" void Actor_GetMissedPacks(char* rcx, void* rdx);  // 140689050
extern "C" void Actor_SetRunOnceExtraPackage(char* self, char* rdx, unsigned char r8);  // 14069fe70
extern "C" void ActorPackage_Clear(Struct_1406e01d0* self, Actor* arg);  // 1406e0210
extern "C" void ActorPackage_InitFromPackage(char* self, char* inst, TESObjectREFR* ref, void* arg);  // 1406e0420
extern "C" char AIProcessUtils_UnLockDoorsatLocation(char* a1, char* a2);  // 1406e6530
extern "C" bool AIProcess_VisitProcedureTree(AIProcess* actor, void* arg, char* state, void* extra, float time, bool flag, bool done);  // 1406e7dd0
extern "C" void QuickSortPointerArray_ef930(char* self, CmpFn cmp, unsigned int param3, unsigned int param4);  // 1406ef930
extern "C" void AIProcess_SetSandboxLocation(char* a, char* b);  // 1406f2230
extern "C" void AIProcess_ProcessGuard(AIProcess* rcx, char* rdx);  // 1407016d0
extern "C" char* AIProcess_GetActorPackage(AIProcess* rcx);  // 1407220d0
extern "C" long long* AIProcess_ClearCurrentDataforProcess(long long param_1, long long param_2, long long param_3, long long param_4);  // 140726820
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
struct ScrapArrGuard : ScrapArray {
    __forceinline ScrapArrGuard() {
        allocator = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3ff) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct VisitorGuard {
    void** vftable;
    char* ptr1;
    char* ptr2;
    int f18;
    int f1c;
    char f20;
    __forceinline VisitorGuard() {
        vftable = vtbl_1418d2e80;
        ptr1 = nullptr;
        ptr2 = nullptr;
        f18 = 0;
        f1c = 0x1000000;
        f20 = 0;
    }
    __forceinline ~VisitorGuard() {
        BGSVisitProceduresInitActorLocation_dtor((void**)(&vftable));
    }
};
}

// sub_1406e75c0  name: AIProcess::UpdateMissedPackages  // src: FO4_PDB (order: between 1406e7560 and 1406e81d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2116, here 2048)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406e75c0: evaluates actor packages, initializes package location/state, and updates AI process
void AIProcess::UpdateMissedPackages(TESObjectREFR* actor /* src: GUESS (medium) */, char forceUpdate /* src: GUESS (low) */) {
    SKD_FN(1406e75c0);
    unsigned int* tlsPtr = &core1_tlsAllocTag;
    unsigned int oldTag = *tlsPtr;
    *tlsPtr = 0x72;

    if (actor && actor->GetCurrentScene() == nullptr) {
        ScrapArrGuard arr;
        Actor_GetMissedPacks((char*)actor, &arr);

        long long* locCell = nullptr;
        long long* locWorld = nullptr;
        bool needsMove = false;

        unsigned int count = arr.size;
        if (count > 1) {
            QuickSortPointerArray_ef930((char*)&arr, TESPackage_ComparePackageSchedules, 0, count - 1);
            count = arr.size;
        }

        if (count != 0) {
            float fltConst = kFloat_5000;
            for (unsigned int idx = 0; idx < count; ++idx) {
                TESPackage* pkg /* src: GUESS (medium) */ = (TESPackage*)(arr.data[idx]);
                RefGuard targetGuard;
                long long targetCriteria = (long long)pkg->packTarg;
                if (targetCriteria) {
                    unsigned int tmp59;
                    unsigned int* h = PackageTarget_GetTargReference(targetCriteria, &tmp59);
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &targetGuard.p);
                }

                this->lowProcessFlags &= 0x7f;
                char condParams[0x50];
                ConditionCheckParams_ctor_a6660(condParams, actor, targetGuard.p, pkg);

                if (TESCondition_IsTrue_a6e70((char*)&pkg->packConditions, condParams)) {
                    if (forceUpdate) {
                        this->PackageDone((Actor*)actor, this->currentPackage.package);
                    }
                    TESObjectREFR* r = pkg->ComputeInitialTarget(actor);
                    ActorPackage_InitFromPackage((char*)&this->currentPackage, (char*)pkg, r, actor);
                    ExtraDataList_RemovePackageStartLocation((char*)&actor->extraList);
                    AIProcess_SetSandboxLocation((char*)this, nullptr);
                    Actor_UnlockLockDoorsProcedure((long long*)actor);

                    TESPackage* activePkg = this->currentPackage.package;
                    if (activePkg) {
                        TESObjectREFR* leaderLoc = this->GetLocationForPackage(actor, activePkg, 0);
                        unsigned int newHandle;
                        if (!leaderLoc || (leaderLoc->_refCount & 0x3ff) != 0) {
                            CreateRefHandle(&newHandle, leaderLoc);
                        } else {
                            newHandle = BSUntypedPointerHandle_16_10_hNull;
                        }
                        this->arrestTarget = newHandle;
                    }

                    switch (*(signed char*)&pkg->packData.packType) {
                    case 0: {
                        long long initialTarget = (long long)pkg->packTarg;
                        if (!initialTarget) {
                            unsigned int posBufOne[3];
                            float* pos = (float*)pkg->GetLocationCoord(posBufOne, (long long*)actor, nullptr);
                            TESObjectREFR_SetLocationOnReference(actor, pos);
                            locCell = (long long*)pkg->GetLocationCell((Actor*)actor, 0, 0);
                            locWorld = (long long*)pkg->GetLocationWorld((Actor*)actor, 0, 0);
                            needsMove = false;
                        } else {
                            unsigned int tmp60;
                            unsigned int* h = PackageTarget_GetTargReference(initialTarget, &tmp60);
                            RefGuard heldGuard;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &heldGuard.p);
                            TESObjectREFR* targetObj = (TESObjectREFR*)(heldGuard.p);
                            if (targetObj && (targetObj->formFlags & 0x20) == 0) {
                                TESObjectREFR_SetLocationOnReference(actor, (const float*)&targetObj->data.location);
                                needsMove = true;
                                TESObjectREFR* targetCharacter = (TESObjectREFR*)((targetObj->formType == FormType::kActorCharacter) ? ((char*)targetObj) : nullptr);
                                if (!targetCharacter) {
                                    unsigned int fl = targetObj->formFlags;
                                    if (((fl >> 11) & 1) == 0 && ((fl >> 5) & 1) == 0) {
                                        targetObj->ActivateRef((char*)actor, 0, 0, 1, 0);
                                    }
                                }
                                locCell = (long long*)targetObj->parentCell;
                                locWorld = (long long*)targetObj->GetWorldSpace();
                            } else {
                                unsigned int posBufTwo[3];
                                float* pos = (float*)pkg->GetLocationCoord(posBufTwo, (long long*)actor, nullptr);
                                TESObjectREFR_SetLocationOnReference(actor, pos);
                                locCell = (long long*)pkg->GetLocationCell((Actor*)actor, 0, 0);
                                locWorld = (long long*)pkg->GetLocationWorld((Actor*)actor, 0, 0);
                                needsMove = false;
                            }
                        }
                        break;
                    }
                    case 1: {
                        long long typeOneCriteria = (long long)pkg->packTarg;
                        unsigned int tmp61;
                        if (typeOneCriteria && (*PackageTarget_GetTargReference(typeOneCriteria, &tmp61) != 0 ||
                                    PackageTarget_GetTargObject((long long)pkg->packTarg) != 0 ||
                                    PackageTarget_GetTargObjectType((long long)pkg->packTarg) != 0)) {
                            unsigned int tmp62;
                            unsigned int* h = PackageTarget_GetTargReference((long long)pkg->packTarg, &tmp62);
                            RefGuard typeOneGuard;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &typeOneGuard.p);
                            TESObjectREFR* typeOneRef = (TESObjectREFR*)(typeOneGuard.p);
                            if (typeOneRef && (typeOneRef->formFlags & 0x20) == 0 && ((char*)typeOneRef) != g_pPlayer) {
                                TESObjectREFR_SetLocationOnReference(actor, (const float*)&typeOneRef->data.location);
                                locCell = (long long*)typeOneRef->parentCell;
                                locWorld = (long long*)typeOneRef->GetWorldSpace();
                                needsMove = false;
                            }
                        }
                        break;
                    }
                    case 3:
                    case 4: {
                        unsigned int posBufThree[3];
                        float* pos = (float*)pkg->GetLocationCoord(posBufThree, (long long*)actor, nullptr);
                        TESObjectREFR_SetLocationOnReference(actor, pos);
                        locCell = (long long*)pkg->GetLocationCell((Actor*)actor, 0, 0);
                        locWorld = (long long*)pkg->GetLocationWorld((Actor*)actor, 0, 0);
                        PackageLocation* pkgLocation = (PackageLocation*)(*(char**)&pkg->packLoc);
                        if (pkgLocation && pkgLocation->GetLocReference()) {
                            needsMove = true;
                        } else {
                            needsMove = false;
                        }
                        break;
                    }
                    case 5:
                    case 6: {
                        unsigned int posBufFour[3];
                        float* pos = (float*)pkg->GetLocationCoord(posBufFour, (long long*)actor, nullptr);
                        TESObjectREFR_SetLocationOnReference(actor, pos);
                        locCell = (long long*)pkg->GetLocationCell((Actor*)actor, 0, 0);
                        locWorld = (long long*)pkg->GetLocationWorld((Actor*)actor, 0, 0);
                        PackageLocation* gatherLocation = pkg->packLoc;
                        if (gatherLocation && PackageLocation_GetLocType((char*)gatherLocation) == 1) {
                            needsMove = true;
                        } else {
                            needsMove = false;
                        }
                        break;
                    }
                    case 14: {
                        AIProcess_ProcessGuard(this, (char*)actor);
                        break;
                    }
                    case 18: {
                        PackageProcedureNodeState* procState = (PackageProcedureNodeState*)AIProcess_GetActorPackage(this);
                        VisitorGuard vis;
                        AIProcess_VisitProcedureTree(this, actor, (char*)procState, &vis, appTimer_2, true, false);
                        char* primaryLoc = vis.ptr1;
                        char* secondaryLoc = vis.ptr2;
                        if (primaryLoc) {
                            float* pos = (float*)((IAIWorldLocation*)primaryLoc)->GetLocationCoord();
                            TESObjectREFR_SetLocationOnReference(actor, pos);
                            locCell = (long long*)((IAIWorldLocation*)primaryLoc)->GetParentCell();
                            locWorld = ((long long* (*)(char*))(*(const IAIWorldLocation_vtbl**)primaryLoc)->GetWorldSpace)(primaryLoc);
                            needsMove = false;
                        } else if (secondaryLoc) {
                            PackageProcedureNodeState* st = (PackageProcedureNodeState*)AIProcess_GetActorPackage(this);
                            long long stateNode = (long long)st->ownerNode;
                            long long questOwner = (long long)pkg->ownerQuest;
                            long long procArgs[3];
                            procArgs[0] = (long long)actor;
                            procArgs[1] = stateNode + 8;
                            procArgs[2] = questOwner;
                            char* procLocation = ((char* (*)(char*, long long*))(*(const BGSProcedureBase_vtbl**)secondaryLoc)->GetProcedureLocation)(secondaryLoc, procArgs);  // class: GUESS (confidence: medium) (read, not recorded)
                            float* pos = (float*)((IAIWorldLocation*)procLocation)->GetLocationCoord();
                            TESObjectREFR_SetLocationOnReference(actor, pos);
                            locCell = (long long*)((IAIWorldLocation*)procLocation)->GetParentCell();
                            locWorld = ((long long* (*)(char*))(*(const IAIWorldLocation_vtbl**)procLocation)->GetWorldSpace)(procLocation);
                            needsMove = false;
                            ((PolymorphicObject*)procLocation)->DeletingDtor(1);
                        }
                        break;
                    }
                    default:
                        break;
                    }

                    Actor_UnlockLockDoorsProcedure((long long*)actor);
                    if (TESPackage_GetOncePerDay((char*)pkg)) {
                        unsigned char c = Calendar_GetDay(Calendar_pInstance);
                        Actor_SetRunOnceExtraPackage((char*)actor, (char*)pkg, c);
                    }
                    if (TESPackage_GetUnlockDoorsAtEnd((char*)pkg)) {
                        TESDataHandler_EnumReferencesCloseToPoint(
                            g_pTESDataHandler,
                            (long long)actor->parentCell,
                            &actor->data.location,
                            fltConst,
                            &actor->data.location,
                            fltConst,
                            (void*)AIProcessUtils_UnLockDoorsatLocation,
                            actor);
                    }
                    this->hourLastProcessed = AIProcess_fCurrentGameHour;
                    *(unsigned int*)&this->dateLastProcessed = (((g_ProcessLists_UpdateProcessLists_int_2 << 4) | g_ProcessLists_UpdateProcessLists_int) << 9) | (int)g_ProcessLists_UpdateProcessLists_flag;
                }
            }

            if (locCell || locWorld) {
                if (needsMove) {
                    ExtraDataList_AddBadPositionExtra((char*)&actor->extraList);
                }
                ActorPackage_Clear((Struct_1406e01d0*)&this->currentPackage, (Actor*)actor);
                AIProcess_ClearCurrentDataforProcess((long long)this, (long long)actor, 0, 0);
                actor->MoveRefToNewSpace(locCell, locWorld);
            }
        }
    }

    this->lowProcessFlags &= 0x7f;
    *tlsPtr = oldTag;
}
