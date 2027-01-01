// BGSProcedureSandbox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSandbox.h
#include "types/ProcedureFactory.h"
#include "types/BGSPackageDataList.h"
#include "types/NiRefObject.h"
#include "types/IAIWorldLocation.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/BGSProcedureSandbox.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "types/BGSProcedureSandboxExecState.h"
#include "global_names.h"  // global names
#include "types/BGSProcessContext.h"

namespace {
// Struct_14047dc00_arContext_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047dc00_arContext_b {
    unsigned char _pad_0[0x18];
    char* packageState;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_RefGuard_14047d950_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_14047d950_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14047da90_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047da90_a1 {
    unsigned char _pad_0[0x8];
    long long execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14047da90_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047da90_ret {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;  // C8  src: GUESS (medium)
};
}

namespace {
// Struct_14047dc00_arContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14047dc00_arContext {
    unsigned char _pad_0[0x10];
    void* packageData;                        // 10  src: GUESS (low)
    char* unk18;                        // 18
};
}

namespace {
// Struct_14047dc00_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047dc00_x18 {
    unsigned char _pad_0[0x28];
    unsigned short flags;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14047d660_CheckPropBoolDef_res: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047d660_CheckPropBoolDef_res {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14047d660_CheckPropBoolDef_res) == 0xC, "Struct_14047d660_CheckPropBoolDef_res layout");
}

namespace {
// Struct_14047d660_CheckPropBool_res: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047d660_CheckPropBool_res {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
};
static_assert(sizeof(Struct_14047d660_CheckPropBool_res) == 0x9, "Struct_14047d660_CheckPropBool_res layout");
}

namespace {
// Struct_14047d660_CheckPropFloat_res: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047d660_CheckPropFloat_res {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14047d660_CheckPropFloat_res) == 0x14, "Struct_14047d660_CheckPropFloat_res layout");
}

namespace {
// Struct_14047da90_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047da90_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int unk160;  // 160
};
static_assert(sizeof(Struct_14047da90_DAT_14219e5c0) == 0x164, "Struct_14047da90_DAT_14219e5c0 layout");
}

namespace {
// Struct_14047da90_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047da90_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14047da90_unk20) == 0x10, "Struct_14047da90_unk20 layout");
}

namespace {
// Struct_14047dc00_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047dc00_handle {
    unsigned char _pad_0[0x8];
    unsigned char boolFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14047dc00_handle) == 0x10, "Struct_14047dc00_handle layout");
}

namespace {
// Struct_14047da90_tempObj_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14047da90_tempObj::unk40; class not known)
struct Struct_14047da90_tempObj_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_14047da90_tempObj_unk40) == 0x1B, "Struct_14047da90_tempObj_unk40 layout");
}

namespace {
// Struct_14047da90_tempObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14047da90_tempObj {
    unsigned char _pad_0[0x20];
    Struct_14047da90_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long handleRefCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    Struct_14047da90_tempObj_unk40* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047da90_tempObj) == 0x48, "Struct_14047da90_tempObj layout");
}

namespace {
// Struct_14047d660_pkgData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14047d660_pkgData {
    unsigned char _pad_0[0x28];
    void* location;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int flags;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x30];
    unsigned int locationHandle;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x4];
    float patrolEndTime;  // 74  src: GUESS (low)
    unsigned char _pad_78[0x20];
    float energy;                        // 98  src: GUESS (medium)
    float minWanderDistance;                        // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0xF];
    bool unkAF;                         // AF
    bool hasPatrolTimer;                         // B0  src: GUESS (medium)
    unsigned char _pad_B1[0x7];
};
static_assert(sizeof(Struct_14047d660_pkgData) == 0xB8, "Struct_14047d660_pkgData layout");
}

extern "C" TESObjectREFR* ExtraDataList_GetLinkedRef(char* self, long long param_2);  // 140167450
extern "C" void* ExtraDataList_GetPatrolRefData(void* self);  // 14016d980
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned index, BGSPackageDataList* ctx);  // 14045c380
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned int Actor_GetActorBaseEnergyLevel(TESObjectREFR* self);  // 140679c80
extern "C" float DAT_14209fb48;
extern "C" float DAT_14324430c;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool CheckPropBool(char* base, unsigned int idx, long long ctx) {
    Struct_14047d660_CheckPropBool_res* res = (Struct_14047d660_CheckPropBool_res*)BGSProcedureBase_ParameterArray_GetParam(base, idx, (BGSPackageDataList*)ctx);
    if (res) {
        return ((res->unk08) >> 1) & 1;
    }
    return false;
}

__forceinline bool CheckPropBoolDef(char* base, unsigned int idx, long long ctx, bool defVal) {
    Struct_14047d660_CheckPropBoolDef_res* res = (Struct_14047d660_CheckPropBoolDef_res*)BGSProcedureBase_ParameterArray_GetParam(base, idx, (BGSPackageDataList*)ctx);
    if (res) {
        return ((res->unk08) >> 1) & 1;
    }
    return defVal;
}

__forceinline float CheckPropFloat(char* base, unsigned int idx, long long ctx, float defVal) {
    Struct_14047d660_CheckPropFloat_res* res = (Struct_14047d660_CheckPropFloat_res*)BGSProcedureBase_ParameterArray_GetParam(base, idx, (BGSPackageDataList*)ctx);
    if (res) {
        return res->unk10;
    }
    return defVal;
}

}
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" void BGSProcedureSandboxExecState_PickProcedure(char* a, char** b, char* c, bool d);  // 14047fff0
extern "C" unsigned char Actor_PutActorInChairBedQuick(char* self, char* target, unsigned int a3);  // 140678b10
namespace {
struct RefGuard_14047d950 {  // src: GUESS (low) scope guard that releases the refcounted object in p
    char* p;  // src: GUESS (low) refcounted object released on scope exit
    ~RefGuard_14047d950() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_14047d950_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_14047d950_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialLocation(char* a, char* b);  // 1404964b0
extern "C" long long BGSVisitProceduresInitActorLocation_SetInitialRef(char* a, unsigned* b);  // 140496510
extern "C" char* DAT_14219e5c0;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418cf7c0[];
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long self, long long* key, long long* value);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out /* src: GUESS (medium) output slot for the string */, const char* str /* src: GUESS (medium) literal "Sandbox" */);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a /* src: GUESS (low) first operand */, char* b /* src: GUESS (low) second operand */);  // 140eb1250
extern "C" int crt_atexit(void (*func /* src: GUESS (medium) callback registered at exit */)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard /* src: GUESS (medium) once-guard flag */);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard /* src: GUESS (medium) once-guard flag */);  // 1415a7d0c
extern "C" void AtExit_AutoRegisterFactory_8b970(void);  // 14178b970
extern "C" char DAT_1418cf9c0[];
extern "C" char DAT_1431ec908[];
extern "C" int DAT_1431ec918;
extern "C" void* DAT_1420b1b28;
extern "C" int DAT_14369a278;
namespace {
struct Tmp {
    char* d;
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}

// sub_14047d660  name: BGSProcedureSandbox::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureSandbox@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureSandbox)
// Reconstructs sub_14047d660: initializes quest/pack data flags, float properties, and object handle ref.
void BGSProcedureSandbox::InitExecState(long long** args /* src: GUESS (medium) */) {
    SKD_FN(14047d660);
    TESObjectREFR* baseObj = (TESObjectREFR*)(**args);  // src: GUESS (low) first arg of pair, feeds sub_140679c80
    Struct_14047d660_pkgData* pkgData = (Struct_14047d660_pkgData*)args[1];  // src: GUESS (medium) per-package data block, flags at +0x38
    IAIWorldLocation* linkedObj = (IAIWorldLocation*)pkgData->location;  // src: GUESS (medium)
    if (!linkedObj || !linkedObj->IsValid()) {
        this->AllocateLocation((BGSProcessContext*)args, 0, (s64*)&pkgData->location);
        IAIWorldLocation* linked = (IAIWorldLocation*)pkgData->location;  // src: GUESS (medium)
        if (linked && linked->IsValid()) {
            char* propBase = (char*)&this->parameters;  // src: GUESS (medium) property container
            if (CheckPropBool(propBase, 1, (*args)[2]))
                pkgData->flags |= 1u;
            else
                pkgData->flags &= ~1u;

            if (CheckPropBool(propBase, 2, (*args)[2]))
                pkgData->flags |= 2u;
            else
                pkgData->flags &= ~2u;

            if (CheckPropBool(propBase, 4, (*args)[2]))
                pkgData->flags |= 8u;
            else
                pkgData->flags &= ~8u;

            if (CheckPropBool(propBase, 5, (*args)[2]))
                pkgData->flags |= 0x10u;
            else
                pkgData->flags &= ~0x10u;

            bool defFlag9 = (pkgData->flags >> 4) & 1;  // src: GUESS (low) default from flag bit 4
            if (CheckPropBoolDef(propBase, 9, (*args)[2], defFlag9))
                pkgData->flags |= 0x40u;
            else
                pkgData->flags &= ~0x40u;

            if (CheckPropBool(propBase, 6, (*args)[2]))
                pkgData->flags |= 0x20u;
            else
                pkgData->flags &= ~0x20u;

            pkgData->unkAF = CheckPropBool(propBase, 7, (*args)[2]);

            float defFloat8 = (float)(int)Actor_GetActorBaseEnergyLevel(baseObj);  // src: GUESS (low) default from baseObj
            pkgData->energy = CheckPropFloat(propBase, 8, (*args)[2], defFloat8);

            float defFloat10 = fAIWanderDefaultMinDist_value;  // src: GUESS (low) global default
            pkgData->minWanderDistance = CheckPropFloat(propBase, 10, (*args)[2], defFloat10);

            unsigned int tmpHandle;  // src: GUESS (medium) out-param for handle getter
            void** handleOwner = (void**)pkgData->location;  // src: GUESS (medium)
            unsigned int* handlePtr = ((unsigned int* (*)(void*, unsigned int*))(*(const IAIWorldLocation_vtbl**)handleOwner)->GetAsRef)(handleOwner, &tmpHandle);  // src: GUESS (medium)
            unsigned int* dstHandle = &pkgData->locationHandle;  // src: GUESS (medium) stored object handle
            *dstHandle = *handlePtr;
            pkgData->hasPatrolTimer = false;

            RefGuard guard;  // src: GUESS (medium) holds ref-counted object
            BSPointerHandleManagerInterface_GetSmartPointer(dstHandle, &guard.p);
            TESObjectREFR* p = (TESObjectREFR*)guard.p;  // src: GUESS (low)
            if (p && ExtraDataList_GetLinkedRef((char*)&p->extraList, 0)) {
                float* fptr = (float*)ExtraDataList_GetPatrolRefData(&p->extraList);  // src: GUESS (medium) float value pointer
                if (fptr) {
                    pkgData->patrolEndTime = *fptr + AITimer_fTimer;
                    pkgData->hasPatrolTimer = true;
                }
            }
        } else {
            BGSProcessContext_SetNodeFailed((char*)args);
        }
    }
}

// sub_14047d950  name: BGSProcedureSandbox::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureSandbox@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureSandbox)
// sub_14047d950: vtable-gated lookup via sub_14017ebe0, optional rebuild via sub_14047fff0, dispatch, then refcount release.
int BGSProcedureSandbox::InitActorAnimPose(char** ctx /* src: GUESS (low) */) {
    SKD_FN(14047d950);
    RefGuard_14047d950 g;  // src: GUESS (medium) holds the found object until return
    g.p = 0;
    BGSProcedureSandboxExecState* rec = (BGSProcedureSandboxExecState*)(ctx[1]);  // src: GUESS (low) record taken from ctx[1]
    IAIWorldLocation* held = rec->location;  // src: GUESS (low) object at rec+0x28
    unsigned char ok = 0;  // src: GUESS (medium) result flag
    bool take = false;  // src: GUESS (medium) set when a usable record object is found
    if (held) {
        ok = ((unsigned char (*)(char*))(*(IAIWorldLocation_vtbl**)held)->IsValid)((char*)held);
        take = ok != 0;
    }
    if (!take) {
        ok = ((unsigned char (*)(char*, char**))(*(const BGSProcedureSandbox_vtbl**)this)->InitExecState)((char*)this, ctx);
        IAIWorldLocation* reread = rec->location;  // src: GUESS (low) re-read after vf9
        if (reread) {
            ok = ((unsigned char (*)(char*))(*(IAIWorldLocation_vtbl**)reread)->IsValid)((char*)reread);
            take = ok != 0;
        }
    }
    if (take) {
        char* found = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
        BSPointerHandleManagerInterface_GetSmartPointer(&rec->currentTargetObjectHandle, &found);
        bool body = false;  // src: GUESS (medium) true when found is usable without rebuild
        if (!rec->shouldPickNewProcedure && found != 0) {
            body = true;
        } else {
            rec->PickProcedure((unsigned long long**)ctx, (Actor*)*(char**)*ctx, true);  // retail r8 = **ctx
            BSPointerHandleManagerInterface_GetSmartPointer(&rec->currentTargetObjectHandle, &found);
            body = found != 0;
        }
        if (body) {
            g.p = found;
            ok = TESObjectREFR_IsFurniture_ffa40(found);
            if (ok) {
                Actor* target = (Actor*)(*(char**)*ctx);  // src: GUESS (low) dereferenced ctx entry
                IAIWorldLocation* owner = rec->location;  // src: GUESS (low) owner object
                ok = owner->IsInSameSpaceAs(target);
                if (ok) {
                    ok = Actor_PutActorInChairBedQuick((char*)target, found, rec->currentTargetMarker);
                    rec->state = 3;
                }
            }
        }
    }
    return (char)ok;
}

// sub_14047da90  name: BGSProcedureSandbox::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureSandbox@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureSandbox)
long long BGSProcedureSandbox::InitActorLocation(long long* ctx /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* outRec /* src: GUESS (medium) */) {
    SKD_FN(14047da90);
    BGSProcedureSandboxExecState* rec = (BGSProcedureSandboxExecState*)((Struct_14047da90_a1*)ctx)->execState;  // src: GUESS (low)
    long long ret = ctx[0];  // src: GUESS (low)
    // Bail out early when the flag mask at +0xC8 of the object is set.
    if (((Struct_14047da90_ret*)(*(char**)ret))->lifeState & 0x3C000)
        return ret;  // src: GUESS (low)
    IAIWorldLocation* childNode = rec->location;  // src: GUESS (medium)
    if (!childNode || !((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)childNode)->IsValid)(childNode)) {
        ((void (*)(void*, long long*))(*(const BGSProcedureSandbox_vtbl**)this)->InitExecState)(this, ctx);
        IAIWorldLocation* childAgain = rec->location;  // src: GUESS (medium)
        if (!childAgain || !((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)childAgain)->IsValid)(childAgain)) {
            BGSProcessContext_SetNodeFailed((char*)ctx);
            return ret;  // src: GUESS (low)
        }
    }
    Struct_14047da90_tempObj* tmpRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&rec->currentTargetObjectHandle, (char**)&tmpRef);
    Struct_14047da90_tempObj* tempObj = 0;  // refcounted temp, released at L14 -- src: GUESS (medium)
    if (((Struct_14047da90_DAT_14219e5c0*)UI_pInstance)->unk160 == 0)
        goto L10;
    if (rec->shouldPickNewProcedure || (tempObj = tmpRef) == 0) {
        ((void (*)(char* self, long long* a2, long long p, bool f, long long st))BGSProcedureSandboxExecState_PickProcedure)((char*)rec, ctx, *(long long*)ctx[0], true, -2);
        BSPointerHandleManagerInterface_GetSmartPointer(&rec->currentTargetObjectHandle, (char**)&tmpRef);
        goto L10;
    }
    goto L11;
L10:
    tempObj = tmpRef;
    if (!tempObj)
        goto L13;
L11:
    if (tempObj->baseForm->unk1A == 0x2F) {
        unsigned formId = rec->currentTargetObjectHandle;  // src: GUESS (medium)
        ret = BGSVisitProceduresInitActorLocation_SetInitialRef((char*)outRec, &formId);  // src: GUESS (low)
        goto L14;
    }
L13:
    BGSVisitProceduresInitActorLocation_SetInitialLocation((char*)outRec, (char*)rec->location);
    outRec->randomizeLocationInInterior = 1;
    ret = (rec->wanderPreferred[0]);
    outRec->preferredTrisOnly = ret;
L14:
    if (tempObj) {
        unsigned remaining = (unsigned)_InterlockedExchangeAdd(&tempObj->handleRefCount, -1) - 1;  // src: GUESS (medium)
        ret = remaining;
        if ((remaining & 0x3FF) == 0)
            ((NiRefObject*)&tempObj->handleRefObject)->DeleteThis();
    }
    return ret;  // src: GUESS (low)
}

// sub_14047dc00  name: BGSProcedureSandbox::Process  // src: LE_MAP (?Process@BGSProcedureSandbox@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureSandbox)
// sub_14047dc00: resolve-and-dispatch helper; flags the handle via sub_14045c380, then vtable/sub_14047e1a0 dispatch.
long long BGSProcedureSandbox::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(14047dc00);
    BGSProcedureSandboxExecState* target = (BGSProcedureSandboxExecState*)(((BGSProcessContext*)arContext)->execState);  // src: GUESS (low)
    Struct_14047dc00_handle* handle = (Struct_14047dc00_handle*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 3u, (BGSPackageDataList*)((Struct_14047dc00_arContext*)arContext[0])->packageData);  // src: GUESS (medium)
    if (handle && (handle->boolFlags & 2)) {
        ((Struct_14047dc00_x18*)(((Struct_14047dc00_arContext_b*)arContext[0])->packageState))->flags |= 2;
    }
    IAIWorldLocation* obj = target->location;  // src: GUESS (low)
    if (obj && ((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->IsValid)(obj)) {
        return target->Process((Struct_14047da90*)arContext);
    }
    long long result = ((long long (*)(void*, void*))(*(const BGSProcedureSandbox_vtbl**)this)->InitExecState)(this, arContext);  // src: GUESS (medium)
    IAIWorldLocation* obj2 = target->location;  // src: GUESS (low)
    if (obj2) {
        result = ((long long (*)(void*))(*(IAIWorldLocation_vtbl**)obj2)->IsValid)(obj2);
        if ((char)result) {
            return target->Process((Struct_14047da90*)arContext);
        }
    }
    return result;
}

// sub_140482b80  name: BGSProcedureSandbox::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureSandbox@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureSandbox)
// BGSProcedureSandbox scalar deleting dtor: set vtable, base dtor, optional sized delete(0x38).
BGSProcedureSandbox* BGSProcedureSandbox::DeletingDtor(unsigned int flags) {
    SKD_FN(140482b80);
    *((void**)this) = BGSProcedureSandbox_vftable;
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14047dcb0  name: BGSProcedureSandbox::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureSandbox@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Sandbox procedure one-time init: TLS-state guarded registration, vtable store, atexit.
// static
unsigned long long BGSProcedureSandbox::InitSDM() {
    SKD_FN(14047dcb0);
    unsigned long long result;  // src: GUESS (low) per-thread slot value read from TLS block
    {
        Tmp t;
        char** sandboxName = BSFixedString_ctor_b0f90((char**)&t, "Sandbox");  // src: GUESS (medium) result of "Sandbox" string init
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureSandboxParamTypes_ProcedureTypeName, (char*)sandboxName);
    }
    // TLS block lookup: per-thread slot value gates the one-time init below
    result = *(unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08);
    if (BGSProcedureSandbox_InitSDM_guard > (int)result) {
        crt_Init_thread_header(&BGSProcedureSandbox_InitSDM_guard);
        // guard reads -1 only on first registration; the body runs once
        if (BGSProcedureSandbox_InitSDM_guard == -1) {
            void** vtblPtr = &g_AutoRegisterFactory_BSFixedString_IProcedure_256_23;  // src: GUESS (low) address of vtable pointer global, passed by ref
            ProcedureFactory::CreatorMap* registry = &((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators;  // src: GUESS (low) object returned by sub_14045d250 plus 8
            BSTScatterTable_InsertOrAssign_5c9f0((long long)registry, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureSandboxParamTypes_ProcedureTypeName, (long long*)&vtblPtr);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_23 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_22;
            crt_atexit(AtExit_AutoRegisterFactory_8b970);
            crt_Init_thread_footer(&BGSProcedureSandbox_InitSDM_guard);
        }
    }
    return result;
}
