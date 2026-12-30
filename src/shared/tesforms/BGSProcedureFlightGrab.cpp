// BGSProcedureFlightGrab: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFlightGrab.h
#include "types/IAITarget.h"
#include "types/BGSPackageDataRef.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/Struct_14046d6b0.h"
#include "types/Struct_14046d520.h"
#include "types/Struct_140667100.h"
#include "types/TESObjectCELL.h"
#include "types/PackageProcedureState.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESWorldSpace.h"
#include "types/BGSProcedureFlightGrab.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_14045c9f0.h"
#include "types/_nested.h"
#include "types/Struct_14045c6b0.h"
#include "types/Struct_14045c070.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementQueryPathingState.h"
#include "types/PathingRequestFlyAction.h"
#include <stddef.h>
#include <stdint.h>
#include "types/PathingRequestFly.h"
#include <new>
#include "types/BSHandleRefObject.h"
#include "ref_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_14046da20_procObj: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14046da20_procObj {
    unsigned char _pad_0[0x100];
    unsigned int actorHandle;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x24];
    unsigned int flyState;                // 128  src: GUESS (low)
    unsigned int targetHandle;                // 12C  src: GUESS (medium)
    unsigned char _pad_130[0x28];
    unsigned char unk158;  // 158
};
}

namespace {
// Struct_14046d520_targetRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046d520_targetRef {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    long long unk60;                    // 60
};
static_assert(sizeof(Struct_14046d520_targetRef) == 0x68, "Struct_14046d520_targetRef layout");
}
struct Obj;
extern "C" void BGSProcedureFlightGrab_UpdateExecState(void*, void**);  // 14046d870
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TaskQueueInterface_QueueActorSetPosition(void* a, Actor* obj, float* v, float f, unsigned char c);  // 140668bd0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void* DAT_143242650;
namespace {
struct HandleGuard {
    char* p;
    // Drops the reference on the guarded handle (refcount at +0x28, release vfunc at +0x20 + 8).
    ~HandleGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1418cbab0[];
namespace {
// Struct_14046d710_DAT_1431eae18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046d710_DAT_1431eae18 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int freeCount;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14046d710_DAT_1431eae18) == 0x18, "Struct_14046d710_DAT_1431eae18 layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1431ec7d8;
extern "C" int DAT_1431ec638;
extern "C" char DAT_1431ec7c8[];
extern "C" char DAT_1431eae18[];
extern "C" char DAT_1431ec630[];
extern "C" char DAT_1420b1518[];
extern "C" char DAT_1420b10b8[];
extern "C" char DAT_1418c8870[];
extern "C" char DAT_1418cbcb0[];
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(Struct_14045c9f0* self, clib::BSFixedString* key, long long* value);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void dtor_14178b3f0(void);
extern "C" void dtor_14178b690(void);
namespace {
struct Tmp {
    char** p;
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)p); }
};
}
namespace {
// Struct_14046d870_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046d870_owner {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046d870_owner) == 0xCC, "Struct_14046d870_owner layout");
}
namespace {
// Struct_14046d870_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046d870_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14046d870_unk20) == 0x10, "Struct_14046d870_unk20 layout");
}
// Opaque_14046d870_tmpA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046d870_tmpA;
// Opaque_14046d870_tmpB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046d870_tmpB;
namespace {
// Struct_14046d870_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046d870_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_14046d870_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long handleRefCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14046d870_entry) == 0x30, "Struct_14046d870_entry layout");
}
extern "C" char DAT_1421a4280[];
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, int zero, void* key);  // 14045c380
namespace {
struct Ent {
    unsigned flags;
    unsigned pad;
    unsigned* ptr;
};  // src: GUESS (confidence: low) (read off the code: slot2->ptr -> unsigned*)
}
struct BGSProcedureFlightGrab;
namespace {
// Struct_14046d6e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046d6e0_unk00 {
    unsigned char _pad_0[0x34];
    int processLevel;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046d6e0_unk00) == 0x38, "Struct_14046d6e0_unk00 layout");
}
extern "C" void BGSProcedureFlightGrab_ProcessHigh(BGSProcedureFlightGrab* self, void* a2);  // 14046da20
extern "C" void BGSProcedureFlightGrab_ProcessLow(BGSProcedureFlightGrab* self, void* a2);  // 14046de80
// Opaque_14046da20_v32: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046da20_v32;
namespace {
// Struct_14046da20_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046da20_v23 {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14046da20_v23) == 0x10, "Struct_14046da20_v23 layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BGSAIOperationsMeter_LogPathing(char* a);  // 140447920
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" PathingRequestFlyAction* PathingRequestFlyAction_ctor_f58b0(char* self);  // 1404f58b0
extern "C" int PathingRequestFlyAction_GetClassType();  // 1404f5b00
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" char* DAT_1431e7768;
extern "C" char DAT_143350988[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p) {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}

__forceinline void ReleaseRef0(RefObj* p) {
    if (p) {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}

struct HandleGuard_14046da20 {
    char* p;
    __forceinline HandleGuard_14046da20() : p(nullptr) {}
    __forceinline ~HandleGuard_14046da20() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct ProcObj {
    void** vtbl;
    volatile long refCount;
    char pad[0x150];

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ProcObj() {
        PathingRequestFlyAction_ctor_f58b0((char*)this);
    }
};

}
namespace {
// Struct_14046de80_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046de80_owner {
    unsigned char _pad_0[0x83];
    unsigned char pathingFlags[0x5];  // 83  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14046de80_owner) == 0x88, "Struct_14046de80_owner layout");
}
namespace {
// Struct_14046de80_bytePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046de80_bytePtr {
    unsigned char pathingFlags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14046de80_bytePtr) == 0x8, "Struct_14046de80_bytePtr layout");
}
extern "C" PathingRequestFly* PathingRequestFly_ctor_f5230(char* self);  // 1404f5230
extern "C" unsigned int PathingRequestFly_GetClassType();  // 1404f5400
extern "C" float DAT_1417ed6a8;
namespace {

struct RefObj_14046de80 {
    void** vftable;
    volatile long refCount;
    unsigned char _pad_C[0xF4];
    unsigned unk100;  // 100
};

struct SmartPtr {
    RefObj_14046de80* p;

    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline SmartPtr(RefObj_14046de80* obj) : p(obj) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleGuard_14046de80 {
    char* p;

    __forceinline HandleGuard_14046de80(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(h, &p);
    }
    __forceinline ~HandleGuard_14046de80() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;

    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct NewPkgObj {
    char pad[0x128];

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NewPkgObj() {
        PathingRequestFly_ctor_f5230((char*)this);
    }
};

}

// sub_14046d520  name: BGSProcedureFlightGrab::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureFlightGrab@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureFlightGrab)
// sub_14046d520: conditional per-object update (ref-counted handle release, vfunc dispatch, float pos setup).
char BGSProcedureFlightGrab::InitActorLocation(void** ctx /* src: GUESS (low) */, Struct_14046d520* state /* src: GUESS (medium) */) {
    SKD_FN(14046d520);
    // Flag set means the update is pending a reset: clear the request flag and bail out.
    if (state->unk1E) {
        state->unk1F = 0;
        return 0;
    }
    HandleGuard guard;  // src: GUESS (low)
    guard.p = 0;
    PackageProcedureState* holder = (PackageProcedureState*)ctx[1];  // src: GUESS (medium) (owns refcounted handle at +0x10)
    BGSProcedureFlightGrab_UpdateExecState(this, ctx);
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium) (object with position at +0x54)
    BSPointerHandleManagerInterface_GetSmartPointer(&holder->targetHandle, (char**)&targetRef);
    guard.p = (char*)targetRef;
    if (targetRef) {
        Actor* actor = (Actor*)(*(char**)*ctx);  // src: GUESS (low) (object moved to the target position)
        float pos[3];  // src: GUESS (medium) (world position copied from targetRef)
        pos[0] = targetRef->data.location.x;
        pos[1] = targetRef->data.location.y;
        // Lift the actor 1000 units above the target so it does not clip into the ref.
        pos[2] = targetRef->data.location.z + 1000.0f;
        TESObjectREFR_SetLocationOnReference(actor, pos);
        TESObjectCELL* parentHandle = targetRef->parentCell;  // src: GUESS (low)
        TESWorldSpace* group = targetRef->GetWorldSpace();  // src: GUESS (low)
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            Struct_140667100* mapData = (Struct_140667100*)TaskQueueInterface_pInstance;  // src: GUESS (low)
            float scale = ((float (*)(void*, int))(*(const Actor_vtbl**)(actor))->GetHeading)(actor, 0);  // src: GUESS (low)
            TaskQueueInterface_QueueActorSetPosition(mapData, actor, pos, scale, 0);
        } else {
            (*(const Actor_vtbl**)(actor))->SetPosition(actor, pos, true);
        }
        actor->StartFlight(2);
        actor->MoveRefToNewSpace((long long*)parentHandle, (long long*)group);
        long long oldHandle = (long long)holder->owner;  // src: GUESS (medium)
        if (oldHandle) {
            holder->owner = 0;
            // Release the previously held handle; destroy it when this was the last reference.
            long remaining = _InterlockedExchangeAdd((volatile long*)(oldHandle + 8), -1);  // src: GUESS (medium)
            if (remaining == 1)
                ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
            guard.p = (char*)targetRef;
        }
    }
    return 0;
}

// sub_14046d6b0  name: BGSProcedureFlightGrab::InitActorAnimPose  // src: FO4_PDB (order: between 14046d520 and 14046d6e0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 38, here 38)
// sub_14046d6b0: if sub_140673b40(**a2) then set byte [a2[1]+0x18]=1; returns the flag/pointer.
long long BGSProcedureFlightGrab::InitActorAnimPose(Struct_14046d6b0* entry /* src: GUESS (low) */) {
    SKD_FN(14046d6b0);
    long long result;  // src: GUESS (low) (return value: flag or target pointer)
    unsigned char found = Actor_DoesFly((char*)*(void**)entry->unk00);  // src: GUESS (medium) (boolean result of the callee)
    if (found) {
        // entry[1] is the object whose byte at +0x18 is set to 1
        char* target = (char*)entry->execState;  // src: GUESS (low) (only shape known: byte at +0x18)
        target[0x18] = 1;
        result = (long long)target;
    } else {
        result = found;
    }
    return result;
}

// sub_14046e740  name: BGSProcedureFlightGrab::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFlightGrab@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFlightGrab)
// sub_14046e740: BGSProcedureFlightGrab scalar deleting dtor (vtbl store, base dtor, conditional sized delete 0x38).
BGSProcedureFlightGrab* BGSProcedureFlightGrab::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14046e740);
    // Store the vtable pointer for this class before running the base destructor.
    *(void**)this = BGSProcedureFlightGrab_vftable;
    this->Destruct();
    // Bit 0 set means the scalar deleting destructor should free the object.
    if ((deleteFlag & 1) != 0) {
        typedef void (*DelFn)(void*, unsigned int);
        ((DelFn)operator_delete_sized)(this, 0x38u);
    }
    return this;
}

// sub_14046d710  name: BGSProcedureFlightGrab::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureFlightGrab@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// FlightGrab procedure factory: TLS-gated one-time init, table build, vftable registration, atexit.
// static
void BGSProcedureFlightGrab::InitSDM() {
    SKD_FN(14046d710);
    char* tmpStr;  // src: GUESS (low)
    char* strOut;  // src: GUESS (low)
    {
        // scope guard: releases the temporary string returned by sub_140eb0f90
        Tmp g = {(char**)&tmpStr};
        char* strPtr = (char*)BSFixedString_ctor_b0f90(&tmpStr, str_FlightGrab);  // src: GUESS (low)
        BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureFlightGrabParamTypes_ProcedureTypeName, strPtr);
    }
    // per-thread counter slot, indexed from the TLS array
    int* tlsCounter = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08);  // src: GUESS (medium)
    if (BGSProcedureFlightGrab_InitSDM_guard > *tlsCounter) {
        crt_Init_thread_header(&BGSProcedureFlightGrab_InitSDM_guard);
        if (BGSProcedureFlightGrab_InitSDM_guard == -1) {
            if (BGSProcedurePatrol_InitSDM_guard > *tlsCounter) {
                crt_Init_thread_header(&BGSProcedurePatrol_InitSDM_guard);
                if (BGSProcedurePatrol_InitSDM_guard == -1) {
                    // one-time table build: zero 0x1820 bytes, then set header fields
                    crt_memset(BGSProcedurePatrol_InitSDM_static_data_2, 0, 0x1820);
                    *(unsigned long long*)((Struct_14046d710_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->unk04 = 0;
                    ((Struct_14046d710_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->freeCount = 0;
                    ((Struct_14046d710_DAT_1431eae18*)BGSProcedurePatrol_InitSDM_static_data_2)->sentinel = BGSProcedurePatrol_InitSDM_static_data;
                    *(unsigned long long*)BGSProcedurePatrol_InitSDM_static_qword_2 = 0;
                    crt_atexit(dtor_14178b3f0);
                    crt_Init_thread_footer(&BGSProcedurePatrol_InitSDM_guard);
                }
            }
            strOut = g_AutoRegisterFactory_BSFixedString_IProcedure_256_10;
            ((unsigned long long (*)(void*, void*, void*, void*))BSTScatterTable_InsertOrAssign_5c9f0)(
                BGSProcedurePatrol_InitSDM_static_data_2, BGSProcedureTyped_kProcedureFlightGrabParamTypes_ProcedureTypeName, &strOut, &tmpStr);
            // register the vftable for the built procedure object
            *(void**)g_AutoRegisterFactory_BSFixedString_IProcedure_256_10 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_10;
            crt_atexit(dtor_14178b690);
            crt_Init_thread_footer(&BGSProcedureFlightGrab_InitSDM_guard);
        }
    }
}

// sub_14046d870  name: BGSProcedureFlightGrab::UpdateExecState  // src: FO4_PDB (order: between 14046d710 and 14046e260; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 400, here 416)
long long BGSProcedureFlightGrab::UpdateExecState(Struct_14045c070* args /* src: GUESS (low) */) {
    SKD_FN(14046d870);
    PackageProcedureState* rec = (PackageProcedureState*)args->execState;  // src: GUESS (medium) (record pointer, +8 holds type key)
    unsigned hi = rec->targetHandle;  // src: GUESS (medium) (type key word)
    unsigned idx = hi & 0xfffff;  // src: GUESS (medium) (table index from low 20 bits)
    hi &= 0x3f00000;
    Ent* slot = (Ent*)BSPointerHandleManager_5_HandleEntries + idx;  // src: GUESS (medium) (table entry)
    unsigned flags = slot->flags;  // src: GUESS (medium) (entry flags)
    if ((flags & 0x4000000) == 0 || (flags & 0x3f00000) != hi ||
        ((slot->ptr[2] >> 11) != idx)) {
        char* found = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (void*)args->params->packageData);  // src: GUESS (medium) (lookup result)
        if (found) {
            char* iface = found - 8;  // src: GUESS (medium) (interface base)
            if (found != (char*)8) {
                void** ap = (void**)args->params;  // src: GUESS (low) (argument block)
                void* key[2];  // src: GUESS (low) (lookup key copy)
                Opaque_14046d870_tmpA* tmpA;  // src: GUESS (low) (scratch)
                Opaque_14046d870_tmpB* tmpB;  // src: GUESS (low) (scratch)
                key[0] = ap[0];
                key[1] = ((Struct_14045c6b0*)ap)->unk08;
                for (char* outBuf = (char*)&tmpA;; outBuf = (char*)&tmpB) {  // src: GUESS (low) (alternating out buffer)
                    int* keyPtr = ((int* (*)(char*, char*, void*))(*(const IAITarget_vtbl**)iface)->GetObjectA)(iface, outBuf, key);  // src: GUESS (medium) (returned key pointer); class: GUESS (confidence: medium) (read, not recorded)
                    unsigned bits = *keyPtr;  // src: GUESS (medium) (new type key)
                    rec->targetHandle = bits;
                    unsigned idx2 = bits & 0xfffff;  // src: GUESS (medium) (table index)
                    unsigned maskBits = bits & 0x3f00000;  // src: GUESS (medium) (masked type bits)
                    Ent* slot2 = (Ent*)BSPointerHandleManager_5_HandleEntries + idx2;  // src: GUESS (medium) (table entry)
                    unsigned flags2 = slot2->flags;  // src: GUESS (medium) (entry flags)
                    if ((flags2 & 0x4000000) != 0 && (flags2 & 0x3f00000) == maskBits &&
                        ((slot2->ptr[2] >> 11) == idx2))
                        break;
                    if (!(bool)((IAITarget*)iface)->GetHasFurtherTargets())  // class: GUESS (confidence: medium) (read, not recorded)
                        break;
                    ((IAITarget*)iface)->GetCount();  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
    }
    Struct_14046d870_entry* entryOut = 0;  // src: GUESS (medium) (out param for lookup)
    BSPointerHandleManagerInterface_GetSmartPointer(&rec->targetHandle, (char**)&entryOut);
    Struct_14046d870_entry* entry = entryOut;  // src: GUESS (medium) (refcounted entry)
    long long retVal = 0;  // src: GUESS (medium) (return value)
    if (!entry || ((entry->formFlags >> 11) & 1) ||
        (retVal = (unsigned char)(unsigned char)((TESObjectREFR*)entry)->IsDead(0),
         (unsigned char)retVal)) {
        Struct_14046d870_owner* owner = (Struct_14046d870_owner*)args->params->processingActor;  // src: GUESS (medium) (owning object)
        retVal = owner->lifeState & 0x1c0000;
        if (retVal != 0x180000)
            BGSProcessContext_SetNodeFailed((char*)args);
    }
    if (entry) {
        long prevCount = _InterlockedExchangeAdd(&entry->handleRefCount, -1);  // src: GUESS (medium) (refcount before decrement)
        retVal = (unsigned)(prevCount - 1);
        if ((retVal & 0x3ff) == 0)
            ((NiRefObject*)&entry->handleRefObject)->DeleteThis();
    }
    return retVal;  // src: GUESS (low)
}

// sub_14046d6e0  name: BGSProcedureFlightGrab::Process  // src: LE_MAP (?Process@BGSProcedureFlightGrab@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureFlightGrab)
// sub_14046d6e0: dispatches on (*context)->field_34 to sub_14046da20 (0..1) or sub_14046de80 (2..3)
void BGSProcedureFlightGrab::Process_14046d6e0(Struct_14045c070* context /* src: GUESS (medium) */) {
    SKD_FN(14046d6e0);
    switch (((Struct_14046d6e0_unk00*)context->params)->processLevel) {
    case 0:
    case 1:
        BGSProcedureFlightGrab_ProcessHigh(this, context);
        break;
    case 2:
    case 3:
        BGSProcedureFlightGrab_ProcessLow(this, context);
        break;
    default:
        break;
    }
}

// sub_14046da20  name: BGSProcedureFlightGrab::ProcessHigh  // src: FO4_PDB (order: between 14046d870 and 14046de80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1101, here 1110)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14046da20: actor movement/combat package state update and procedure instantiation
void BGSProcedureFlightGrab::ProcessHigh(Struct_14045c070* args /* src: GUESS (low) */) {
    SKD_FN(14046da20);
    Actor* actor = (Actor*)(*(char**)args->params);  // src: GUESS (high) actor from args[0]
    PackageProcedureState* state = (PackageProcedureState*)args->execState;  // src: GUESS (medium) per-actor package state
    if (actor->currentProcess == nullptr) {
        return;
    }

    ((long long (*)(char* a1, void** a2))BGSProcedureFlightGrab_UpdateExecState)((char*)this, (void**)args);

    HandleGuard_14046da20 handleGuard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&state->targetHandle, &handleGuard.p);  // src: GUESS (low)

    if (handleGuard.p && Actor_DoesFly((char*)actor)) {
        if (state->flags) {
            if (actor->Get3D2()) {
                state->flags = 0;
                actor->StartFlight(2);
                RefObj* owner = (RefObj*)state->owner;
                if (owner) {
                    state->owner = nullptr;
                    if (_InterlockedExchangeAdd(&owner->refCount, -1) == 1) {
                        ((PolymorphicObject*)owner)->DeletingDtor(1);
                    }
                }
            }
        }

        uint32_t lifeState = actor->actorState1.lifeState;
        if (state->isWaitingForLifeStateChange) {
            if ((lifeState & 0x1C0000) != 0x180000) {
                BGSProcessContext_SetNodeSucceeded(args);
                state->isWaitingForLifeStateChange = 0;
                RefObj* owner = (RefObj*)state->owner;
                if (owner) {
                    state->owner = nullptr;
                    if (_InterlockedExchangeAdd(&owner->refCount, -1) == 1) {
                        ((PolymorphicObject*)owner)->DeletingDtor(1);
                    }
                }
            }
        } else {
            uint32_t lifeStateBits = lifeState & 0x1C0000;
            if (!lifeStateBits || lifeStateBits == 0x140000) {
                actor->InitiateGetUpPackage();
            } else {
                bool shouldInstantiate = true;  // src: GUESS (low) cleared when an existing procedure is kept
                RefObj* owner = (RefObj*)state->owner;
                if (owner) {
                    int requestType = ((int (*)(RefObj*))(*(const NiRefObject_vtbl**)owner)->DeleteThis)(owner);
                    if (requestType == PathingRequestFlyAction_GetClassType()) {
                        RefObj* refObj = *(RefObj**)Actor_QMovementControllerNPC((char*)actor);
                        RefObj* saved = refObj;
                        if (refObj) {
                            _InterlockedIncrement(&refObj->refCount);
                            refObj = saved;
                        }
                        if (refObj) {
                            IMovementQueryPathingState* flyAction = (IMovementQueryPathingState*)(char*)((IMovementControllerRegisterInterface*)refObj)->GetInterface_3((void*)IMovementQueryPathingState_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
                            char* flyActionPtr = (char*)flyAction;
                            if (flyAction) {
                                RefObj* requestOwner = nullptr;
                                flyAction->GetCurrentRequest(&requestOwner);
                                RefObj* heldOwner = requestOwner;
                                if (requestOwner && (RefObj*)state->owner == requestOwner) {
                                    if (((unsigned int (*)(char*, RefObj**))(*(const IMovementQueryPathingState_vtbl**)flyActionPtr)->DidRequestComplete)(flyActionPtr, &requestOwner) == 1 &&  // class: GUESS (confidence: medium) (read, not recorded)
                                        (actor->actorState1.lifeState & 0x1C0000) == 0x180000) {
                                        shouldInstantiate = false;
                                        state->isWaitingForLifeStateChange = 1;
                                    } else {
                                        shouldInstantiate = ((unsigned int (*)(char*, RefObj**))(*(const IMovementQueryPathingState_vtbl**)flyActionPtr)->DidRequestFail)(flyActionPtr, &requestOwner) == 1;  // class: GUESS (confidence: medium) (read, not recorded)
                                    }
                                    heldOwner = requestOwner;
                                }
                                if (heldOwner) {
                                    if (_InterlockedExchangeAdd(&heldOwner->refCount, -1) == 1) {
                                        ((PolymorphicObject*)heldOwner)->DeletingDtor(1);
                                    }
                                    refObj = saved;
                                }
                            }
                        }
                        if (refObj) {
                            if (_InterlockedExchangeAdd(&refObj->refCount, -1) == 1) {
                                ((PolymorphicObject*)saved)->DeletingDtor(1);
                            }
                        }
                    }
                }

                if (shouldInstantiate) {
                    unsigned* tagSlot = &core1_tlsAllocTag;
                    unsigned oldTag = *tagSlot;
                    *tagSlot = 0x4E;

                    BGSAIOperationsMeter_LogPathing(BGSAIOperationsMeter_pInstance);

                    ProcObj* procObj = new ProcObj();
                    if (procObj) {
                        _InterlockedIncrement(&procObj->refCount);
                    }

                    ProcObj* requestHolder = procObj;
                    if (procObj) {
                        _InterlockedIncrement(&procObj->refCount);
                    }

                    TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&actor->parentCell);
                    TESWorldSpace* worldSpace = actor->GetWorldSpace();
                    actor->BuildRequest(&requestHolder, &actor->data.location, cell, worldSpace, -1.0f, nullptr);
                    ReleaseRef((RefObj*)requestHolder);

                    unsigned actorHandle;
                    ((Struct_14046da20_procObj*)procObj)->actorHandle = *actor->GetHandle(&actorHandle);
                    ((Struct_14046da20_procObj*)procObj)->flyState = 0x46;

                    unsigned targetRefHandle;
                    ((Struct_14046da20_procObj*)procObj)->targetHandle = *((TESObjectREFR*)handleGuard.p)->GetHandle(&targetRefHandle);  // src: GUESS (low)

                    Struct_14046da20_v23* indexedEntryResolved = (Struct_14046da20_v23*)((char* (*)(char* a1, unsigned int a2, void* a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 1, *(void**)&args->params->packageData);
                    uint8_t flag = 0;
                    if (indexedEntryResolved) {
                        flag = (indexedEntryResolved->flags >> 1) & 1;
                    }
                    ((Struct_14046da20_procObj*)procObj)->unk158 = flag;

                    Opaque_14046da20_v32* goalHolder = (Opaque_14046da20_v32*)procObj;
                    _InterlockedIncrement(&procObj->refCount);
                    bool goalSet = Actor_SetPathfindingGoal_a56b0(actor, (char**)&goalHolder);
                    ReleaseRef0((RefObj*)goalHolder);

                    if (goalSet) {
                        RefObj* reloadedOwner = (RefObj*)state->owner;
                        _InterlockedIncrement(&procObj->refCount);
                        state->owner = procObj;
                        ReleaseRef(reloadedOwner);
                    }

                    if (_InterlockedExchangeAdd(&procObj->refCount, -1) == 1) {
                        ((PolymorphicObject*)procObj)->DeletingDtor(1);
                    }

                    *tagSlot = oldTag;
                }
            }
        }
    }
}

// sub_14046de80  name: BGSProcedureFlightGrab::ProcessLow  // src: FO4_PDB (order: between 14046d710 and 14046e260; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 923, here 927)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14046de80: actor package / combat target procedure setup and registration
void BGSProcedureFlightGrab::ProcessLow(Struct_14045c070* args /* src: GUESS (low) */) {
    SKD_FN(14046de80);
    Actor* actor = (Actor*)(*(char**)args->params);  // src: GUESS (medium)
    PackageProcedureState* pkgData = (PackageProcedureState*)args->execState;  // src: GUESS (low)
    if (actor->currentProcess == nullptr) {
        return;
    }

    ((long long (*)(BGSProcedureFlightGrab* a1, void** a2))BGSProcedureFlightGrab_UpdateExecState)(this, (void**)args);

    HandleGuard_14046de80 hg((unsigned*)&pkgData->targetHandle);
    if (hg.p && Actor_DoesFly((char*)actor)) {
        unsigned flags = actor->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium)
        if (flags == 0 || flags == 0x140000) {
            actor->SetFlyState(2, 0, 0);
        }

        bool needNew = true;  // src: GUESS (medium)
        RefObj_14046de80* cur = (RefObj_14046de80*)pkgData->owner;  // src: GUESS (medium)
        if (cur) {
            unsigned typeId = (*(unsigned (**)(RefObj_14046de80*))(cur->vftable + 1))(cur);  // src: GUESS (medium)
            if (typeId == PathingRequestFly_GetClassType()) {
                SmartPtr movementRef(*(RefObj_14046de80**)Actor_QMovementControllerNPC((char*)actor));
                if (movementRef.p) {
                    void** subObj = (void**)(*(void* (**)(RefObj_14046de80*, void*))(movementRef.p->vftable + 3))(movementRef.p, IMovementQueryPathingState_TypeString);  // src: GUESS (low)
                    if (subObj) {
                        SmartPtr currentRef;
                        ((void (*)(void*, RefObj_14046de80**))((const IMovementQueryPathingState_vtbl*)((void**)*subObj))->GetCurrentRequest)(subObj, &currentRef.p);  // class: GUESS (confidence: medium) (read, not recorded)
                        if (currentRef.p && (RefObj_14046de80*)pkgData->owner == currentRef.p) {
                            unsigned res = ((unsigned (*)(void*, RefObj_14046de80**))((const IMovementQueryPathingState_vtbl*)((void**)*subObj))->DidRequestComplete)(subObj, &currentRef.p);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                            if (res == 1) {
                                needNew = false;
                                Actor* target = (Actor*)((hg.p[0x1A] == 0x3E) ? hg.p : nullptr);  // src: GUESS (low)
                                if (target) {
                                    target->Kill(nullptr, 0.0f, res, 0);
                                }
                                BGSProcessContext_SetNodeSucceeded(args);
                            } else {
                                unsigned res2 = ((unsigned (*)(void*, RefObj_14046de80**))((const IMovementQueryPathingState_vtbl*)((void**)*subObj))->DidRequestFail)(subObj, &currentRef.p);  // class: GUESS (confidence: medium) (read, not recorded)
                                needNew = (res2 == 1);
                            }
                        }
                    }
                }
            }
        }

        if (needNew) {
            TagScope ts(0x4E);
            RefObj_14046de80* newObj = (RefObj_14046de80*)new NewPkgObj();  // src: GUESS (medium)
            SmartPtr spNew(newObj);

            unsigned tmp;  // src: GUESS (low)
            newObj->unk100 = *actor->GetHandle(&tmp);

            RefObj_14046de80* oldObj = (RefObj_14046de80*)pkgData->owner;  // src: GUESS (medium)
            if (newObj) {
                _InterlockedIncrement(&newObj->refCount);
            }
            pkgData->owner = newObj;
            if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
            }

            BGSAIOperationsMeter_LogPathing(BGSAIOperationsMeter_pInstance);

            {
                SmartPtr spArg1((RefObj_14046de80*)pkgData->owner);
                TESObjectREFR* handleBase = (TESObjectREFR*)(hg.p);  // src: GUESS (low)
                TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&handleBase->parentCell);  // src: GUESS (low)
                TESWorldSpace* worldSpace = handleBase->GetWorldSpace();  // src: GUESS (low)
                actor->BuildRequest(&spArg1.p, &handleBase->data.location, cell, worldSpace, kFloat_Max, nullptr);
            }

            Struct_14046de80_bytePtr* bytePtr = (Struct_14046de80_bytePtr*)((Struct_14046de80_owner*)pkgData->owner)->pathingFlags;  // src: GUESS (low)
            bytePtr->pathingFlags = (bytePtr->pathingFlags & 0xFE) | 2;

            {
                SmartPtr spArg2((RefObj_14046de80*)pkgData->owner);
                Actor_SetPathfindingGoal_a56b0(actor, (char**)&spArg2.p);
            }
        }
    }
}
