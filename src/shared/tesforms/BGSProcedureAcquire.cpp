// BGSProcedureAcquire: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureAcquire.h
#include "types/BGSPackageDataRef.h"
#include "ref_release.h"
#include "types/IProcedureTreeExecState.h"
#include "types/AutoRegisterCreator.h"
#include "types/IAITarget.h"
#include "types/NiRefObject.h"
#include "types/Struct_14045c650.h"
#include "types/PackageAcquireStateData.h"
#include "types/BGSProcedureAcquireExecState.h"
#include "types/BGSPackageDataObjectList.h"
#include "types/BGSProcedureAcquire.h"
#include <intrin.h>
#include <stdint.h>
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14045df30.h"
#include "types/Struct_14045dd80.h"
#include "types/ExtraDataList.h"
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names

namespace {
// Struct_14045da00_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14045da00_arContext {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_14045db50_actionData: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14045db50_actionData {
    unsigned char _pad_0[0x10];
    unsigned long long packageData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_14045e000_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14045e000_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long execState;  // 08  // src: FO4_PDB (confidence: high) (BGSProcessContext::rExecState)
};
}

namespace {
// Struct_14045e000_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14045e000_arContext {
    unsigned char _pad_0[0x10];
    unsigned long long packageData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_14045d7e0_test_bit1_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14045d7e0_test_bit1_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
};
static_assert(sizeof(Struct_14045d7e0_test_bit1_p) == 0x9, "Struct_14045d7e0_test_bit1_p layout");
}

// Opaque_14045db50_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045db50_found;

// Opaque_14045db50_lookupA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045db50_lookupA;

// Opaque_14045db50_lookupB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045db50_lookupB;

namespace {
// Struct_14045d7e0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045d7e0_found {
    unsigned char _pad_0[0x10];
    int index;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14045d7e0_found) == 0x18, "Struct_14045d7e0_found layout");
}

namespace {
// Struct_14045da00_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045da00_child {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14045da00_child) == 0x20, "Struct_14045da00_child layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
struct Struct_14044bcd0;
extern "C" void BGSProcessContext_SetNodeSucceeded(char* a);  // 1404965e0
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, Struct_14044bcd0* ctx);  // 14045c380
extern "C" bool BGSProcedureAcquireExecState_SetTargetIfValid(void* self, BGSPackageDataObjectList* targetList, void* actorSlot, bool a4, bool a5, bool a6);  // 14045e340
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
}
extern "C" long long BGSProcedureAcquire_ProcessHigh(char* owner /* src: GUESS (medium) */, char** ctx /* src: GUESS (medium) */);  // 14045db50
typedef unsigned long long u64;
extern "C" void BGSProcedureAcquire_SubProcessActivate(char* self, u64* args);  // 14045dd80
extern "C" void BGSProcedureAcquire_SubProcessSneakAndActivate(char* self, u64* a2);  // 14045df30
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, long long target, long long p4);  // 1406f5520
namespace {
struct RefGuard_14045db50 {
    char* p;
    __forceinline ~RefGuard_14045db50() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool test_bit1(Struct_14045d7e0_test_bit1_p* p) {
    return ((unsigned char)(p->unk08 >> 1) & 1) != 0;
}
}
extern "C" char DAT_1418c92c8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_14045da70_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045da70_creatorSlot;
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void dtor_14178b450();
extern "C" char DAT_1431ec680[];
extern "C" int DAT_1431ec690;
extern "C" void* DAT_1420b1138;
extern "C" char DAT_1418c94c8[];
extern "C" unsigned DAT_14369a278;
namespace {
struct FS {
    void* p;
    ~FS() { BSFixedString_Release(this); }
};
}
namespace {
// Struct_14045dd80_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045dd80_refPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14045dd80_refPtr) == 0x30, "Struct_14045dd80_refPtr layout");
}
// Opaque_14045dd80_cachedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045dd80_cachedObj;
// Opaque_14045dd80_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045dd80_mgr;
// Opaque_14045dd80_srcField1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045dd80_srcField1;
// Opaque_14045dd80_srcField2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045dd80_srcField2;
namespace {
// Struct_14045dd80_srcPair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045dd80_srcPair {
    void* targetSource;                        // 00  src: GUESS (low)
    void* secondParam;                        // 08  src: GUESS (low)
    void* thirdParam;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14045dd80_srcPair) == 0x18, "Struct_14045dd80_srcPair layout");
}
extern "C" u64 DAT_1431ec6a0;
extern "C" unsigned* PackageTarget_GetRef(char* h, unsigned* out, void** ctx);  // 1404a5a30
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" unsigned int BGSProcedureActivateExecState_Init(char* cachedObj /* src: GUESS (low) */, char* subState /* src: GUESS (low) */, char* flagsObj /* src: GUESS (low) */, char* ctxObj /* src: GUESS (low) */, unsigned long long keyVal /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 14045f280
extern "C" void BGSProcedureActivateExecState_Process(char* state /* src: GUESS (low) */, char** query /* src: GUESS (low) */);  // 14045f430
namespace {
struct RefGuard_14045dd80 {
    char* p;
    __forceinline RefGuard_14045dd80() : p(nullptr) {}
    __forceinline ~RefGuard_14045dd80() {
        if (p) {
            char* rcObj = p + 0x20;
            refs::Release((BSHandleRefObject*)rcObj);
        }
    }
};

struct QueryBlock {
    void* p0;
    void* p1;
    uint16_t flags;
    uint8_t byte5A;
};
}
// Opaque_14045e000_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045e000_list;
// Opaque_14045e000_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045e000_mgr;
namespace {
// Struct_14045e000_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045e000_state {
    unsigned char _pad_0[0x8];
    unsigned int budget;                 // 08  src: GUESS (low)
    unsigned int acquireRefHandle;                 // 0C  src: GUESS (low) (field of BGSProcedureAcquireExecState)
    unsigned int acquireType;                 // 10  src: GUESS (low) (field of BGSProcedureAcquireExecState)
    unsigned char _pad_14[0x4];
    unsigned long long acquireObject;           // 18  src: GUESS (low) (field of BGSProcedureAcquireExecState)
    void* handler;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    void* list;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14045e000_state) == 0x48, "Struct_14045e000_state layout");
}
extern "C" void PackageTarget_SetTargType(char* a, unsigned int z);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" unsigned int DAT_14219e55c;
struct ActorState;
struct BGSProcedureAcquire;
struct BaseExtraList;
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* a, void* b);  // 1406e1530
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);  // 1401573e0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
// 14045dd80
namespace {
struct SpinLockGuard {
    unsigned* lock;
    __forceinline explicit SpinLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};
}

// sub_14045d7e0  name: BGSProcedureAcquire::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureAcquire@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureAcquire)
// sub_14045d7e0: resolves target ref and dispatches AI package procedure step
void BGSProcedureAcquire::InitExecState(void*** request /* src: GUESS (low) */) {
    SKD_FN(14045d7e0);
    void* target = **request;  // src: GUESS (medium)
    BGSProcedureAcquireExecState* procData = (BGSProcedureAcquireExecState*)(request[1]);  // src: GUESS (medium)
    int cachedIndex = procData->acquireCount;  // src: GUESS (medium)
    char* owner = (char*)&this->parameters;  // src: GUESS (low)

    // 0x7FFFFFFF marks an unresolved index; resolve it once and cache the result
    if (cachedIndex == 0x7FFFFFFF) {
        cachedIndex = 1;
        Struct_14045d7e0_found* found = (Struct_14045d7e0_found*)BGSProcedureBase_ParameterArray_GetParam(owner, 1, (Struct_14044bcd0*)(*request)[2]);  // src: GUESS (medium)
        if (found) {
            cachedIndex = found->index;
        }
        procData->acquireCount = cachedIndex;
    }

    if (cachedIndex) {
        char* out = nullptr;
        RefGuard g;
        BSPointerHandleManagerInterface_GetSmartPointer(&procData->acquireRefHandle, &out);
        char* ref = out;  // src: GUESS (medium)
        g.p = ref;

        if (!procData->acquireObject || !ref) {
            char* node = (char*)BGSProcedureBase_ParameterArray_GetParam(owner, 0, (Struct_14044bcd0*)(*request)[2]);  // src: GUESS (medium)
            if (!node) {
                goto fail_notify;
            }
            BGSPackageDataObjectList* obj = (BGSPackageDataObjectList*)(node - 8);  // src: GUESS (medium)
            if (!obj) {
                goto fail_notify;
            }

            Struct_14045c650* req = (Struct_14045c650*)*request;  // src: GUESS (medium)
            void* pair[2];
            pair[0] = target;
            pair[1] = req->unk08;

            // Gather three condition flags from the owner's condition table
            char* condA = (char*)BGSProcedureBase_ParameterArray_GetParam(owner, 2, (Struct_14044bcd0*)req->packageData);  // src: GUESS (low)
            char* condB = (char*)BGSProcedureBase_ParameterArray_GetParam(owner, 3, (Struct_14044bcd0*)(*request)[2]);  // src: GUESS (low)
            char* condC = (char*)BGSProcedureBase_ParameterArray_GetParam(owner, 4, (Struct_14044bcd0*)(*request)[2]);  // src: GUESS (low)

            bool flagA = condA ? (((unsigned char)condA[8] >> 1) & 1) != 0 : false;  // src: GUESS (low)
            bool flagB = condB ? (((unsigned char)condB[8] >> 1) & 1) != 0 : false;  // src: GUESS (low)
            bool flagC = condC ? (((unsigned char)condC[8] >> 1) & 1) != 0 : false;  // src: GUESS (low)

            bool ok;  // src: GUESS (medium)
            while (true) {
                ok = BGSProcedureAcquireExecState_SetTargetIfValid(procData, obj, pair, flagA, flagB, flagC);
                if (ok) {
                    break;
                }
                if (!((bool (*)(char*))(*(const BGSPackageDataObjectList_vtbl**)(obj))->vf8)((char*)obj)) {
                    break;
                }
                obj->vf9();
            }

            // Re-acquire the target ref after the procedure step ran
            BSPointerHandleManagerInterface_GetSmartPointer(&procData->acquireRefHandle, &out);
            ref = out;
            g.p = ref;

            if (!ok || !procData->acquireObject || !ref) {
            fail_notify:
                BGSProcessContext_SetNodeFailed((char*)request);
            }
        }
    } else {
        BGSProcessContext_SetNodeSucceeded((char*)request);
    }
}

// sub_14045da00  name: BGSProcedureAcquire::Process  // src: LE_MAP (?Process@BGSProcedureAcquire@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureAcquire)
// sub_14045da00: vcall a1+0x48, then tail-dispatch on a2 fields to sub_14045db50 or sub_140496600
long long BGSProcedureAcquire::Process(char** arContext /* name src: FO4_PDB */) {
    SKD_FN(14045da00);
    Struct_14045da00_child* child = (Struct_14045da00_child*)arContext[1];  // src: GUESS (low)
    // vtable slot 9 (+0x48) is called with this as its only argument
    this->InitExecState();
    if (!child->unk18) {
        ((void (*)(char* arContext /* src: GUESS (medium) */))BGSProcessContext_SetNodeFailed)((char*)arContext);
        return 0;
    }
    long long firstField = *(long long*)arContext;  // src: GUESS (low)
    if (((Struct_14045da00_arContext*)(*(char**)*arContext))->currentProcess)
        return BGSProcedureAcquire_ProcessHigh((char*)this, arContext);
    return firstField;  // src: GUESS (low)
}

// sub_14045db50  name: BGSProcedureAcquire::ProcessHigh  // src: FO4_PDB (BGSProcedureAcquire::ProcessHigh, Diaphora partial match (Local affinity, ratio 0.748), agrees with candidate rank 1)
// sub_14045db50: resolves target ref handle and dispatches AI package action based on state
void BGSProcedureAcquire::ProcessHigh(unsigned long long* actionData /* src: GUESS (low) */) {
    SKD_FN(14045db50);
    BGSProcedureAcquire* ctx /* src: GUESS (low) */ = this;
    Actor* actor = (Actor*)*(char**)(*actionData);  // src: GUESS (medium)
    PackageAcquireStateData* stateData = (PackageAcquireStateData*)*(unsigned long long*)&((Struct_14045df30*)actionData)->execState;  // src: GUESS (medium)
    if (stateData->state == 0 && (u64)stateData->targetHandle == 0) {
        return;
    }
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process || !process->GetPackageThatIsRunning()) {
        return;
    }

    Actor* nullableRef = nullptr;  // src: GUESS (low)
    RefGuard_14045db50 rg{nullptr};  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&stateData->acquireRefHandle, &rg.p);
    Actor* refObj = (Actor*)rg.p;  // src: GUESS (medium)
    if (refObj) {
        unsigned int flags = actor->actorState1.lifeState;  // src: GUESS (medium)
        if ((flags & 0x3C000) == 0xC000 || (flags & 0x3C000) == 0x1C000) {
            if (Actor_IsInSittingSleepingState(actor, 0)) {
                actor->InitiateGetUpPackage();
            }
        } else {
            unsigned int state = stateData->state;  // src: GUESS (medium)
            if (state == 0) {
                ctx->SubProcedureComplete(actionData, true);
            } else if (state == 3) {
                Opaque_14045db50_found* found = (Opaque_14045db50_found*)BGSProcedureBase_ParameterArray_GetParam((char*)&ctx->parameters, 2u, (Struct_14044bcd0*)((Struct_14045db50_actionData*)(*actionData))->packageData);  // src: GUESS (medium)
                if (found && test_bit1((Struct_14045d7e0_test_bit1_p*)found)) {
                    BGSProcedureAcquire_SubProcessSneakAndActivate((char*)ctx, actionData);
                }
            } else if (state - 4 <= 1u) {
                Actor* refTarget = (Actor*)(((char)refObj->formType == 0x3E) ? (char*)refObj : nullptr);  // src: GUESS (low)
                if (!refTarget || ((bool (*)(char*, u64))(*(Actor_vtbl**)refObj)->IsDead)((char*)refObj, 0)) {
                    BGSProcedureAcquire_SubProcessActivate((char*)ctx, actionData);
                } else {
                    Opaque_14045db50_lookupA* lookupA = (Opaque_14045db50_lookupA*)BGSProcedureBase_ParameterArray_GetParam((char*)&ctx->parameters, 3u, (Struct_14044bcd0*)((Struct_14045db50_actionData*)(*actionData))->packageData);  // src: GUESS (low)
                    Opaque_14045db50_lookupB* lookupB = (Opaque_14045db50_lookupB*)BGSProcedureBase_ParameterArray_GetParam((char*)&ctx->parameters, 4u, (Struct_14044bcd0*)((Struct_14045db50_actionData*)(*actionData))->packageData);  // src: GUESS (low)
                    if (lookupA && test_bit1((Struct_14045d7e0_test_bit1_p*)lookupA)) {
                        BGSProcedureAcquire_SubProcessSneakAndActivate((char*)ctx, actionData);
                    } else if (lookupB && test_bit1((Struct_14045d7e0_test_bit1_p*)lookupB)) {
                        if ((char)refObj->formType == 0x3E) {
                            nullableRef = refObj;
                        }
                        AIProcess_EnterCombat(process, actor, (long long)nullableRef, 0);
                    }
                }
            } else {
                BGSProcedureAcquire_SubProcessActivate((char*)ctx, actionData);
            }
        }
    }
}

// sub_14045ec50  name: BGSProcedureAcquire::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureAcquire@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureAcquire)
// BGSProcedureAcquire-style deleting dtor: set vptr, base dtor, conditional free (size 0x38).
BGSProcedureAcquire* BGSProcedureAcquire::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045ec50);
    *((void**)this) = BGSProcedureAcquire_vftable;
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

namespace {
// a temporary BSFixedString; the constructor and the move assignment take it as a whole object
struct ProcName14045da70 {
    char* data;
    ~ProcName14045da70() { BSFixedString_Release((void*)&data); }
};
}
extern "C" char vtbl_1418c8e50[];
extern "C" ProcName14045da70 BSFixedString_ctor_b0f90(const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(char* target, const ProcName14045da70& source) throw(...);  // 140eb1250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* table, void* key, void* creator, unsigned int* result) throw(...);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void) throw(...);  // 14045d250
namespace {
// the static creator object of the procedure factory: one vtable pointer
struct ProcCreatorRoot14045da70 {
    const void* vtbl;
    ~ProcCreatorRoot14045da70() { vtbl = vtbl_1418c8e50; }
};
struct ProcCreatorBase14045da70 : ProcCreatorRoot14045da70 {
    ProcCreatorBase14045da70() {
        void* self = this;
        unsigned int result;
        BSTScatterTable_InsertOrAssign_5c9f0((char*)ProcedureFactory_GetSingleton() + 8, BGSProcedureTyped_BGSProcedureBase_kProcedureAcquireParamTypes_ProcedureTypeName, &self, &result);
    }
};
struct ProcCreator14045da70 : ProcCreatorBase14045da70 {
    ProcCreator14045da70() { vtbl = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_2; }
};
}

// sub_14045da70  name: BGSProcedureAcquire::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureAcquire@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
// body: MUDCRAB (leaves/StaticRegSingleton1.cpp)
void BGSProcedureAcquire::InitSDM() {
    SKD_FN(14045da70);
    BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureAcquireParamTypes_ProcedureTypeName, BSFixedString_ctor_b0f90("Acquire"));
    static ProcCreator14045da70 creator;
}

// sub_14045dd80  name: BGSProcedureAcquire::SubProcessActivate  // src: FO4_PDB (order: between 14045db50 and 14045e000; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 518, here 419)
// Reconstructed sub_14045dd80 (SkyrimSE 1.7.104.0)
void BGSProcedureAcquire::SubProcessActivate(Struct_14045df30* args /* src: GUESS (medium) */) {
    SKD_FN(14045dd80);
    Struct_14045dd80_srcPair* srcPair = (Struct_14045dd80_srcPair*)args->params;  // src: GUESS (low)
    void* srcHandle = srcPair->targetSource;  // src: GUESS (low)
    Struct_14045dd80* state = args->execState;  // src: GUESS (medium)
    Opaque_14045dd80_cachedObj* cachedObj = (Opaque_14045dd80_cachedObj*)state->unk20;  // src: GUESS (low)
    if (!cachedObj) {
        void* keyCtx[2];  // src: GUESS (medium)
        keyCtx[0] = srcHandle;
        keyCtx[1] = srcPair->secondParam;
        unsigned handleOut;  // src: GUESS (medium)
        unsigned* handle = PackageTarget_GetRef((char*)state->unk40, &handleOut, keyCtx);  // src: GUESS (medium)
        RefGuard_14045dd80 handleRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &handleRef.p);
        Struct_14045dd80_refPtr* refPtr = (Struct_14045dd80_refPtr*)handleRef.p;  // src: GUESS (medium)
        if (!refPtr)
            return;
        Struct_14045dd80_srcPair* reloaded = (Struct_14045dd80_srcPair*)args->params;  // src: GUESS (low)
        Opaque_14045dd80_srcField1* srcField1 = (Opaque_14045dd80_srcField1*)reloaded->secondParam;  // src: GUESS (low)
        Opaque_14045dd80_srcField2* srcField2 = (Opaque_14045dd80_srcField2*)reloaded->thirdParam;  // src: GUESS (low)
        void* keyArgs[3];  // src: GUESS (low)
        keyArgs[0] = srcHandle;
        keyArgs[1] = srcField2;
        keyArgs[2] = srcField1;
        char* subObj = (char*)&state->unk28;  // src: GUESS (low)
        u64 keyVal = (*reinterpret_cast<u64 (**)(char*, void**)>(*reinterpret_cast<char**>(subObj) + 8))(subObj, keyArgs);  // src: GUESS (low)
        Opaque_14045dd80_cachedObj* newObj = nullptr;  // src: GUESS (low)
        Opaque_14045dd80_mgr* mgr = (Opaque_14045dd80_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 found = BSTScatterTable_Lookup_5d070(reinterpret_cast<char*>(mgr), &BGSTypedItem_BGSProcedureActivateExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
        if (found) {
            newObj = (Opaque_14045dd80_cachedObj*)(*reinterpret_cast<char* (**)(u64)>(*reinterpret_cast<char**>(found) + 8))(found);
        }
        state->unk20 = newObj;
        char* rawResult = ((char* (*)(char* self, void* a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, nullptr, reinterpret_cast<void**>((char*)args->params)[2]);  // src: GUESS (low)
        char* obj = rawResult ? (rawResult - 8) : nullptr;  // src: GUESS (low)
        unsigned flagsRaw = (*reinterpret_cast<unsigned (**)(char*)>(*reinterpret_cast<char**>(obj) + 0x50))(obj);  // src: GUESS (low)
        BGSProcedureActivateExecState_Init((char*)state->unk20, (char*)&state->unk28, reinterpret_cast<char*>(static_cast<uintptr_t>(flagsRaw)), (char*)state->unk18, keyVal, 0);
        if ((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((char*)&refPtr->refCount), -1) - 1 & 0x3FF) == 0) {
            char* rcObj = (char*)&refPtr->handleRefObject;  // src: GUESS (medium)
            ((NiRefObject*)rcObj)->DeleteThis();
        }
        handleRef.p = nullptr;
        cachedObj = (Opaque_14045dd80_cachedObj*)state->unk20;
        srcPair = (Struct_14045dd80_srcPair*)args->params;
    }
    QueryBlock query;  // src: GUESS (medium)
    query.p0 = srcPair;
    query.p1 = cachedObj;
    query.flags = 0;
    query.byte5A = 1;
    BGSProcedureActivateExecState_Process((char*)state->unk20, reinterpret_cast<char**>(&query));
    if (static_cast<uint8_t>(query.flags) != 0) {
        this->SubProcedureComplete(reinterpret_cast<u64*>(args), static_cast<uint8_t>(query.flags >> 8) != 0);
    }
}

// sub_14045e000  name: BGSProcedureAcquire::SubProcedureComplete  // src: FO4_PDB (BGSProcedureAcquire::SubProcedureComplete, Diaphora partial match (Same rare MD Index, ratio 0.843), agrees with candidate rank 1)
// sub_14045e000: dispatch via vtable on looked-up object, update counters at a2/a1 record, reset fields
void BGSProcedureAcquire::SubProcedureComplete(u64* arContext /* name src: FO4_PDB */, bool abAcquired /* name src: FO4_PDB */) {
    SKD_FN(14045e000);
    Struct_14045e000_state* state;  // src: GUESS (medium)
    char* found;  // src: GUESS (medium)
    IAITarget* obj;  // src: GUESS (medium)
    unsigned int cost;  // src: GUESS (medium)
    unsigned int budget;  // src: GUESS (medium)
    char* handler;  // src: GUESS (medium)
    char* keyOut;  // src: GUESS (low)
    Opaque_14045e000_mgr* mgr;  // src: GUESS (low)
    u64 entry;  // src: GUESS (low)
    Opaque_14045e000_list* list;  // src: GUESS (low)
    unsigned int stamp;  // src: GUESS (low)

    state = (Struct_14045e000_state*)((Struct_14045e000_a1*)arContext)->execState;
    found = ((char* (*)(char* self, unsigned int z, u64 key))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 0, ((Struct_14045e000_arContext*)(*arContext))->packageData);
    obj = (IAITarget*)(found - 8);
    if (!found)
        obj = 0;
    cost = obj->GetCount_A();
    if (abAcquired) {
        budget = state->budget;
        if (cost >= budget) {
            // budget exhausted: clear it and drop the record
            state->budget = 0;
            ((void (*)(void* a))BGSProcessContext_SetNodeSucceeded)(arContext);
            goto LABEL_10;
        }
        state->budget = budget - cost;
    }
    if (obj->GetHasFurtherTargets())  // class: GUESS (confidence: medium) (read, not recorded)
        ((IAITarget*)obj)->GetCount();  // class: GUESS (confidence: medium) (read, not recorded)
    else
        BGSProcessContext_SetNodeFailed((char*)arContext);
LABEL_10:
    // shared tail: detach the handler and reset the record state
    handler = (char*)state->handler;
    if (handler) {
        keyOut = ((char* (*)(char*))(*(const IProcedureTreeExecState_vtbl**)handler)->QType)(handler);  // class: GUESS (confidence: medium) (read, not recorded)
        mgr = (Opaque_14045e000_mgr*)BGSProcedureTreeExecStateFactory_QInstance();
        entry = BSTScatterTable_Lookup_5d070((char*)mgr, (u64*)keyOut);
        if (entry)
            ((void (*)(char*, char*))(*(const AutoRegisterCreator_vtbl**)entry)->Destroy)((char*)entry, handler);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    state->acquireRefHandle = BSUntypedPointerHandle_16_10_hNull;
    list = (Opaque_14045e000_list*)state->list;
    state->acquireObject = 0;
    state->acquireType = 0;
    state->handler = 0;
    PackageTarget_SetTargType((char*)list, 0);
    stamp = BSUntypedPointerHandle_16_10_hNull;
    PackageTarget_SetTargReferenceHandle((char*)list, (char*)&stamp);
}

// sub_14045df30  name: BGSProcedureAcquire::SubProcessSneakAndActivate  // src: FO4_PDB (order: between 14045dd80 and 14045e000; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 153, here 202)
// Reconstructed sub_14045df30 (SkyrimSE 1.7.104.0)
void BGSProcedureAcquire::SubProcessSneakAndActivate(Struct_14045df30* args /* src: GUESS (low) */) {
    SKD_FN(14045df30);
    char* obj = *reinterpret_cast<char**>((char*)args->params);  // src: GUESS (medium)
    // Set flag bit 2 for the duration of the call; cleared again at the end.
    *reinterpret_cast<unsigned*>(obj + 0xCC) |= 4u;
    if (ActorState_DoGetMoveModeBits((ActorState*)(obj + 0xC0), reinterpret_cast<char*>(0x200))) {
        if (!ActorState_DoGetMoveModeBits((ActorState*)(obj + 0xC0), reinterpret_cast<char*>(0x400))) {
            if (((*reinterpret_cast<unsigned*>(obj + 0x204) >> 1) & 1) == 0) {
                BaseExtraList* subObj = (BaseExtraList*)(obj + 0x70);  // src: GUESS (medium)
                bool found;  // src: GUESS (medium)
                {
                    // Hold the sub-object's read lock only around the query.
                    SpinLockGuard guard(reinterpret_cast<unsigned*>((char*)&((ExtraDataList*)subObj)->_lock));
                    found = BaseExtraList_HasExtra(subObj, 0xA9u);
                }
                if (!found) {
                    ((void (*)(BGSProcedureAcquire* a1, void* a2))BGSProcedureAcquire_SubProcessActivate)(this, args);
                }
            } else {
                ((void (*)(BGSProcedureAcquire* a1, void* a2))BGSProcedureAcquire_SubProcessActivate)(this, args);
            }
        }
    }
    if (args->unk10 != 0) {
        *reinterpret_cast<unsigned*>(obj + 0xCC) &= ~4u;
    }
}
