// BGSProcedureFollowTo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFollowTo.h
#include "types/ProcedureFactory.h"
#include "types/BGSProcessContext.h"
#include "types/BGSPackageDataList.h"
#include "types/NiRefObject.h"
#include "types/Struct_14046f670.h"
#include "types/IBSTCreator.h"
#include "types/BGSProcessParams.h"
#include "types/BGSProcedureFollowTo.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSProcedureFollowExecState.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14046f500_args: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14046f500_args {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14046f500_args_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14046f500_args_b {
    unsigned char _pad_0[0x10];
    void* parameterContext;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14046f1f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046f1f0_p {
    unsigned char _pad_0[0x28];
    unsigned int handleIndexBits;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046f1f0_p) == 0x2C, "Struct_14046f1f0_p layout");
}

namespace {
// Struct_14046f670_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046f670_entry {
    unsigned char _pad_0[0x8];
    void* handleRefObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046f670_entry) == 0x10, "Struct_14046f670_entry layout");
}

namespace {
// Struct_14046f1f0_ctx0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046f1f0_ctx0 {
    unsigned char _pad_0[0xF8];
    char* subContext;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14046f1f0_ctx0) == 0x100, "Struct_14046f1f0_ctx0 layout");
}

namespace {
// Struct_14046f500_lookup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046f500_lookup {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    float zoneWidth;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046f500_lookup) == 0x14, "Struct_14046f500_lookup layout");
}

// Opaque_14046f130_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f130_manager;

// Opaque_14046f1f0_subCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f1f0_subCtx;

namespace {
// Struct_14046f170_returnedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046f170_returnedObj {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046f170_returnedObj) == 0x8, "Struct_14046f170_returnedObj layout");
}

namespace {
// Struct_14046f1f0_slot4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046f1f0_slot4 {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14046f1f0_slot4) == 0x10, "Struct_14046f1f0_slot4 layout");
}

namespace {
// Struct_14046f670_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046f670_source {
    unsigned char _pad_0[0x8];
    unsigned int formId;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14046f670_source) == 0x10, "Struct_14046f670_source layout");
}

namespace {
// Struct_14046f1f0_outData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046f1f0_outData {
    unsigned char _pad_0[0x8];
    unsigned int resolvedHandle;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long location;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x24];
    unsigned char unk3C;                // 3C
    unsigned char unk3D;                // 3D
    unsigned char _pad_3E[0x2];
    unsigned char protectLeader;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_14046f1f0_outData) == 0x48, "Struct_14046f1f0_outData layout");
}
// sub_14046f130: resolve DAT_1431ec800 via sub_14045d070 and tail-dispatch vfunc[1] on the result, else return 0.
typedef unsigned long long u64;
extern "C" char vtbl_1418c8e50[];
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" char DAT_1431ec800[];
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialTarget(char* a, char* b);  // 1404964f0
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, BGSPackageDataList* ctx);  // 14045c380
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned int AIProcess_SetFollowTarget(char* a, char* b);  // 1406e9790
extern "C" char DAT_1421a4280[];
namespace {

struct RefPtr {
    char* p;

    __forceinline RefPtr() : p(nullptr) {}

    __forceinline ~RefPtr() {
        char* cur = p;  // src: GUESS (medium) current referenced object
        if (cur) {
            char* refObj = cur + 0x20;  // src: GUESS (medium) refcount block of cur
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }

    __forceinline void reset(char* next) {
        char* old = p;  // src: GUESS (medium) previously held object
        if (old != next) {
            if (next) {
                _InterlockedIncrement((volatile long*)(next + 0x28));
            }
            p = next;
            if (old) {
                char* refObj = old + 0x20;  // src: GUESS (medium) refcount block of old
                if (((_InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)refObj)->DeleteThis();
                }
            }
        }
    }
};

struct HandleEntry {
    uint32_t bits;
    uint32_t pad;
    char* ptr;
};

}
extern "C" char BGSProcedureFollowExecState_Process(BGSProcedureFollowExecState* self, void** a2, bool flag);  // 14046fbc0
extern "C" char DAT_1420a0d48[];
extern "C" char DAT_1420a0d90[];
namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            long v = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1;
            if ((v & 0x3ff) == 0)
                ((IBSTCreator*)&((Struct_RefGuard_p*)p)->unk20[0])->CreateImpl();
        }
    }
};
}
extern "C" char DAT_1418cc318[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_14046f710_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046f710_tlsBase {
    unsigned char _pad_0[0x2A08];
    unsigned int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14046f710_tlsBase) == 0x2A10, "Struct_14046f710_tlsBase layout");
}
extern "C" char DAT_1431ec7f8[];
extern "C" int DAT_1431ec810;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b1660[];
extern "C" char DAT_1418cc630[];
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* table, void* key, void* creator, unsigned int* result) throw(...);  // 14045c9f0  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void) throw(...);  // 14045d250
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void AtExit_AutoRegisterFactory_8b6f0(void);  // 14178b6f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct StrTmp {
    char* p;
    ~StrTmp() { BSFixedString_Release((char**)this); }
};
}

// sub_14046f130  name: BGSProcedureFollowTo::CreateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_14046f130: resolve DAT_1431ec800 via sub_14045d070 and tail-dispatch vfunc[1] on the result, else return 0.
unsigned long long BGSProcedureFollowTo::CreateExecState_14046f130() {
    SKD_FN(14046f130);
    Opaque_14046f130_manager* manager = (Opaque_14046f130_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)  // AIProcedureManager::GetSingleton
    u64 resolved = BSTScatterTable_Lookup_5d070((char*)manager, (u64*)BGSTypedItem_BGSProcedureFollowExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)  // BSTScatterTable::Lookup
    // vfunc slot 1 (offset 8) of the resolved object is the tail call
    if (resolved)
        return (unsigned long long)((IBSTCreator*)resolved)->CreateImpl();
    return resolved;  // src: GUESS (low)
}

// sub_14046f170  name: BGSProcedureFollowTo::ValidateExecState  // src: FO4_PDB (order: between 14046f040 and 14046f1f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// Virtual-slot+0x28 pointer compared (qword) against global 0x1431ec800; returns bool.
bool BGSProcedureFollowTo::ValidateExecState(void* target /* src: GUESS (low) */) {
    SKD_FN(14046f170);
    Struct_14046f170_returnedObj* returnedObj = (Struct_14046f170_returnedObj*)(*(void* (**)(void*))(*(char**)target + 0x28))(target);  // src: GUESS (medium) virtual call returns object pointer
    return returnedObj->typeName == (*(void**)&BGSTypedItem_BGSProcedureFollowExecState_IProcedureTreeExecState_TypeName);  // compares the returned object's vtable against the expected class vtable
}

// sub_14046f1a0  name: BGSProcedureFollowTo::InitActorLocation  // src: FO4_PDB (order: between 14046f040 and 14046f1f0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// sub_14046f1a0: dispatch on sub_14045c380 result; tail-calls sub_1404964f0 for results other than 0/8.
long long BGSProcedureFollowTo::InitActorLocation(void** ctx /* src: GUESS (low) */, char* followArg /* src: GUESS (low) */) {
    SKD_FN(14046f1a0);
    // 0 and 8 are terminal results; any other value is handed to the child-procedure helper.
    long long dispatchResult /* src: GUESS (medium) */ = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (BGSPackageDataList*)*(long long*)((char*)*ctx + 0x10));
    if (dispatchResult && dispatchResult != 8)
        return ((long long (*)(char*, char*))BGSVisitProceduresInitActorLocation_SetInitialTarget)(followArg, (char*)(dispatchResult - 8));
    return dispatchResult;  // src: GUESS (low)
}

// sub_14046f1f0  name: BGSProcedureFollowTo::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureFollowTo@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureFollowTo)
// sub_14046f1f0: resolves a package/procedure target handle and populates parameter slots
void BGSProcedureFollowTo::InitExecState(long long** args /* src: GUESS (low) */) {
    SKD_FN(14046f1f0);
    Struct_14046f1f0_outData* outData = (Struct_14046f1f0_outData*)args[1];  // src: GUESS (medium) output block, written at +0x8..+0x40
    BGSProcessParams* ctx = (BGSProcessParams*)args[0];  // src: GUESS (medium) context record
    Struct_14046f1f0_ctx0* ctx0 = (Struct_14046f1f0_ctx0*)ctx->processingActor;  // src: GUESS (low) first context word, used as pair[0]
    char* paramList = (char*)&this->parameters;  // src: GUESS (medium) parameter slot list inside this

    char* found = (char*)BGSProcedureBase_ParameterArray_GetParam(paramList, 0, (BGSPackageDataList*)ctx->packageData);  // src: GUESS (medium) slot lookup result
    if (!found) {
        BGSProcessContext_SetNodeFailed((char*)args);
        return;
    }
    char* iter = found - 8;  // src: GUESS (medium) procedure iterator object
    if (!iter) {
        BGSProcessContext_SetNodeFailed((char*)args);
        return;
    }

    long long pair[2];  // src: GUESS (medium) lookup key passed to the iterator
    pair[0] = (long long)ctx0;
    pair[1] = (long long)ctx->quest;

    unsigned int handle = 0;  // src: GUESS (medium) target handle
    (*(unsigned int* (**)(char*, unsigned int*, long long*))(*(void***)iter + 4))(iter, &handle, pair);

    RefPtr ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);

    if (!ref.p) {
        // Walk the procedure list until an entry matches the handle's index and sequence.
        while ((*(bool (**)(char*))(*(void***)iter + 8))(iter)) {
            (*(void (**)(char*))(*(void***)iter + 9))(iter);
            unsigned int tempOut = 0;  // src: GUESS (low) scratch output for the iterator
            unsigned int h = *(*(unsigned int* (**)(char*, unsigned int*, long long*))(*(void***)iter + 4))(iter, &tempOut, pair);  // src: GUESS (medium) candidate handle
            if (h) {
                uint32_t idx = h & 0xFFFFF;  // src: GUESS (medium) handle index
                uint32_t seq = h & 0x3F00000;  // src: GUESS (medium) handle sequence bits
                HandleEntry* entry = (HandleEntry*)(BSPointerHandleManager_5_HandleEntries + ((size_t)idx << 4));  // src: GUESS (medium) table entry for idx
                char* raw = entry->ptr;  // src: GUESS (low) raw entry pointer
                char* candidate = raw ? (raw - 0x20) : nullptr;  // src: GUESS (low) object behind raw entry
                ref.reset(candidate);
                if ((entry->bits & 0x4000000) != 0 && (entry->bits & 0x3F00000) == seq &&
                    (((Struct_14046f1f0_p*)ref.p)->handleIndexBits >> 11) == idx) {
                    break;
                }
                ref.reset(nullptr);
            } else {
                ref.reset(nullptr);
            }
        }
        if (!ref.p) {
            BGSProcessContext_SetNodeFailed((char*)args);
            return;
        }
    }

    unsigned int resolvedHandle = handle;  // src: GUESS (medium) handle that was resolved
    outData->resolvedHandle = resolvedHandle;
    Opaque_14046f1f0_subCtx* subCtx = (Opaque_14046f1f0_subCtx*)ctx0->subContext;  // src: GUESS (low) sub-context pointer
    if (subCtx) {
        unsigned int hCopy = resolvedHandle;  // src: GUESS (low) by-address copy of the handle
        AIProcess_SetFollowTarget((char*)subCtx, (char*)&hCopy);
    }

    this->AllocateLocation((BGSProcessContext*)args, 1u, &outData->location);

    Struct_14046f1f0_slot4* slot4 = (Struct_14046f1f0_slot4*)BGSProcedureBase_ParameterArray_GetParam(paramList, 4u, (BGSPackageDataList*)args[0][2]);  // src: GUESS (medium) parameter slot 4
    uint8_t flag4 = slot4 ? ((slot4->flags >> 1) & 1) : 0;  // src: GUESS (medium) bit 1 of slot flags
    outData->unk3D = flag4;

    Struct_14046f1f0_slot4* slot6 = (Struct_14046f1f0_slot4*)BGSProcedureBase_ParameterArray_GetParam(paramList, 6u, (BGSPackageDataList*)args[0][2]);  // src: GUESS (medium) parameter slot 6
    uint8_t flag6 = slot6 ? ((slot6->flags >> 1) & 1) : 0;  // src: GUESS (medium) bit 1 of slot flags
    outData->unk3C = flag6;

    outData->protectLeader = this->protectLeader;
}

// sub_14046f500  name: BGSProcedureFollowTo::Process  // src: LE_MAP (?Process@BGSProcedureFollowTo@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureFollowTo)
// sub_14046f500: fetch two float params via lookups, clamp min/max, then call helper with ref-counted handle release.
int BGSProcedureFollowTo::Process(void** args /* src: GUESS (low) */) {
    SKD_FN(14046f500);
    RefGuard guard = {0};  // src: GUESS (medium) releases the handle on scope exit
    BGSProcedureFollowExecState* exec = (BGSProcedureFollowExecState*)(((Struct_14046f500_args*)args)->execState);  // src: GUESS (medium)
    Struct_14046f500_lookup* lookup = (Struct_14046f500_lookup*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 5u, (BGSPackageDataList*)((Struct_14046f500_args_b*)(*args))->parameterContext);  // src: GUESS (low)
    bool forceFlag = false;  // src: GUESS (low)
    if (lookup)
        forceFlag = ((lookup->flags) >> 1) & 1;
    float minVal = *(float*)fFollowSlowdownZoneWidth;  // src: GUESS (medium)
    lookup = (Struct_14046f500_lookup*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 2u, (BGSPackageDataList*)((Struct_14046f500_args_b*)(*args))->parameterContext);  // src: GUESS (low)
    if (lookup)
        minVal = lookup->zoneWidth;
    exec->followRadiusMin = minVal;
    float maxVal = *(float*)fFollowMatchSpeedZoneWidth;  // src: GUESS (medium)
    lookup = (Struct_14046f500_lookup*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 3u, (BGSPackageDataList*)((Struct_14046f500_args_b*)(*args))->parameterContext);  // src: GUESS (low)
    if (lookup)
        maxVal = lookup->zoneWidth;
    exec->followRadiusMax = maxVal;
    float curMin = exec->followRadiusMin;  // src: GUESS (low)
    if (maxVal < curMin) {
        exec->followRadiusMin = maxVal;
        exec->followRadiusMax = curMin;
    }
    char* handle = 0;  // src: GUESS (medium)
    char result = BSPointerHandleManagerInterface_GetSmartPointer(&exec->targetHandle, &handle);
    guard.p = handle;
    if (!handle) {
        ((void (*)(void*, void**))(*(const BGSProcedureFollowTo_vtbl**)this)->InitExecState)(this, args);
        result = BSPointerHandleManagerInterface_GetSmartPointer(&exec->targetHandle, &handle);
        guard.p = handle;
    }
    if (handle)
        result = BGSProcedureFollowExecState_Process(exec, args, forceFlag);
    return result;
}

// sub_14046f670  name: BGSProcedureFollowTo::GetFollowTarget  // src: FO4_PDB (order: between 14046f500 and 14046f710; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 118, here 141)
unsigned int* BGSProcedureFollowTo::GetFollowTarget(unsigned int* out /* src: GUESS (medium) */, Struct_14046f670* ctx /* src: GUESS (low) */) {
    SKD_FN(14046f670);
    Struct_14046f670_source* source = (Struct_14046f670_source*)ctx->unk08;  // src: GUESS (low)
    unsigned int formId = source->formId;  // src: GUESS (medium)
    unsigned int index = formId & 0xFFFFF;  // src: GUESS (medium)
    Struct_14046f670_entry* entry = (Struct_14046f670_entry*)(BSPointerHandleManager_5_HandleEntries + ((unsigned long long)index << 4));  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    if ((((unsigned int*)entry)[0] & 0x4000000) != 0) {
        if (((((unsigned int*)entry)[0] ^ formId) & 0x3F00000) == 0) {
            unsigned int* target = (unsigned int*)entry->handleRefObject;  // src: GUESS (low)
            found = (target[2] >> 0xB) == index;
        }
    }
    if (found) {
        *out = formId;
    } else {
        // vf9 fallback resolves the handle when the cached entry does not match
        ((void (*)(void*, void*))(*(const BGSProcedureFollowTo_vtbl**)this)->InitExecState)(this, ctx);
        *out = source->formId;
    }
    return out;
}

// sub_140472660  name: BGSProcedureFollowTo::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFollowTo@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFollowTo)
// BGSProcedureFollowTo scalar deleting destructor (vtable store, base dtor, optional delete of 0x40 bytes).
BGSProcedureFollowTo* BGSProcedureFollowTo::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140472660);
    *((void**)this) = BGSProcedureFollowTo_vftable;
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_14046f710  name: BGSProcedureFollowTo::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureFollowTo@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// FollowTo procedure-factory one-time registration thunk (TLS-guarded init + atexit dtor).
// static
namespace {
// a temporary BSFixedString; the constructor and the move assignment take it as a whole object
struct ProcName14046f710 {
    char* data;
    ~ProcName14046f710() { BSFixedString_Release((char**)&data); }
};
extern "C" ProcName14046f710 BSFixedString_ctor_b0f90(const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(char* target, const ProcName14046f710& source) throw(...);  // 140eb1250
// the static creator object of the procedure factory: one vtable pointer
struct ProcCreatorRoot14046f710 {
    const void* vtbl;
    ~ProcCreatorRoot14046f710() { vtbl = vtbl_1418c8e50; }
};
struct ProcCreatorBase14046f710 : ProcCreatorRoot14046f710 {
    ProcCreatorBase14046f710() {
        void* self = this;
        unsigned int result;
        BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_kProcedureFollowToParamTypes_ProcedureTypeName, &self, &result);
    }
};
struct ProcCreator14046f710 : ProcCreatorBase14046f710 {
    ProcCreator14046f710() { vtbl = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_12; }
};
}

// body: MUDCRAB (leaves/StaticRegSingleton1.cpp)
void BGSProcedureFollowTo::InitSDM() {
    SKD_FN(14046f710);
    BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureFollowToParamTypes_ProcedureTypeName, BSFixedString_ctor_b0f90("FollowTo"));
    static ProcCreator14046f710 creator;
}
