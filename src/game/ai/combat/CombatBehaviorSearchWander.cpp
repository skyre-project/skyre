// CombatBehaviorSearchWander: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorSearchWander.h
#include "types/CombatBehaviorSearchWander.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/CombatPath.h"
#include "types/TESRace.h"
#include "types/MemoryManager.h"
#include "types/PathingLockData.h"
#include "types/Actor.h"
#include "types/BSPathingRequest.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names
namespace {
// Struct_1408c7430_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7430_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7430_unk158) == 0x28, "Struct_1408c7430_unk158 layout");
}
namespace {
// Struct_1408c7430_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7430_tls {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7430_tls) == 0x160, "Struct_1408c7430_tls layout");
}
namespace {
// Struct_1408c7430_combatCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7430_combatCtx {
    unsigned char _pad_0[0xE0];
    void* searchData;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c7430_combatCtx) == 0xE8, "Struct_1408c7430_combatCtx layout");
}
namespace {
// Struct_1408c7430_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7430_obj2 {
    unsigned char _pad_0[0xBA];
    unsigned short flags;  // BA  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_1408c7430_obj2) == 0xC0, "Struct_1408c7430_obj2 layout");
}
namespace {
// Struct_1408c7430_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c7430_ctrl {
    unsigned char _pad_0[0x28];
    unsigned int actorHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actorPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7430_ctrl) == 0xD8, "Struct_1408c7430_ctrl layout");
}
extern "C" unsigned int _tls_index;
extern "C" char vtbl_141964b18[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" PathingLockData* PathingLockData_ctor_e2480(char* self, unsigned* idp, unsigned char flag);  // 1404e2480
extern "C" void* CombatSearchLockData_delete(void* self, char releaseFlag);  // 1408cbf60
extern "C" long long CombatPath_Create_cdfe0(Actor* self, int* srcSnap, void* srcBytes, void* a4, unsigned int a5);  // 1408cdfe0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long BSPathingLOSMap_dtor(char* self);  // 141202c70
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
// 1415a743c
namespace {

static __forceinline char* get_tls_6a0() {
    char** tls = (char**)__readgsqword(0x58);
    return *(char**)(tls[_tls_index] + 0x6a0);
}

struct HandleLookup {
    unsigned int h;
    char* p;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if ((_InterlockedDecrement(rc) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct SearchCtx {
    int id;
    int pad0;
    char* unk8;
    long long unk10;
    int unk18;
    int pad1c;
    char* unk20;
    long long unk28;

    __forceinline SearchCtx(int i, char* u8) : id(i), unk8(u8), unk10(0), unk18(0), unk20(nullptr), unk28(0) {
        if (u8) {
            _InterlockedIncrement((volatile long*)(u8 + 0x80));
        }
    }
    __forceinline ~SearchCtx() {
        char* p20 = unk20;
        if (p20) {
            if (_InterlockedExchangeAdd((volatile long*)(p20 + 0x70), -1) == 1) {
                BSPathingLOSMap_dtor(p20);
                operator_delete_sized(p20, 0x78);  // retail: mov edx,0x78 (sized delete)
            }
        }
        char* p8 = unk8;
        if (p8) {
            if (_InterlockedExchangeAdd((volatile long*)(p8 + 0x80), -1) == 1) {
                ((PolymorphicObject*)p8)->DeletingDtor(1);
            }
        }
    }
};

struct TempStr {
    long long a;
    short b;
    char pad;
    char c;
};

struct LockData {
    void* vtbl;
    volatile long rc;
    char pad[0x48 - 0x10];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x48);
    }

    __forceinline LockData() {
        char* t = get_tls_6a0();
        char* p1 = *(char**)(*(char**)(t + 0x158) + 0x20);
        unsigned int id = *(unsigned int*)(p1 + 0x28);
        PathingLockData_ctor_e2480((char*)this, &id, 1);
        *(void**)this = vtbl_141964b18;
    }
};

struct NiPtr {
    char* p;
    __forceinline NiPtr(char* ptr = nullptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 8));
        }
    }
    __forceinline NiPtr(const NiPtr& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 8));
        }
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
namespace {
// Struct_1408c7860_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7860_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7860_oldRef) == 0xC, "Struct_1408c7860_oldRef layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
// Struct_1408c77b0_obj_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408c77b0_obj::unk00; class not known)
struct Struct_1408c77b0_obj_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408c77b0_obj_unk00) == 0x18, "Struct_1408c77b0_obj_unk00 layout");
}
namespace {
// Struct_1408c77b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c77b0_obj {
    Struct_1408c77b0_obj_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c77b0_obj) == 0x8, "Struct_1408c77b0_obj layout");
}
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* thread /* src: GUESS (medium) */, void* flag /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(void* nodeObj /* src: GUESS (medium) */);  // 1408d8da0
extern "C" unsigned int DAT_14369a278;

// sub_1408c7430  name: CombatBehaviorSearchWander::Enter  // src: FO4_PDB (order: between 1408c7380 and 1408c8990; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 763, here 877)
// sub_1408c7430: initializes combat search lock data on actor combat controller
void CombatBehaviorSearchWander::Enter() {
    SKD_FN(1408c7430);
    s64* lock /* src: GUESS (medium) */ = (s64*)this;
    Struct_1408c7430_tls* tls = (Struct_1408c7430_tls*)get_tls_6a0();  // src: GUESS (medium)
    Struct_1408c7430_ctrl* ctrl = (Struct_1408c7430_ctrl*)((Struct_1408c7430_unk158*)tls->controller)->context;  // src: GUESS (medium)
    HandleLookup hl;
    if (ctrl->useActorPointers != 0) {
        hl.p = (char*)ctrl->actorPointer;
        hl.h = 0;
    } else {
        hl.h = ctrl->actorHandle;
        hl.p = nullptr;
    }

    RefGuard ref;
    if (hl.h != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hl.h, &ref.p);
        hl.p = ref.p;
        tls = (Struct_1408c7430_tls*)get_tls_6a0();
    }
    Actor* actor = (Actor*)(hl.p);  // src: GUESS (medium)

    Struct_1408c7430_combatCtx* combatCtx = (Struct_1408c7430_combatCtx*)*(char**)((Struct_1408c7430_unk158*)tls->controller)->context;  // src: GUESS (low)
    unsigned int tmp_id;
    unsigned int actorId = *((Actor*)actor)->GetActorHandle(&tmp_id);  // src: GUESS (medium)
    SearchCtx ctx((int)actorId, (char*)combatCtx->searchData);

    TempStr ts;
    ts.a = 0;
    ts.b = 0;
    ts.c = 0;

    char dummy;
    long long searchRes = CombatPath_Create_cdfe0(actor, &ctx.id, &ts, &dummy, 1);  // src: GUESS (medium)

    long long old = *lock;
    if (old != searchRes) {
        if (searchRes) {
            _InterlockedIncrement((volatile long*)(searchRes + 8));
        }
        *lock = searchRes;
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }

    TESRace* fptr = actor->race;  // src: GUESS (low)
    bool cond = ((fptr->data.flags >> 20) & 1) != 0;  // src: GUESS (low)

    // only build a LockData when the flag bit at +0x108 is set
    NiPtr arg = cond ? NiPtr(NiPtr(nullptr)) : NiPtr(NiPtr((char*)new LockData()));  // src: GUESS (medium)
    CombatPath* cur = (CombatPath*)(*lock);  // src: GUESS (medium)
    BSPathingRequest* obj = (BSPathingRequest*)cur->GetRequest();  // src: GUESS (low)
    obj->SetActorLockData((Struct_1411cbe20*)&arg.p);

    cur = (CombatPath*)(*lock);
    Struct_1408c7430_obj2* obj2 = (Struct_1408c7430_obj2*)cur->GetRequest();  // src: GUESS (low)
    obj2->flags |= 1;

    CombatPath_Start((long long*)(*lock));
}

// sub_1408c7860  name: CombatBehaviorSearchWander::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorSearchWander@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
void* CombatBehaviorSearchWander::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c7860);
    volatile long** refSlot /* src: GUESS (medium) */ = (volatile long**)this;
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_1408c7860_oldRef* oldRef = (Struct_1408c7860_oldRef*)*refSlot;  // src: GUESS (medium)
    // Refcount lives at +8 of the object; it is bumped for the new ref and dropped for the old one.
    if (*refSlot != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(&newRef->_refCount));
        *refSlot = (volatile long*)newRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldRef->unk00)->DeleteThis)(&oldRef->unk00);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_1408c77b0  name: CombatBehaviorSearchWander::Update  // src: FO4_PDB (?Update@CombatBehaviorSearchWander@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 4.4 above the next one)
// sub_1408c77b0: dispatch on object type (+0x14); TLS slot +0x6A0 handler call
__int64 CombatBehaviorSearchWander::Update() {
    SKD_FN(1408c77b0);
    Struct_1408c77b0_obj* obj /* src: GUESS (medium) */ = (Struct_1408c77b0_obj*)this;
    CombatPath_Update(obj->path);
    int objType = obj->path->unk14;  // src: GUESS (medium) (type field at +0x14)
    if (objType == 5) {
        char* thread = *(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0);  // src: GUESS (medium) (TLS slot +0x6A0)
        CombatBehaviorThread_SetStatus(thread, (char*)(unsigned char)1);
        CombatBehaviorThread_Ascend(thread);
        return 0;
    }
    unsigned int typeIndex = objType - 1;  // src: GUESS (low)
    if (typeIndex > 2) {
        char* thread = *(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0);  // src: GUESS (medium) (TLS slot +0x6A0)
        CombatBehaviorThread_Ascend(thread);
        return 0;
    }
    return typeIndex;
}
