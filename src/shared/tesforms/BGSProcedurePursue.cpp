// BGSProcedurePursue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedurePursue.h
#include "types/ProcedureFactory.h"
#include "types/BGSProcessContext.h"
#include "types/BGSPackageDataList.h"
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/BGSProcedurePursue.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSProcedureFollowExecState.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14047ccc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047ccc0_p {
    unsigned char _pad_0[0x28];
    unsigned int handleRefCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047ccc0_p) == 0x2C, "Struct_14047ccc0_p layout");
}

// Opaque_14047cc80_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047cc80_singleton;

namespace {
// Struct_14047ccc0_flagNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047ccc0_flagNode {
    unsigned char _pad_0[0x8];
    unsigned char boolFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14047ccc0_flagNode) == 0x10, "Struct_14047ccc0_flagNode layout");
}

namespace {
// Struct_14047ccc0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14047ccc0_target {
    unsigned char _pad_0[0x8];
    unsigned int resolved;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x28];
    float fFollowSlowdownZoneWidth;                        // 34  src: GUESS (low)
    float fFollowMatchSpeedZoneWidth;                        // 38  src: GUESS (low)
    unsigned char _pad_3C[0x1];
    unsigned char unk3D[0x2];           // 3D
    bool hasFlag;                         // 3F  src: GUESS (low)
};
static_assert(sizeof(Struct_14047ccc0_target) == 0x40, "Struct_14047ccc0_target layout");
}
// sub_14047cc80: resolve singleton via sub_14045adc0/sub_14045d070; if non-null, tail-call its vtable slot 1.
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" char DAT_1431ec800[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, BGSPackageDataList* ctx);  // 14045c380
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" float DAT_1420a0d48;
extern "C" float DAT_1420a0d90;
namespace {

struct HandleEntry {
    uint32_t flags;
    uint32_t pad;
    char* refBase;
};

struct Pair {
    long long a;
    long long b;
};

struct IterVtbl {
    void* pad0[4];
    unsigned int*(__fastcall* getHandle)(void*, unsigned int*, Pair*);
    void* pad1[3];
    bool(__fastcall* hasNext)(void*);
    void(__fastcall* next)(void*);
};

struct Iter {
    IterVtbl* vtbl;
};

__forceinline void ReleaseRef(char* p) {
    char* refObj = p + 0x20;
    refs::Release((BSHandleRefObject*)refObj);
}

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            ReleaseRef(p);
        }
    }
    __forceinline void reset() {
        char* old = p;
        if (old) {
            p = nullptr;
            ReleaseRef(old);
        }
    }
    __forceinline void assign(char* rhs) {
        if (p != rhs) {
            char* old = p;
            if (rhs) {
                _InterlockedIncrement((volatile long*)(rhs + 0x28));
            }
            p = rhs;
            if (old) {
                ReleaseRef(old);
            }
        }
    }
};

}
extern "C" HandleEntry DAT_1421a4280[];
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialTarget(char* a, char* b);  // 1404964f0
// BGSProcedureFollowExecState::Process
namespace {
struct RefRel {
    char** pp;
    ~RefRel() {
        char* p = *pp;
        if (p) {
            // release the resolved ref: drop refcount, destroy when it reaches zero
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefRel_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_14047d0e0_factory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047d0e0_factory;
extern "C" char DAT_1431ec8e0[];
extern "C" int DAT_1431ec900;
extern "C" char DAT_1420b1a00[];
extern "C" char DAT_1418cf160[];
extern "C" char DAT_1418cf178[];
extern "C" int DAT_14369a278;
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(ProcedureFactory::CreatorMap* self, clib::BSFixedString* key, long long* value);
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BGSProcedurePursue_dtor(void);  // 14178b940
extern "C" char vtbl_1418c8e50[];

// sub_14047cc80  name: BGSProcedurePursue::CreateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_14047cc80: resolve singleton via sub_14045adc0/sub_14045d070; if non-null, tail-call its vtable slot 1.
unsigned long long BGSProcedurePursue::CreateExecState_14047cc80() {
    SKD_FN(14047cc80);
    Opaque_14047cc80_singleton* singleton = (Opaque_14047cc80_singleton*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (per first-line comment)
    u64 resolved = BSTScatterTable_Lookup_5d070((char*)singleton, (u64*)BGSTypedItem_BGSProcedureFollowExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (result of lookup)
    if (resolved)
        return (*(u64(**)(void*))(*(char**)resolved + 8))((void*)resolved);
    return resolved;  // src: GUESS (low)
}

// sub_14047ccc0  name: BGSProcedurePursue::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedurePursue@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedurePursue)
// sub_14047ccc0: resolves a package target handle from conditions and populates target data fields
void BGSProcedurePursue::InitExecState(long long** cond /* src: GUESS (low) (condition array of owner and key) */) {
    SKD_FN(14047ccc0);
    Struct_14047ccc0_target* target = (Struct_14047ccc0_target*)cond[1];  // src: GUESS (medium) (output record written below)
    long long ownerId = **cond;  // src: GUESS (medium) (first key field)

    RefPtr ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&target->resolved, &ref.p);
    if (!ref.p) {
        char* iterRaw = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (BGSPackageDataList*)(*cond)[2]);  // src: GUESS (medium) (raw iterator lookup)
        Iter* iter = iterRaw ? (Iter*)(iterRaw - 8) : nullptr;  // src: GUESS (medium) (iterator object behind raw pointer)
        if (!iterRaw || !iter) {
            BGSProcessContext_SetNodeFailed((char*)cond);
            return;
        }

        Pair pair;
        pair.a = ownerId;
        pair.b = (*cond)[1];

        unsigned int resolved = 0;  // src: GUESS (medium) (handle returned by first lookup)
        iter->vtbl->getHandle(iter, &resolved, &pair);
        BSPointerHandleManagerInterface_GetSmartPointer(&resolved, &ref.p);
        if (!ref.p) {
            while (iter->vtbl->hasNext(iter)) {
                iter->vtbl->next(iter);
                unsigned int tmpHandle;
                unsigned int h = *iter->vtbl->getHandle(iter, &tmpHandle, &pair);
                if (h) {
                    unsigned int idx = h & 0xFFFFF;  // src: GUESS (medium) (handle slot index)
                    unsigned int seq = h & 0x3F00000;  // src: GUESS (medium) (handle sequence bits)
                    HandleEntry* entry = &BSPointerHandleManager_5_HandleEntries[idx];
                    char* base = entry->refBase;
                    char* obj = base ? (base - 0x20) : nullptr;  // src: GUESS (medium) (ref object behind base)
                    ref.assign(obj);
                    uint32_t ef = entry->flags;  // src: GUESS (medium) (entry flag word)
                    if ((ef & 0x4000000) != 0 && (ef & 0x3F00000) == seq &&
                        (((Struct_14047ccc0_p*)ref.p)->handleRefCount >> 11) == idx) {
                        goto found;
                    }
                    ref.reset();
                } else {
                    ref.reset();
                }
            }
            if (!ref.p) {
                BGSProcessContext_SetNodeFailed((char*)cond);
                return;
            }
        }
    found:
        target->resolved = resolved;
        this->AllocateLocation((BGSProcessContext*)cond, 1u, (long long*)target + 4);
        this->AllocateLocation((BGSProcessContext*)cond, 2u, (long long*)target + 3);
        Struct_14047ccc0_flagNode* flagNode = (Struct_14047ccc0_flagNode*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 3u, (BGSPackageDataList*)(*cond)[2]);  // src: GUESS (medium) (node carrying flag bits)
        bool hasFlag = flagNode ? (((flagNode->boolFlags) >> 1) & 1) != 0 : false;  // src: GUESS (medium) (bit 1 of node byte 8)
        target->hasFlag = hasFlag;
        target->fFollowSlowdownZoneWidth = fFollowSlowdownZoneWidth;
        target->fFollowMatchSpeedZoneWidth = fFollowMatchSpeedZoneWidth;
        (*(uint16_t*)&target->unk3D) = 0x100;
    }
}

// sub_14047cfd0  name: BGSProcedurePursue::InitActorLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IProcedure; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// sub_14047cfd0: forwards a3 and (result-8) to sub_1404964f0 when lookup result is neither 0 nor 8.
void BGSProcedurePursue::InitActorLocation(void** arContext /* name src: FO4_PDB */, char* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14047cfd0);
    char* lookup = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (BGSPackageDataList*)*(char**)((char*)*arContext + 0x10));  // src: GUESS (medium)
    // 8 is a sentinel value, not a real entry; only forward genuine entries (stored base is entry+8).
    if (lookup) {
        if (lookup != (char*)8) {
            BGSVisitProceduresInitActorLocation_SetInitialTarget(arVisitor, lookup - 8);
            return;
        }
    }
}

// sub_14047d020  name: BGSProcedurePursue::Process  // src: LE_MAP (?Process@BGSProcedurePursue@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedurePursue)
// sub_14047d020: resolve handle at a2->8+8, call virtual fallback if empty, re-resolve, call helper, then release the resolved ref.
void BGSProcedurePursue::ResolveTargetHandleAndProcess(void* arg /* src: GUESS (low) */) {
    SKD_FN(14047d020);
    BGSProcessContext* actorHolder = (BGSProcessContext*)arg;  // src: GUESS (confidence: low) (read off the code: arg -> BGSProcessContext)
    BGSProcedureFollowExecState* holder = (BGSProcedureFollowExecState*)actorHolder->execState;  // src: GUESS (low)
    char* resolved = 0;  // src: GUESS (medium)
    RefRel relGuard;  // src: GUESS (medium)
    relGuard.pp = &resolved;
    BSPointerHandleManagerInterface_GetSmartPointer(&holder->targetHandle, &resolved);
    if (!resolved) {
        // empty handle: let the virtual fallback fill it in, then resolve again
        ((void (*)(void*, void*))(*(const BGSProcedurePursue_vtbl**)this)->InitExecState)(this, arg);
        BSPointerHandleManagerInterface_GetSmartPointer(&holder->targetHandle, &resolved);
        if (!resolved)
            return;
    }
    holder->Process((BGSProcessContext*)arg, 0);
}

// sub_14047d330  name: BGSProcedurePursue::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedurePursue@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedurePursue)
// Scalar deleting destructor: runs base dtor sub_14045cc90, then sized free (0x38) if flags&1; returns this.
BGSProcedurePursue* BGSProcedurePursue::DeletingDtor(unsigned int flags) {
    SKD_FN(14047d330);
    this->Destruct();
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_14047d0e0  name: BGSProcedurePursue::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedurePursue@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Static-init thunk: registers BGSProcedurePursue factory vtable and atexit dtor (TLS-guarded once-init).
// static
void BGSProcedurePursue::InitSDM() {
    SKD_FN(14047d0e0);
    try {
        char* fixedStr;  // src: GUESS (medium) (out param of BSFixedString ctor)
        void* factoryVtblRef;  // src: GUESS (medium) (holds address of factory vtable)
        char* strPtr;  // src: GUESS (low) (ctor return value)
        char* tlsBase;  // src: GUESS (medium) (TLS block base)
        u64 tlsOffset = 0x2a08;  // src: GUESS (medium) (TLS slot offset)
        strPtr = (char*)BSFixedString_ctor_b0f90(&fixedStr, str_Pursue);
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedurePursueParamTypes_ProcedureTypeName, strPtr);
        // release the temporary fixed string before the once-guard check
        BSFixedString_Release((clib::BSFixedString*)&fixedStr);
        tlsBase = *(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8);
        if (BGSProcedurePursue_InitSDM_guard > *(int*)(tlsBase + tlsOffset)) {
            crt_Init_thread_header(&BGSProcedurePursue_InitSDM_guard);
            if (BGSProcedurePursue_InitSDM_guard == -1) {
                Opaque_14047d0e0_factory* factory;  // src: GUESS (low) (object returned by sub_14045d250 + 8)
                factoryVtblRef = &g_AutoRegisterFactory_BSFixedString_IProcedure_256_22;
                // InsertOrAssign into the factory table
                factory = (Opaque_14047d0e0_factory*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators;
                ((unsigned long long (*)(long long, void*, void*, void*))BSTScatterTable_InsertOrAssign_5c9f0)(
                    (long long)factory, BGSProcedureTyped_BGSProcedureBase_kProcedurePursueParamTypes_ProcedureTypeName, &factoryVtblRef, &fixedStr);
                *(void**)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_22 = &AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_21;
                crt_atexit(BGSProcedurePursue_dtor);  // register atexit dtor
                crt_Init_thread_footer(&BGSProcedurePursue_InitSDM_guard);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_14178b940  name: BGSProcedurePursue::~BGSProcedurePursue  // src: GUESS (confidence: medium) (atexit cleanup registered from StaticInit; only resets vptr to base vtable)
// sub_14178b940 -- atexit destructor for the static object at DAT_1420b1a00: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
void BGSProcedurePursue::Destruct_14178b940() {
    SKD_FN(14178b940);
    (*(void**)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_22) = vtbl_1418c8e50;
}
