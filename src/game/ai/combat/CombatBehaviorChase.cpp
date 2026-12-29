// CombatBehaviorChase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorChase.h
#include "types/CombatBehaviorChase.h"
#include "types/CombatTargetLocationSearchResult.h"
#include "types/CombatPath.h"
#include "types/CombatApproachTargetSpeedController.h"
#include "types/MemoryManager.h"
#include "types/CombatTargetLocationSearch.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/Struct_140882010.h"
#include "types/Struct_14055f110.h"
#include "types/Struct_1408d3930.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "ref_release.h"
#include "types/CombatAimController.h"

namespace {
// Struct_1408980d0_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408980d0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140897b80_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140897b80_unk20 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
}

namespace {
// Struct_1408980d0_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408980d0_x20 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}
namespace {
}
namespace {
// Struct_140897b80_unk158_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140897b80_unk158_2 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140897b80_unk158_2) == 0x28, "Struct_140897b80_unk158_2 layout");
}
namespace {
struct Struct_140897b80_state3;
}
namespace {
// Struct_140897b80_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140897b80_unk158 {
    unsigned char _pad_0[0x20];
    Struct_140897b80_state3* unk20;  // 20
};
static_assert(sizeof(Struct_140897b80_unk158) == 0x28, "Struct_140897b80_unk158 layout");
}
namespace {
// Struct_140897b80_curCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140897b80_curCtx {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140897b80_curCtx) == 0x160, "Struct_140897b80_curCtx layout");
}
namespace {
// Struct_140897b80_combatCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140897b80_combatCtx {
    unsigned char _pad_0[0x158];
    Struct_140897b80_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_140897b80_combatCtx) == 0x160, "Struct_140897b80_combatCtx layout");
}
namespace {
// Struct_140897b80_res28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140897b80_res28 {
    unsigned char _pad_0[0x104];
    unsigned int unk104;  // 104
};
static_assert(sizeof(Struct_140897b80_res28) == 0x108, "Struct_140897b80_res28 layout");
}
namespace {
struct Struct_140897b80_subState;
}
namespace {
// Struct_140897b80_state3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140897b80_state3 {
    unsigned char _pad_0[0x10];
    Struct_140897b80_subState* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_140897b80_state3) == 0xE0, "Struct_140897b80_state3 layout");
}
namespace {
// Struct_140897b80_subState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatInventory at the same offsets
struct Struct_140897b80_subState {
    unsigned char _pad_0[0x19C];
    float maxRange;                       // 19C
    float optimalMinRange;                       // 1A0
    unsigned char _pad_1A4[0x4];
};
static_assert(sizeof(Struct_140897b80_subState) == 0x1A8, "Struct_140897b80_subState layout");
}
extern "C" unsigned int _tls_index;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" volatile long DAT_14331c620;
extern "C" float DAT_1420a2338;
extern "C" float DAT_1420a1f00;
extern "C" void* vtbl_1417fffb8[];
extern "C" void* vtbl_14195a878[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" CombatTargetLocationSearchResult* CombatTargetLocationSearchResult_ctor(CombatTargetLocationSearchResult* a1, void* a2);  // 14085a770
extern "C" bool CombatTargetMapUtilities_ReserveCurrentLocation(float* a1, TESObjectREFR* a2, volatile long** a3);  // 14085ca40
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, Actor* b);  // 14086a730
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void* CreateFindTargetLocationCombatPath_875c0(void* a1, void* a2, void* a3, void* a4, unsigned int a5);  // 1408875c0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void NiPointerAssign_d9500(long long* p, void* ctrl);  // 1408d9500
extern "C" char* CombatPathDestinationRef_ctor(char* a1, char* a2, float a3);  // 1408dbce0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
// 140cde250
namespace {

struct RefObject {
    void** vftable;
    volatile long refCount;
};

__forceinline void AssignRef(RefObject** slot, RefObject* val) {
    RefObject* old = *slot;
    if (old != val) {
        if (val) {
            _InterlockedIncrement(&val->refCount);
        }
        *slot = val;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((void (*)(RefObject*))((const NiRefObject_vtbl*)old->vftable)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}

struct NiPtrGuard {
    volatile long* ptr;
    __forceinline NiPtrGuard() : ptr(nullptr) {}
    __forceinline ~NiPtrGuard() {
        volatile long* p = ptr;
        if (p) refs::Release((NiRefObject*)p);
    }
};

struct HandleRefPair {
    char* ref;
    char* ptr;
    __forceinline ~HandleRefPair() {
        char* r = ref;
        if (r) {
            char* base = r + 0x20;
            refs::Release((BSHandleRefObject*)base);
        }
    }
};

struct PathGoal {
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint32_t unk18;
    RefObject* target;
    uint64_t unk28;
    __forceinline ~PathGoal() {
        RefObject* t = target;
        if (t) refs::Release((NiRefObject*)t);
    }
};

// Lazily initializes the memory manager once, then allocates from it.
__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

}
namespace {
// Struct_1408980d0_tls_6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408980d0_tls_6a0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_1408980d0_tls_6a0) == 0x160, "Struct_1408980d0_tls_6a0 layout");
}
namespace {
// Struct_1408980d0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408980d0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408980d0_vftable) == 0x10, "Struct_1408980d0_vftable layout");
}
namespace {
// Struct_1408980d0_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408980d0_params {
    unsigned char _pad_0[0x60];
    float unk60;  // 60
    unsigned char _pad_64[0x4];
    unsigned int unk68;  // 68
};
static_assert(sizeof(Struct_1408980d0_params) == 0x6C, "Struct_1408980d0_params layout");
}
// Opaque_1408980d0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408980d0_target;
namespace {
struct Struct_1408980d0_ctx;
}
namespace {
// Struct_1408980d0_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorChase at the same offsets
struct Struct_1408980d0_args {
    Struct_1408980d0_ctx* path;        // 00
    Struct_1408980d0_params* targetLocationSearch;     // 08
    void* targetLocationSearchResult;   // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorChase::spTargetLocationSearchResult)
};
static_assert(sizeof(Struct_1408980d0_args) == 0x18, "Struct_1408980d0_args layout");
}
namespace {
// Struct_1408980d0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408980d0_cur {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408980d0_cur) == 0x18, "Struct_1408980d0_cur layout");
}
namespace {
// Struct_1408980d0_ctx_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408980d0_ctx::unk30; class not known)
struct Struct_1408980d0_ctx_unk30 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408980d0_ctx_unk30) == 0x30, "Struct_1408980d0_ctx_unk30 layout");
}
namespace {
// Struct_1408980d0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408980d0_ctx {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x14];
    Struct_1408980d0_ctx_unk30* unk30;  // 30
};
static_assert(sizeof(Struct_1408980d0_ctx) == 0x38, "Struct_1408980d0_ctx layout");
}
extern "C" Struct_14055f110* ByteBuffer_ReserveAdvance(void** self, void** out, unsigned n);
extern "C" char BSTHashMap_Insert_644c0(void* a1, unsigned long long* a2, unsigned* a3);  // 1405644c0
extern "C" char CombatTargetLocationSearchResult_GetResult(char* a1, char** a2);  // 14085a890
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" bool CombatBehaviorContextFlankingMovement_CheckShouldStop(void* a1, float a2);  // 140896e80
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" void CombatPath_Stop(long long* self);  // 1408d91d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char DAT_1420b9ff0[];
extern "C" __declspec(thread) char* tls_6a0;
namespace {

struct RefObj {
    Struct_1408980d0_vftable* vftable;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((void(__fastcall*)(RefObj*))((const NiRefObject_vtbl*)p->vftable)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct Pair16 {
    char** base;
    unsigned int offset;
    unsigned int pad;
};

}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
namespace {
// Struct_1408983c0_oldSlot2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408983c0_oldSlot2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408983c0_oldSlot2) == 0xC, "Struct_1408983c0_oldSlot2 layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_140897b80  name: CombatBehaviorChase::Enter  // src: LE_MAP (?Enter@CombatBehaviorChase@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140897b80: initializes combat approach target speed/movement controllers and pathing request
void CombatBehaviorChase::Enter() {
    SKD_FN(140897b80);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_140897b80_combatCtx* combatCtx = (Struct_140897b80_combatCtx*)tlsBase->unk6A0;  // src: GUESS (medium)
    Struct_140897b80_state3* state1 = (combatCtx->unk158)->unk20;  // src: GUESS (low)

    struct {
        unsigned int handle;
        char* ptr;
    } h1, h2;

    // Pick the first handle: either the cached pointer (flag at +0xC8 set) or the raw handle at +0x28.
    if (state1->unkC8 != 0) {
        h1.ptr = (char*)state1->unkD0;
        h1.handle = 0;
    } else {
        h1.handle = state1->unk28;
        h1.ptr = nullptr;
    }

    HandleRefPair pair1;
    pair1.ref = nullptr;
    if (h1.handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h1.handle, &pair1.ref);
        h1.ptr = pair1.ref;
        combatCtx = (Struct_140897b80_combatCtx*)tlsBase->unk6A0;
    }
    pair1.ptr = h1.ptr;

    // Same resolution for the second handle, from the sibling state.
    Struct_140897b80_state3* state2 = (combatCtx->unk158)->unk20;  // src: GUESS (low)
    if (state2->unkC8 != 0) {
        h2.ptr = (char*)state2->unkD8;
        h2.handle = 0;
    } else {
        h2.handle = state2->unk2C;
        h2.ptr = nullptr;
    }

    HandleRefPair pair2;
    pair2.ref = nullptr;
    if (h2.handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h2.handle, &pair2.ref);
        h2.ptr = pair2.ref;
        combatCtx = (Struct_140897b80_combatCtx*)tlsBase->unk6A0;
    }
    pair2.ptr = h2.ptr;

    Struct_140897b80_state3* state3 = (combatCtx->unk158)->unk20;  // src: GUESS (low)
    Struct_140897b80_subState* subState = state3->unk10;  // src: GUESS (low)
    float distLimit = subState->maxRange;  // src: GUESS (medium)
    float speedOffset = subState->optimalMinRange;  // src: GUESS (medium)

    NiPtrGuard foundPath;
    Actor* targetPtr = (Actor*)(pair2.ptr);  // src: GUESS (medium)
    if (CombatUtilities_CalculateDistanceSquared_6a730(pair1.ptr, targetPtr) <= (distLimit * distLimit) &&
        CombatTargetMapUtilities_ReserveCurrentLocation((float*)pair1.ptr, targetPtr, &foundPath.ptr)) {
        // A path was found within range: swap it into the current context's slot.
        RefObject* newPath = (RefObject*)foundPath.ptr;  // src: GUESS (medium)
        char* curCtx = (char*)tlsBase->unk6A0;  // src: GUESS (medium)
        struct {
            char** base;
            uint32_t offset;
            uint32_t pad;
        } slotInfo = *(decltype(slotInfo)*)(curCtx + 0x128);

        RefObject** dstSlot = nullptr;  // src: GUESS (medium)
        if (slotInfo.base != nullptr) {
            dstSlot = (RefObject**)(*slotInfo.base + slotInfo.offset);
        }
        AssignRef(dstSlot, newPath);
        CombatBehaviorThread_Ascend((char*)tlsBase->unk6A0);
    } else {
        // No direct path: build the approach controllers and a new path request.
        CombatTargetLocationSearch* mem1 = (CombatTargetLocationSearch*)MMAlloc(0x78);  // src: GUESS (medium)
        RefObject* obj1 = mem1 ? (RefObject*)mem1->Construct((Actor*)pair1.ptr, (TESForm*)pair2.ptr, speedOffset) : nullptr;  // src: GUESS (medium)
        AssignRef(&*(RefObject**)&this->targetLocationSearch, obj1);

        CombatTargetLocationSearchResult* mem2 = (CombatTargetLocationSearchResult*)MMAlloc(0x20);  // src: GUESS (medium)
        RefObject* obj2 = mem2 ? (RefObject*)CombatTargetLocationSearchResult_ctor(mem2, *(RefObject**)&this->targetLocationSearch) : nullptr;  // src: GUESS (medium)
        AssignRef(&*(RefObject**)&this->targetLocationSearchResult, obj2);

        char localBuf[88];  // src: GUESS (low)
        CombatPathDestinationRef_ctor(localBuf, pair2.ptr, speedOffset);

        {
            PathGoal goal;
            goal.unk10 = 0;
            goal.unk18 = 0;
            RefObject* searchRef = *(RefObject**)&this->targetLocationSearch;  // src: GUESS (medium)
            goal.target = searchRef;
            if (searchRef) {
                _InterlockedIncrement(&searchRef->refCount);
            }
            goal.unk28 = 0;

            struct {
                u64 a;
                uint16_t b;
                uint8_t c;
                uint8_t d;
            } opt;
            opt.a = 0;
            opt.b = 0;
            opt.d = 0;

            RefObject* pathObj = (RefObject*)CreateFindTargetLocationCombatPath_875c0(pair1.ptr, &goal, &opt, localBuf, 1u);  // src: GUESS (medium)
            AssignRef(&((RefObject**)this)[0], pathObj);
        }

        // Start the path request via the path object's vtable slot 5.
        Struct_140897b80_res28* res28 = (Struct_140897b80_res28*)((char* (*)(void*))(*(const CombatPath_vtbl**)(((RefObject**)this)[0]))->GetRequest)(((RefObject**)this)[0]);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        res28->unk104 |= 4u;

        CombatApproachTargetSpeedController* mem3 = (CombatApproachTargetSpeedController*)MMAlloc(0x30);  // src: GUESS (medium)
        if (mem3) {
            float extra = fCombatFlankingStalkRange;  // src: GUESS (low)
            Struct_140897b80_curCtx* curCtx = (Struct_140897b80_curCtx*)tlsBase->unk6A0;  // src: GUESS (medium)
            uint32_t handleVal = ((Struct_140897b80_unk20*)(((Struct_140897b80_unk158_2*)curCtx->unk158)->unk20))->unk2C;  // src: GUESS (low)
            *(void***)mem3 = vtbl_1417fffb8;
            mem3->_refCount = 0;
            _InterlockedIncrement(&NiRefObject_ms_uiObjects);
            *(void***)mem3 = vtbl_14195a878;
            mem3->refHandle = handleVal;
            mem3->slowdownRange = speedOffset;
            mem3->fullSpeedDistance = extra + speedOffset;
            *(uint32_t*)&mem3->distanceToGoal = 0x7F7FFFFFu;
            *(uint64_t*)&mem3->maxSpeedType = 4;
            *(uint64_t*)&mem3->updateTimerDelay = 0;
        }
        NiPointerAssign_d9500((long long*)((RefObject**)this)[0], mem3);
        CombatPath_Start((long long*)((RefObject**)this)[0]);

        CombatTrackTargetAimController* mem4 = (CombatTrackTargetAimController*)MMAlloc(0x50);  // src: GUESS (medium)
        RefObject* obj4 = mem4 ? (RefObject*)mem4->Construct((CombatController*)state3, 2, fCombatCloseRangeTrackTargetDistance, 0) : nullptr;  // src: GUESS (medium)
        AssignRef(&*(RefObject**)&this->aimController, obj4);

        // Kick the controller at vtable slot 8.
        ((void (*)(void*))(*(const CombatAimController_vtbl**)(*(RefObject**)&this->aimController))->Update)(*(RefObject**)&this->aimController);
    }
}

// sub_1408980d0  name: CombatBehaviorChase::Update  // src: LE_MAP (matched by hand, confidence: high: vtable slot of the function that jumps to it; CombatBehaviorChase::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorChase> jumps to it)
// sub_1408980d0: updates TLS render/shader state, scatter-table entry for DAT_1420b9ff0, and dispatches state commit
void CombatBehaviorChase::Update() {
    SKD_FN(1408980d0);
    Struct_1408980d0_args* args /* src: GUESS (medium) */ = (Struct_1408980d0_args*)this;
    CombatPath_Update((char*)args->path);

    RefGuard guard;  // src: GUESS (medium) RAII holder for a refcounted object

    Struct_1408980d0_ctx* ctx = args->path;  // src: GUESS (low) args[0] record, shape only
    if (ctx->unk18 == 1 &&
        ((ctx->unk14 - 1) & 0xFFFFFFFD) != 0 &&
        CombatTargetLocationSearchResult_GetResult((char*)args->targetLocationSearchResult, (char**)&guard.p)) {
        RefObj* newObj = guard.p;  // src: GUESS (medium) object returned by sub_14085a890
        Pair16 tmp = *(Pair16*)((Struct_1408980d0_tls_6a0*)tls_6a0)->unk128;  // src: GUESS (low) TLS slot descriptor
        RefObj** slot = tmp.base ? (RefObj**)(*tmp.base + tmp.offset) : nullptr;  // src: GUESS (medium) TLS slot holding a ref
        RefObj* oldObj = *slot;  // src: GUESS (medium) previous occupant of the slot
        if (oldObj != newObj) {
            if (newObj) {
                _InterlockedIncrement(&newObj->refCount);
            }
            *slot = newObj;
            if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                ((void(__fastcall*)(RefObj*))((const NiRefObject_vtbl*)oldObj->vftable)->DeleteThis)(oldObj);  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }

    ctx = args->path;
    if (ctx->unk14 - 1 <= 2 &&
        (*(unsigned char*)&ctx->unk30->unk2C & 1) != 0) {
        Struct_1408980d0_params* params = args->targetLocationSearch;  // src: GUESS (medium) float at +0x60 read here
        Pair16 tmp = *(Pair16*)((Struct_1408980d0_tls_6a0*)tls_6a0)->unk128;  // src: GUESS (low) TLS slot descriptor
        Opaque_1408980d0_target* target = (Opaque_1408980d0_target*)(tmp.base ? (void*)(*tmp.base + tmp.offset) : nullptr);  // src: GUESS (medium) object passed to ValidateFlankPath
        if (CombatBehaviorContextFlankingMovement_CheckShouldStop(target, params->unk60)) {
            CombatPath_Stop((long long*)args->path);
        }
    }

    ctx = args->path;
    unsigned int state = ctx->unk14;  // src: GUESS (medium) state field at +0x14
    if (state == 5) {
        Struct_1408980d0_params* params = args->targetLocationSearch;  // src: GUESS (medium) same param block as above
        if (params->unk68 != 2) {
            float val = params->unk60;  // src: GUESS (medium) float param at +0x60
            Struct_1408d3930* tbl = (Struct_1408d3930*)((Struct_1408980d0_x20*)(((Struct_1408980d0_unk158*)(((Struct_1408980d0_tls_6a0*)tls_6a0)->unk158))->unk20))->unk18;  // src: GUESS (low) hash table in TLS chain

            unsigned int hash = 0;  // src: GUESS (medium) hash of DAT_1420b9ff0
            unsigned long long key = (unsigned long long)TargetUnreachableDistanceKey;  // src: GUESS (medium) lookup key
            BSCRC32_CRC_8Bytes(&hash, key);

            unsigned int offset = 0;  // src: GUESS (medium) byte offset into the value block
            char* entries = (char*)tbl->unk28;  // src: GUESS (medium) bucket array
            if (entries) {
                unsigned int mask = tbl->unk0C - 1;  // src: GUESS (medium) bucket count mask
                Struct_1408980d0_cur* cur = &((Struct_1408980d0_cur*)entries)[(unsigned long long)(hash & mask)];  // src: GUESS (medium) current bucket node
                if (cur->unk10 != nullptr) {
                    char* sentinel = (char*)tbl->unk18;  // src: GUESS (medium) end-of-chain marker
                    do {
                        if (cur->unk00 == key) {
                            offset = cur->unk08;
                            goto found;
                        }
                        cur = (Struct_1408980d0_cur*)cur->unk10;
                    } while ((char*)cur != sentinel);
                }
            }

            {
                Pair16 allocOut;  // src: GUESS (low) out-param of sub_14055f110
                ByteBuffer_ReserveAdvance(&tbl->unk30, (void**)&allocOut, 4);
                offset = allocOut.offset;
                u64 k = key;  // src: GUESS (low) copy of key passed by address
                BSTHashMap_Insert_644c0(((Struct_1408980d0_vftable*)tbl)->unk08, &k, &offset);
            }

        found:
            *(float*)((char*)tbl->unk30 + offset) = val;
        }
        Struct_140882010* t = (Struct_140882010*)tls_6a0;  // src: GUESS (medium) TLS record passed to commit
        CombatBehaviorThread_SetStatus((char*)t, (char*)1);
        CombatBehaviorThread_Ascend((char*)t);
    } else if (state - 1 > 2 || CombatBehavior_CheckTargetChanged()) {
        CombatBehaviorThread_Ascend(tls_6a0);
    }
}

// sub_140898370  name: CombatBehaviorChase::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorChase@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140898370: calls sub_140854fa0(stream, a1[0]), a1[3], a1[1], then tail-calls a1[2].
void CombatBehaviorChase::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140898370);
    CombatBehaviorChase* subobjects /* src: GUESS (medium) */ = this;
    CombatObject_Save(stream, subobjects->path);
    CombatObject_Save(stream, subobjects->aimController);
    CombatObject_Save(stream, subobjects->targetLocationSearch);
    CombatObject_Save(stream, subobjects->targetLocationSearchResult);
}

// sub_1408983c0  name: CombatBehaviorChase::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorChase@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.2)
__int64 CombatBehaviorChase::LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */) {
    SKD_FN(1408983c0);
    volatile signed __int32** slots /* src: GUESS (medium) */ = (volatile signed __int32**)this;
    CombatProjectileAimController* result;  // src: GUESS (medium) [retyped result -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    NiRefObject* oldSlot0;  // src: GUESS (medium)
    NiRefObject* oldSlot3;  // src: GUESS (medium)
    NiRefObject* oldSlot1;  // src: GUESS (medium)
    volatile Struct_1408983c0_oldSlot2* oldSlot2;  // src: GUESS (medium)
    CombatProjectileAimController* newSlot0;  // src: GUESS (medium)
    CombatProjectileAimController* newSlot3;  // src: GUESS (medium)
    CombatProjectileAimController* newSlot1;  // src: GUESS (medium)

    // Each slot is refreshed the same way: take a new ref, swap it in, drop the old one.
    newSlot0 = ReadTaggedObject_55090(source);
    oldSlot0 = (NiRefObject*)*slots;
    if (*slots != (volatile signed __int32*)newSlot0) {
        if (newSlot0)
            _InterlockedIncrement((volatile long*)&newSlot0->_refCount);
        *slots = (volatile signed __int32*)newSlot0;
        if (oldSlot0 && _InterlockedExchangeAdd((volatile long*)&oldSlot0->_refCount, -1L) == 1)
            oldSlot0->DeleteThis();
    }

    newSlot3 = ReadTaggedObject_55090(source);
    oldSlot3 = (NiRefObject*)slots[3];
    if ((volatile signed __int32*)oldSlot3 != (volatile signed __int32*)newSlot3) {
        if (newSlot3)
            _InterlockedIncrement((volatile long*)&newSlot3->_refCount);
        slots[3] = (volatile signed __int32*)newSlot3;
        if (oldSlot3 && _InterlockedExchangeAdd((volatile long*)&oldSlot3->_refCount, -1L) == 1)
            oldSlot3->DeleteThis();
    }

    newSlot1 = ReadTaggedObject_55090(source);
    oldSlot1 = (NiRefObject*)slots[1];
    if ((volatile signed __int32*)oldSlot1 != (volatile signed __int32*)newSlot1) {
        if (newSlot1)
            _InterlockedIncrement((volatile long*)&newSlot1->_refCount);
        slots[1] = (volatile signed __int32*)newSlot1;
        if (oldSlot1 && _InterlockedExchangeAdd((volatile long*)&oldSlot1->_refCount, -1L) == 1)
            oldSlot1->DeleteThis();
    }

    result = ReadTaggedObject_55090(source);
    oldSlot2 = (Struct_1408983c0_oldSlot2*)slots[2];
    if (&oldSlot2->unk00 != (volatile signed __int32*)result) {
        if (result)
            _InterlockedIncrement((volatile long*)&result->_refCount);
        slots[2] = (volatile signed __int32*)result;
        // Last release returns the destructor's result, as in the original.
        if (oldSlot2) {
            if (_InterlockedExchangeAdd((volatile long*)&oldSlot2->unk08, -1L) == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)&oldSlot2->unk00)->DeleteThis)(&oldSlot2->unk00);
        }
    }
    return (__int64)result;
}
