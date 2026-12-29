// BGSProcedurePatrolExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedurePatrolExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedurePatrolExecState.cpp.
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSProcedurePatrolExecState.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct PathingStreamLoadGame;
struct PatrolActorPackageData;
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" u64 DAT_1431ec9d0;
extern "C" u64 DAT_1431ec960;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(void* self, void* keyPtr);  // 14045d070
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" PatrolActorPackageData* PatrolActorPackageData_ctor(void* mem);  // 1407bc0f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (low) */) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Obj40 {
    char pad[0x40];
    static void* operator new(size_t s /* src: GUESS (low) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj40() {
        PatrolActorPackageData_ctor(this);
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            (*(void (**)(RefObj*, unsigned))p->vtbl)(p, 1);
        }
    }
};

struct StreamHelper {
    void* vtbl;
    char pad[0x20];
    __forceinline StreamHelper(char* b /* src: GUESS (low) */) {
        PathingStreamLoadGame_ctor((PathingStreamLoadGame*)this, b);
    }
    __forceinline ~StreamHelper() {
        PathingStreamLoadGame_dtor(&vtbl);
    }
    __forceinline virtual void dummy0() {}
};

}

// sub_14047c120  name: BGSProcedurePatrolExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedurePatrolExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedurePatrolExecState)
// sub_14047c120: deserializes object fields, sub-objects, and a refcounted resource from a stream
void BGSProcedurePatrolExecState::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* ctx /* src: GUESS (low) */) {
    SKD_FN(14047c120);
    TagScope tag(0x73);  // src: GUESS (low) (scope tag restored on exit)

    this->vf2();  // src: GUESS (confidence: medium) (read off the code: vcall BGSProcedurePatrolExecState)
    buf->LoadDataEndian((char*)this + 8, 4);

    Obj40* obj = new Obj40();  // src: GUESS (medium) (heap object stored into this->unk10)
    *(Obj40**)&this->patrolData = obj;
    (*(void (**)(Obj40*, char*))(*(u64*)obj + 0x30))(obj, (char*)buf);

    char hasSub1;  // src: GUESS (medium) (optional sub-object flag read from stream)
    buf->LoadDataEndian(&hasSub1, 1);
    if (hasSub1) {
        u64 sub1 = 0;  // src: GUESS (medium) (sub-object created by factory lookup)
        void* mgr = BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (manager singleton)
        u64 fac = BSTScatterTable_Lookup_5d070(mgr, &BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName);  // src: GUESS (medium) (factory looked up by key)
        if (fac)
            sub1 = (*(u64(**)(u64))(*(u64*)fac + 8))(fac);
        *(u64*)((char*)this + 0x18) = sub1;
        (*(void (**)(u64, char*, void*))(*(u64*)sub1 + 0x38))(sub1, (char*)buf, ctx);
    }

    char hasSub2;  // src: GUESS (medium) (optional sub-object flag read from stream)
    buf->LoadDataEndian(&hasSub2, 1);
    if (hasSub2) {
        u64 sub2 = 0;  // src: GUESS (medium) (sub-object created by factory lookup)
        void* mgr = BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (manager singleton)
        u64 fac = BSTScatterTable_Lookup_5d070(mgr, &BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (factory looked up by key)
        if (fac)
            sub2 = (*(u64(**)(u64))(*(u64*)fac + 8))(fac);
        *(u64*)((char*)this + 0x20) = sub2;
        (*(void (**)(u64, char*, void*))(*(u64*)sub2 + 0x38))(sub2, (char*)buf, ctx);
    }

    StreamHelper helper((char*)buf);  // src: GUESS (medium) (stream reader used to load the resource)
    RefGuard ref;  // src: GUESS (medium) (holds the refcounted resource being loaded)
    (*(void (**)(StreamHelper*, RefObj**))(*(u64*)&helper + 0x68))(&helper, &ref.p);

    RefObj* newRef = ref.p;  // src: GUESS (medium) (newly loaded resource)
    RefObj* oldRef = (RefObj*)this->pathRequest;  // src: GUESS (medium) (previously held resource)
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement(&newRef->refCount);
        this->pathRequest = (PathingRequest*)newRef;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }

    buf->LoadDataEndian((char*)this + 0x50, 1);
    buf->LoadDataEndian((char*)this + 0x51, 1);
    buf->LoadDataEndian((char*)this + 0x52, 1);
}
