// MovementPlannerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerArbiter.h
#include "array_element.h"
#include "types/MovementAgent.h"
#include "types/IMovementPlannerSetArbitration.h"
#include "types/IMovementPlannerAgent.h"
#include "polymorphic_object.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementArbiter.h"
#include "types/MovementPlannerArbiter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/MovementControllerAI.h"
#include "types/MovementControllerNPC.h"
#include "types/PathingStreamLoadGame.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/MovementArbitrationVectorAdd.h"
#include "types/MovementArbitrationMaxWeightPoint.h"
#include "types/MovementArbitrationMaxWeightParameters.h"
#include <windows.h>
#include "types/IMovementState.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_141225d60_d_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141225d60_d_el {
    unsigned char headingChoice[0xC];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_141225d60_a0_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141225d60_a0_el {
    unsigned char sphere[0x1C];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_141225d60_a0_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141225d60_a0_el_2 {
    unsigned char polygon[0xA8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1412250c0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412250c0_unk08_el {
    unsigned char unk00[0x1C];  // 00
};
static_assert(sizeof(Struct_1412250c0_unk08_el) == 0x1C, "Struct_1412250c0_unk08_el layout");
}

namespace {
// Struct_141224ac0_DAT_143350a00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141224ac0_DAT_143350a00 {
    void* vectorAdd;  // 00  src: GUESS (low) (field of MovementManager)
    unsigned char _pad_8[0x8];
    void* vectorMaxWeight;                        // 10  src: GUESS (low) (field of MovementManager)
    void* parametersMaxWeight;                        // 18  src: GUESS (low) (field of MovementManager)
};
static_assert(sizeof(Struct_141224ac0_DAT_143350a00) == 0x20, "Struct_141224ac0_DAT_143350a00 layout");
}

namespace {
// Struct_141225d60_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141225d60_a2 {
    unsigned char _pad_0[0x8];
    char* spheres;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int sphereCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    char* polygons;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int polygonCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    float directionX;                        // 40  src: GUESS (low)
    float directionY;                        // 44  src: GUESS (low)
    float heading;                        // 48  src: GUESS (medium)
    float speed;                        // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x24];
    float deceleration;  // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141225d60_a2) == 0x78, "Struct_141225d60_a2 layout");
}

namespace {
// Struct_141225d60_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141225d60_el {
    unsigned char _pad_0[0x8];
    char shouldCheckPolygons;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141225d60_el) == 0x9, "Struct_141225d60_el layout");
}

namespace {
// Struct_141224da0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141224da0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141224da0_obj) == 0x8, "Struct_141224da0_obj layout");
}

// Opaque_141224da0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141224da0_query;

// Opaque_141224e50_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141224e50_candidate;

// Opaque_141224e50_controller: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141224e50_controller;

extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" MovementArbiter* MovementArbiter_ctor_207f0(void* self);  // 1412207f0
extern "C" void MovementArbiter_dtor(void** a);  // 141220890
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b7480();
extern "C" char vtbl_141ac71f8[];
extern "C" char vtbl_141ac7290[];
extern "C" char vtbl_141ac7380[];
extern "C" void* DAT_143351028;
extern "C" int DAT_143351030;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct BasePart {
    char pad[0x30];
    __forceinline BasePart() {
        MovementArbiter_ctor_207f0(this);
        *(void**)this = vtbl_141ac71f8;
        *(void**)((char*)this + 0x18) = vtbl_141ac7290;
        *(unsigned int*)((char*)this + 0x20) = 0;
        *(unsigned char*)((char*)this + 0x24) = 1;
        *(unsigned int*)((char*)this + 0x28) = 0;
    }
    __forceinline ~BasePart() {
        MovementArbiter_dtor((void**)this);
    }
};

struct Sub30Part {
    char pad1[0x10];
    char pad2[0x28];
    __forceinline Sub30Part() {
        BSTArrayHeapAllocator_ctor(pad1);
        BSTArrayBase_ctor(pad2);
        *(uint64_t*)(pad2 + 0x08) = 0;
        *(uint64_t*)(pad2 + 0x10) = 0;
        *(uint64_t*)(pad2 + 0x18) = 0;
        *(uint64_t*)(pad2 + 0x20) = 0;
    }
    __forceinline ~Sub30Part() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ArbiterObj : BasePart {
    Sub30Part sub30;
    void* tracker;

    __forceinline ArbiterObj() : BasePart(), sub30() {
        // one-time init of the shared null-tracker object (guarded by a thread-local-compared flag)
        if (MovementPlannerArbiter_ctor_247c0_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&MovementPlannerArbiter_ctor_247c0_guard);
            if (MovementPlannerArbiter_ctor_247c0_guard == -1) {
                g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementPlannerAgent_MovementPlannerAgen = vtbl_141ac7380;
                crt_atexit(sub_1417b7480);
                crt_Init_thread_footer(&MovementPlannerArbiter_ctor_247c0_guard);
            }
        }
        tracker = &g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementPlannerAgent_MovementPlannerAgen;
    }
};
}
extern "C" char* DAT_143350a00;
namespace {

struct RcObj {
    void** vt;
    volatile long rc;
};

struct Ptr {
    RcObj* p;
    __forceinline Ptr(RcObj*& src) : p(src) {
        RcObj* rcObj = src;  // src: GUESS (medium) local copy of the ref source
        if (rcObj) _InterlockedIncrement(&rcObj->rc);
    }
    __forceinline ~Ptr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

}
extern "C" char DAT_143351000[];
// sub_141224c80: build scrap index array of this->+0x40 entries, dispatch vfunc+0x18 on each element, release array.
// BSScrapArray: ScrapHeap +0, data +8, capacity +0x10, size +0x18 (retail passes array+0x18 to 0970/09f0; the size
// was a separate local v12)
struct ScrapArray {
    void* alloc;
    void* data;
    unsigned int count;
    unsigned int cap;
    unsigned int size;
    unsigned int pad1c;
};
static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ScrapGuard {
    ScrapArray a;
    ScrapGuard() {
        _mm_storeu_si128((__m128i*)&a, _mm_setzero_si128());
        a.count = 0;
    }
    ~ScrapGuard() {
        if (a.data) BSScrapArrayAllocator_Deallocate(&a);
    }
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct ArrFunctor {
    void* vt;  // src: GUESS (low) functor vtable slot
    void* arr;  // src: GUESS (medium) array header pointer
    ArrFunctor(void* arrPtr /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(arrPtr) {}
    ~ArrFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void MovementUtils_ComputeTimeAndDistanceToStop(float a1, float a2, float* a3, float* a4);  // 14120ff20
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" bool VelocityObstacle_ObstacleMovingSphere_CheckVelocity(float* self, float* origin, float* delta, float* out_t_min, float* out_t_max);  // 1412479b0
extern "C" unsigned char MovementPlannerArbiter_CheckVelocityAgainstMovingSpheres(char* a1, float* a2, float* a3, char a4, float* a5);  // 1412250c0
extern "C" char VelocityObstacle_ObstaclePolygon_CheckVelocity(char* self, float* origin, float* delta, float* outEnter, float* outExit);  // 141247dd0
extern "C" float IMovementState_GetMinSpeed(void* self);  // 1411d6760
extern "C" unsigned sub_141226780(char* a1, float a2, float a3, char a4);
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420d47b8[];
extern "C" char DAT_1420d47a0[];
extern "C" char DAT_1420d47e8[];
extern "C" char DAT_143275608[];
extern "C" char DAT_143350950[];
extern "C" char DAT_141ac7468[];
namespace {
// BSTSmallArray<12-byte element, 10> as laid out in retail's frame: cap word (bit 31 = inline), inline storage /
// heap pointer at +8, size word after the 0x78-byte inline area.
struct Arr12 {
    unsigned cap;
    unsigned pad;
    union {
        char* heap;
        char inl[0x78];
    };
    unsigned size;
};
const float kFltMax = 3.4028234663852886e+38f;
}
extern "C" char DAT_141ac71f8[];
extern "C" char DAT_141ac7290[];
extern "C" char DAT_141ac71b8[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void MovementArbiter_dtor(void** a);  // 141220890
extern "C" void operator_delete_sized();  // 1415a743c
// Scans 0x1C-stride records for the nearest positive hit; returns clear flag, writes distance to *a5 when clear.
namespace {
// Struct_1412250c0_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412250c0_records {
    unsigned char _pad_0[0x8];
    void* spheres;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int sphereCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412250c0_records) == 0x20, "Struct_1412250c0_records layout");
}
extern "C" int DAT_143351020;
extern "C" char DAT_143351018[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release_On_b7490(void);  // 1417b7490

// sub_1412247c0  name: MovementPlannerArbiter::MovementPlannerArbiter  // src: GUESS (confidence: medium) (placement new of ArbiterObj into self)
// sub_1412247c0: constructs a MovementPlannerArbiter and initializes its default null-tracker singleton.
void* MovementPlannerArbiter::Construct_1412247c0() {
    SKD_FN(1412247c0);
    __assume(this != nullptr);
    return ::new ((void*)this) ArbiterObj();
}

// sub_141224ac0  name: MovementPlannerArbiter::Activate  // src: FO4_PDB (MovementPlannerArbiter::Activate, vtable sim 0.63)
// sub_141224ac0: query vfunc +0x8 on a1+0x10 into a1+0x28, then pass three refcounted globals from DAT_143350a00 (+0x0, +0x10, +0x18) to vfuncs +0x8, +0x10, +0x18 on a1+0x18.
void MovementPlannerArbiter::InitArbitration() {
    SKD_FN(141224ac0);
    IMovementState* obj = this->movementState;  // src: GUESS (medium) sub-object at +0x10
    this->myID = ((int (*)(void*))(*(IMovementState_vtbl**)obj)->DoGetNumericID)(obj);

    // Subobject at +0x18 (IMovementPlannerSetArbitration), used as the vtable receiver.
    IMovementPlannerSetArbitration* setArbitration = &static_cast<IMovementPlannerSetArbitration&>(*this);  // src: GUESS (low) [retyped setArbitration -> IMovementPlannerSetArbitration: GUESS (confidence: medium), read off the code]
    ((void (*)(void*, const Ptr&))(*(const IMovementPlannerSetArbitration_vtbl**)setArbitration)->SetTranslationArbitration)(setArbitration, Ptr(*(RcObj**)&((Struct_141224ac0_DAT_143350a00*)MovementManager_pInstance)->vectorAdd));
    ((void (*)(void*, const Ptr&))(*(const IMovementPlannerSetArbitration_vtbl**)setArbitration)->SetAngleArbitration)(setArbitration, Ptr(*(RcObj**)&((Struct_141224ac0_DAT_143350a00*)MovementManager_pInstance)->vectorMaxWeight));
    ((void (*)(void*, const Ptr&))(*(const IMovementPlannerSetArbitration_vtbl**)setArbitration)->SetMovementParametersArbitration)(setArbitration, Ptr(*(RcObj**)&((Struct_141224ac0_DAT_143350a00*)MovementManager_pInstance)->parametersMaxWeight));
}

// sub_141224bf0  name: MovementPlannerArbiter::RegisterWithController  // src: FO4_PDB (MovementPlannerArbiter::RegisterWithController, Diaphora partial match (Local affinity, ratio 0.858), agrees with candidate rank 1)
// sub_141224bf0: binds sink/dispatcher at +0x60 and registers embedded member at +0x18 via vfunc +0x8
int64_t MovementPlannerArbiter::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(141224bf0);
    // store the controller as the sink at +0x60 (bits unchanged, only the pointer type is reinterpreted)
    this->registerInterface = (MovementControllerNPC*)controller;
    return ((int64_t (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementPlannerSetArbitration_TypeString, &(*(void**)&static_cast<IMovementPlannerSetArbitration&>(*this)));
}

// sub_141224c20  name: MovementPlannerArbiter::UnregisterWithController  // src: FO4_PDB (MovementPlannerArbiter::UnregisterWithController, vtable sim 1.00)
// sub_141224c20: if self->[0x60] non-null, call its vslot 4 with &DAT_143351000, then null the slot.
void MovementPlannerArbiter::ReleaseMovementController() {
    SKD_FN(141224c20);
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementPlannerSetArbitration_TypeString);
        this->registerInterface = 0;
    }
}

// sub_141224c80  name: MovementPlannerArbiter::UpdateLargeDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of MovementArbiter; 4 of 4 other functions with a known name in this slot have it; the LE vtable of the class too)
void MovementPlannerArbiter::UpdateLargeDelta(char* ctx /* src: GUESS (low) */) {
    SKD_FN(141224c80);
    ScrapGuard g;  // src: GUESS (medium) RAII holder for the scrap index array
    u64 n /* src: GUESS (medium) element count from unk40 */ = this->agentsA.size;
    if ((unsigned int)n) {
        unsigned int* sizeSlot /* src: GUESS (medium) points at g.a.size */ = &g.a.size;
        BSTArrayBase_ctor((char*)sizeSlot);
        sizeSlot[0] = 0;
        void** callArgs /* src: GUESS (low) two-slot arg block for sub_140ce09f0 */[2];
        callArgs[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        callArgs[1] = (void**)&g.a;
        char ok /* src: GUESS (medium) success flag from sub_140ce09f0 */ = BSTArrayBase_InitialReserve(sizeSlot, callArgs, n, 1u);
        callArgs[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned int newSize /* src: GUESS (low) */ = sizeSlot[0];
        if (ok)
            newSize = n;
        sizeSlot[0] = newSize;
        unsigned long long i /* src: GUESS (medium) element index */ = 0;
        unsigned long long byteOff /* src: GUESS (medium) i * 8 */ = 0;
        do {
            char* elem /* src: GUESS (medium) element from unk30 table */ = *(char**)((char*)(*(void**)&this->agentsA) + byteOff);
            ((IMovementPlannerAgent*)elem)->UpdateLargeDelta(ctx + 8, (char*)g.a.data + i);
            ++i;
            byteOff += 8;
            --n;
        } while (n);
        BSTArrayBase_dtor_e0ca0();
        sizeSlot[0] = 0;
    }
}

// sub_141224da0  name: MovementPlannerArbiter::AddAgent  // src: FO4_PDB (order: between 141224c20 and 141224e50; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 178, here 164)
// sub_141224da0: ask a2's object (*a2) for the thing a1's vfunc +8 returns via its vfunc +0x18; if non-null append it to
// a1's pointer array {data @+0x30, cap @+0x30+8, size @+0x30+0x10}. Returns true only when appended.
bool MovementPlannerArbiter::AddAgent(void** objPtr /* src: GUESS (medium) */) {
    SKD_FN(141224da0);
    Struct_141224da0_obj* obj = (Struct_141224da0_obj*)*objPtr;  // src: GUESS (medium) object the caller supplied
    if (!obj)
        return false;
    Opaque_141224da0_query* query = (Opaque_141224da0_query*)((void* (*)(char*))(*(const MovementPlannerArbiter_vtbl**)this)->GetPipelineStage)((char*)this);  // src: GUESS (medium) value from vfunc +8
    char* appended = (char*)((MovementAgent*)obj)->GetPipelineStageInterface((void*)query);  // src: GUESS (medium) item to append; class: GUESS (confidence: medium) (read, not recorded)
    if (!appended)
        return false;
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->agentsA;  // src: GUESS (medium) pointer array {data, cap, size}
    ArrFunctor f(((char*)arr));  // src: GUESS (medium) guard object for the array growth call
    unsigned appendIndex = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) append index
    if (appendIndex == 0xFFFFFFFFu)
        return false;
    ((char**)arr->data)[appendIndex] = appended;
    return true;
}

// sub_141224e50  name: MovementPlannerArbiter::RemoveAgent  // src: FO4_PDB (MovementPlannerArbiter::RemoveAgent, vtable sim 1.00)
// sub_141224e50: find v6 (from vfunc) in array at +0x30, remove it via sub_140ce0980, decrement count at +0x40.
bool MovementPlannerArbiter::RemoveAgent(void** aspAgent /* name src: FO4_PDB */) {
    SKD_FN(141224e50);
    Struct_141224da0_obj* target = (Struct_141224da0_obj*)*aspAgent;  // src: GUESS (medium) object held by the slot
    if (!target)
        return 0;
    char* targetVtbl = (char*)target->unk00;  // src: GUESS (medium) vtable of target
    Opaque_141224e50_controller* controller = (Opaque_141224e50_controller*)((void* (*)(void*))(*(const MovementPlannerArbiter_vtbl**)this)->GetPipelineStage)(this);  // src: GUESS (low) result of arbiter slot 1
    Opaque_141224e50_candidate* candidate = (Opaque_141224e50_candidate*)((void* (*)(void*, void*))((const MovementAgent_vtbl*)targetVtbl)->GetPipelineStageInterface)(target, controller);  // src: GUESS (medium) result of target slot 3; class: RECORDED (receiver seen in the original game)
    bool removed = candidate != 0;  // src: GUESS (medium) true when a candidate was found
    if (candidate) {
        // Locate candidate in the array at +0x30 (count at +0x40).
        unsigned count = this->agentsA.size;  // src: GUESS (high) element count
        unsigned idx = 0;  // src: GUESS (medium) loop index
        int foundIdx = -1;  // src: GUESS (high) -1 means not found
        if (count != 0) {
            do {
                if (foundIdx != -1)
                    break;
                if (((void**)(*(void**)&this->agentsA))[idx] == candidate)
                    foundIdx = idx;
                ++idx;
            } while (idx < count);
        }
        unsigned numToMove = 1;  // src: GUESS (medium) elements shifted down
        unsigned tailCount = count - (unsigned)foundIdx - 1;  // src: GUESS (medium) elements after foundIdx
        if (tailCount < numToMove)
            numToMove = tailCount;
        BSTArrayBase_MoveItems(&this->agentsA.size, (char*)(*(void**)&this->agentsA), foundIdx, count - numToMove, numToMove, 8);
        --*(int*)&this->agentsA.size;
    }
    return removed;  // src: GUESS (low)
}

// sub_141225080  name: MovementPlannerArbiter::LoadGame  // src: FO4_PDB (MovementPlannerArbiter::LoadGame, vtable sim 0.64)
// sub_141225080: virtual-dispatch on a2 at slot +0x50 with this+0x24, then clear this->dword[+0x20].
long long MovementPlannerArbiter::LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141225080);
    // Slot 0x50 of the target's vtable is called with a pointer into this at +0x24.
    s64 callResult = ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_A)(arStream, &this->stateArbitrateResults);  // src: GUESS (medium)
    this->stateTimeSinceLastUnblockedTranslation = 0;
    return callResult;  // src: GUESS (low)
}

// sub_141225d60  name: MovementPlannerArbiter::ModifyTranslationForObstacles  // src: FO4_PDB (order: between 141225080 and 141226620; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2335, here 2219)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141225d60: path-follower avoidance steering step (a1 = follower/agent with context at +0x10 and probe provider at +0x60,
// avoidState = avoid state: obstacle arrays at +8 (0x1c-byte spheres, count +0x18) and +0x28 (0xa8-byte boxes, count +0x38),
// heading/speed at +0x40..+0x4c; request = request, heading at +8). Tests whether the straight path is clear; otherwise builds a
// BSTSmallArray<12-byte, 10> of candidate headings (request heading and +-pi/4, +-pi/2) and picks the first that is clear.
// On a blocked result a1+0x20 (timer) is reset to 0, else the previous heading is restored and the timer advanced.
void MovementPlannerArbiter::ModifyTranslationForObstacles(char* avoidState /* src: GUESS (low) */, float* request /* src: GUESS (low) */) {
    SKD_FN(141225d60);
    float P[4];
    ((long long*)P)[0] = 0;
    P[2] = 0.0f;
    IMovementState* ctx = this->movementState;
    ((void (*)(void*, float*))(*(IMovementState_vtbl**)ctx)->DoGetLocation)(ctx, P);
    float savedDirX = ((Struct_141225d60_a2*)avoidState)->directionX;
    float savedDirY = ((Struct_141225d60_a2*)avoidState)->directionY;
    float savedHeading = ((Struct_141225d60_a2*)avoidState)->heading;
    float savedSpeed = ((Struct_141225d60_a2*)avoidState)->speed;
    float Q = 0.0f;
    float stopDist = 0.0f;
    float stopSpeed = ((Struct_141225d60_a2*)avoidState)->deceleration;
    if (stopSpeed > 0.0f)
        MovementUtils_ComputeTimeAndDistanceToStop(savedSpeed, stopSpeed, &Q, &stopDist);
    {
        float q = Q;
        float mx = *(float*)fMaxCollisionTime_Pathfinding;
        float mn = *(float*)fMinCollisionTime_Pathfinding;
        if (q > mx)
            Q = mx;
        else if (!(q >= mn))
            Q = mn;
    }
    __m128 sc = sincosf_a8050(savedHeading);
    float D[4];
    D[0] = _mm_cvtss_f32(sc) * savedSpeed;
    D[1] = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1)) * savedSpeed;
    D[2] = 0.0f;
    float Pt[4];
    Pt[0] = *(float*)NiPoint3_ZERO;
    Pt[1] = *(float*)g_HighProcessData_ctor_float;
    Pt[2] = *(float*)g_HighProcessData_ctor_float_2;
    float R = 0.0f;
    char found = 0;
    MovementControllerNPC* prov = this->registerInterface;
    if (prov) {
        void* obj = ((IMovementControllerRegisterInterface*)prov)->GetInterface_3(IMovementQueryPathFollowing_TypeString);
        if (obj)
            found = ((char (*)(void*, float*, float*))(*(IMovementState_vtbl**)obj)->DoGetMovementSpeed)(obj, Pt, &R);
    }
    bool dil = false;
    if (found && savedSpeed > 0.0f) {
        float dx = P[0] - Pt[0];
        float dy = P[1] - Pt[1];
        float dz = P[2] - Pt[2];
        float gapDistance = sqrtf((float)((float)(dx * dx) + (float)(dy * dy)) + (float)(dz * dz));
        float gapTime = gapDistance / savedSpeed;
        if (!(gapTime >= *(float*)fMaxCollisionTime_Pathfinding)) {
            float forward[4];
            ((long long*)forward)[0] = 0;
            forward[2] = 0.0f;
            ((IMovementState*)this->movementState)->GetDirectionVector((long long)forward, 0);
            for (unsigned i = 0; i < ((Struct_141225d60_a2*)avoidState)->sphereCount; ++i) {
                if (dil)
                    break;
                float* e = (float*)&((Struct_141225d60_a0_el*)(((Struct_141225d60_a2*)avoidState)->spheres))[i];
                if (!(R >= e[3])) {
                    float hitTime = kFltMax;
                    float lim = kFltMax;
                    if (!VelocityObstacle_ObstacleMovingSphere_CheckVelocity(e, Pt, (float*)NiPoint3_ZERO, &hitTime, &lim)) {
                        if (hitTime < 0.0f || hitTime > 0.0f) {
                            dil = gapTime > hitTime;
                        } else {
                            float ex = e[0] - Pt[0];
                            float ey = e[1] - Pt[1];
                            float ez = e[2] - Pt[2];
                            float centerDistance = sqrtf((float)((float)(ex * ex) + (float)(ey * ey)) + (float)(ez * ez));
                            float t = (float)(centerDistance + R) - e[3];
                            dil = !(t > 0.0f);
                            if (dil)
                                dil = gapDistance > centerDistance;
                        }
                    }
                }
            }
        }
    }
    bool bl = !dil;
    if (!dil) {
        char clear = 1;
        float bestTime = kFltMax;
        unsigned cnt = ((Struct_141225d60_a2*)avoidState)->sphereCount;
        if (cnt == 0) {
            this->stateTimeSinceLastUnblockedTranslation = 0;
            return;
        }
        for (unsigned k = 0; k < ((Struct_141225d60_a2*)avoidState)->sphereCount; ++k) {
            if (!(bestTime > 0.0f))
                break;
            float hitTime = kFltMax;
            float lim = kFltMax;
            float* e = (float*)&((Struct_141225d60_a0_el*)(((Struct_141225d60_a2*)avoidState)->spheres))[k];
            if (!VelocityObstacle_ObstacleMovingSphere_CheckVelocity(e, P, D, &hitTime, &lim)) {
                if (hitTime > 0.0f) {
                    if (hitTime < bestTime) {
                        clear = 0;
                        bestTime = hitTime;
                    }
                } else {
                    float dz = e[2] - P[2];
                    float dy = e[1] - P[1];
                    float bz = D[2] + e[6];
                    float by = D[1] + e[5];
                    float bx = D[0] + e[4];
                    float dx = e[0] - P[0];
                    float dotProduct = (float)((float)(bx * dx) + (float)(by * dy)) + (float)(bz * dz);
                    if (dotProduct > 0.0f)
                        bestTime = 0.0f;
                    clear = !(dotProduct > 0.0f) ? clear : 0;
                }
            }
        }
        if (clear || bestTime >= *(float*)fMaxCollisionTime_Pathfinding) {
            this->stateTimeSinceLastUnblockedTranslation = 0;
            return;
        }
        bl = false;
        Arr12 arr;
        arr.cap = 0x80000000u;
        BSTArrayBase_ctor((char*)&arr.size);
        void* f[4];
        f[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_120_vftable;
        f[1] = &arr;
        BSTArrayBase_InitialReserve(&arr.size, (void***)f, 10, 12);
        float slowSpeed = *(float*)fSlowDownMultiplier_Pathfinding * savedSpeed;
        float heading = request[2];
        float angles[5];
        angles[0] = heading;
        angles[1] = request[2] + 0.78539819f;
        angles[2] = request[2] + 1.5707964f;
        angles[3] = request[2] - 0.78539819f;
        angles[4] = request[2] - 1.5707964f;
        for (int n = 0; n < 5; ++n) {
            f[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_120_vftable;
            f[1] = &arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, f, arr.cap & 0x7fffffffu, 12);
            if (idx != 0xffffffffu) {
                char* d = ((int)arr.cap >= 0) ? arr.heap : arr.inl;
                Struct_141225d60_el* el = (Struct_141225d60_el*)&((Struct_141225d60_d_el*)d)[idx];
                ((float*)el)[0] = angles[n];
                ((float*)el)[1] = savedSpeed;
                el->shouldCheckPolygons = 1;
            }
        }
        if (slowSpeed > IMovementState_GetMinSpeed(this->movementState))
            sub_141226780((char*)&arr, savedHeading, slowSpeed, 0);
        for (unsigned j = 0; j < arr.size; ++j) {
            if (bl)
                break;
            char* d = ((int)arr.cap >= 0) ? arr.heap : arr.inl;
            float* e = (float*)&((Struct_141225d60_d_el*)d)[j];
            *(long long*)&((Struct_141225d60_a2*)avoidState)->directionX = 0;
            ((Struct_141225d60_a2*)avoidState)->heading = e[0];
            ((Struct_141225d60_a2*)avoidState)->speed = e[1];
            float Qv = Q;
            __m128 r = sincosf_a8050(e[0]);
            float T[4];
            T[0] = e[1] * _mm_cvtss_f32(r);
            T[1] = e[1] * _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
            T[2] = 0.0f;
            float lim2 = kFltMax;
            unsigned char sphereClear = MovementPlannerArbiter_CheckVelocityAgainstMovingSpheres(avoidState, P, T, 1, &lim2);
            bool goto77 = false;
            float polyTime = 0.0f;
            if (((Struct_141225d60_el*)e)->shouldCheckPolygons == 0) {
                goto77 = true;
            } else {
                bool dil2 = true;
                polyTime = kFltMax;
                if (((Struct_141225d60_a2*)avoidState)->polygonCount == 0) {
                    goto77 = true;
                } else {
                    unsigned polyIndex = 0;
                    do {
                        float hitTime = kFltMax;
                        float polyLimit = kFltMax;
                        if (!VelocityObstacle_ObstaclePolygon_CheckVelocity((char*)&((Struct_141225d60_a0_el_2*)(((Struct_141225d60_a2*)avoidState)->polygons))[polyIndex], P, T, &hitTime, &polyLimit)) {
                            float mn = (polyTime < Qv) ? polyTime : Qv;
                            if (!(hitTime >= mn)) {
                                dil2 = false;
                                polyTime = hitTime;
                            }
                        }
                        ++polyIndex;
                    } while (polyIndex < ((Struct_141225d60_a2*)avoidState)->polygonCount);
                    if (dil2)
                        goto77 = true;
                }
            }
            if (goto77) {
                if (sphereClear) {
                    bl = true;
                    continue;
                }
                polyTime = lim2;
            }
            bl = (polyTime >= *(float*)fMaxCollisionTime_Pathfinding);
        }
        if ((int)arr.cap < 0 || arr.heap) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&arr);
            arr.size = 0;
        }
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&arr.size);
    }
    if (bl) {
        this->stateTimeSinceLastUnblockedTranslation = 0;
        return;
    }
    ((Struct_141225d60_a2*)avoidState)->directionX = savedDirX;
    ((Struct_141225d60_a2*)avoidState)->directionY = savedDirY;
    ((Struct_141225d60_a2*)avoidState)->heading = savedHeading;
    *(unsigned*)&((Struct_141225d60_a2*)avoidState)->speed = 0;
    this->stateTimeSinceLastUnblockedTranslation = *(float*)appTimer_2 + this->stateTimeSinceLastUnblockedTranslation;
}

// sub_141226d10  name: MovementPlannerArbiter::~MovementPlannerArbiter  // src: GUESS (confidence: high) (resets vtables, releases held refcounted members, and conditionally frees the 0x70-byte object scala)
// MovementPlannerArbiter deleting/non-deleting teardown (sub_141226d10).
MovementPlannerArbiter* MovementPlannerArbiter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141226d10);
    MovementPlannerArbiter* const self_ = this;  // src: GUESS (high)
    MovementPlannerArbiter* self = this;  // src: GUESS (high)
    (*(void**)self) = MovementPlannerArbiter_vftable;
    *(void**)&static_cast<IMovementPlannerSetArbitration&>(*self) = MovementPlannerArbiter_vftable_IMovementPlannerSetArbitration;

    MovementControllerNPC* controller = self_->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementPlannerSetArbitration_TypeString);
        self_->registerInterface = 0;
    }

    MovementArbitrationMaxWeightParameters* maxWeightParams = self_->parametersArbitrationScheme;  // src: GUESS (medium)
    if (maxWeightParams && _InterlockedExchangeAdd((volatile long*)&maxWeightParams->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(MovementArbitrationMaxWeightParameters_vtbl**)(maxWeightParams))->vf0)(maxWeightParams, 1);

    MovementArbitrationMaxWeightPoint* maxWeightPoint = self_->angleArbitrationScheme;  // src: GUESS (medium)
    if (maxWeightPoint && _InterlockedExchangeAdd((volatile long*)&maxWeightPoint->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(MovementArbitrationMaxWeightPoint_vtbl**)(maxWeightPoint))->vf0)(maxWeightPoint, 1);

    MovementArbitrationVectorAdd* vectorAdd = self_->translationArbitrationScheme;  // src: GUESS (medium)
    if (vectorAdd && _InterlockedExchangeAdd((volatile long*)&vectorAdd->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(MovementArbitrationVectorAdd_vtbl**)(vectorAdd))->vf0)(vectorAdd, 1);

    if (*(void**)&self_->agentsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&self->agentsA);
        self_->agentsA.size = 0;
    } else {
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&self->agentsA.size);
    }
    reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&self->agentsA);

    *(void**)&static_cast<IMovementPlannerSetArbitration&>(*self) = IMovementPlannerSetArbitration_vftable;
    IMovementInterface_dtor_15fa0((void**)&static_cast<IMovementPlannerSetArbitration&>(*self));
    MovementArbiter_dtor((void**)self);

    // bit 0 requests freeing the object itself (size 0x70)
    if (flags & 1)
        reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)(self, 0x70);

    return this;
}

// sub_1412250c0  name: MovementPlannerArbiter::CheckVelocityAgainstMovingSpheres  // src: LE_MAP (?CheckVelocityAgainstMovingSpheres@MovementPlannerArbiter@@SA_NABV?$BSScrapArray@VObstacleMovingSphere@VelocityObstacle@@@@ABVNiPoint3@@1_NAAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long MovementPlannerArbiter::CheckVelocityAgainstMovingSpheres(void* records__p, float* ray_origin /* src: GUESS (low) */, float* ray_dir /* src: GUESS (low) */, char require_min_dist /* src: GUESS (medium) */, float* out_dist /* src: GUESS (medium) */) {
    SKD_FN(1412250c0);
    Struct_1412250c0_records* records /* src: GUESS (medium) */ = (Struct_1412250c0_records*)records__p;
    unsigned int i = 0;  // src: GUESS (medium)
    unsigned int flt_max_bits = 0x7F7FFFFF;  // FLT_MAX bit pattern (src: GUESS (low))
    float best_dist = *(float*)&flt_max_bits;  // src: GUESS (medium)
    unsigned char all_clear = 1;  // src: GUESS (medium)
    if (!records->sphereCount)
        return 1;
    do {
        if (best_dist <= 0.0f)
            break;
        float hit_dist = *(float*)&flt_max_bits;  // src: GUESS (medium)
        float* rec = (float*)ARRAY_ELEMENT(Struct_1412250c0_unk08_el, records->spheres, i);  // src: GUESS (medium)
        int hit_info[4];  // src: GUESS (low)
        hit_info[0] = 0x7F7FFFFF;
        if ((!require_min_dist || (rec[4] * rec[4] + rec[5] * rec[5] + rec[6] * rec[6]) > 25.0f) && !((bool (*)(void* rcx, void* rdx, void* r8, void* r9, void* stk))VelocityObstacle_ObstacleMovingSphere_CheckVelocity)(rec, ray_origin, ray_dir, &hit_dist, hit_info)) {
            if (hit_dist > 0.0f) {
                if (hit_dist < best_dist) {
                    all_clear = 0;
                    best_dist = hit_dist;
                }
            } else {
                float dot = ((rec[5] + ray_dir[1]) * (rec[1] - ray_origin[1])  // src: GUESS (low)
                             + (rec[4] + 0.0f) * 0.0f);  // src: GUESS (low)
                // Full 3-axis dot term replaces the partial estimate above.
                dot = (((rec[5] + ray_dir[1]) * (rec[1] - ray_origin[1])) + ((*rec - *ray_origin) * (*ray_dir + rec[4]))) + ((rec[6] + ray_dir[2]) * (rec[2] - ray_origin[2]));
                if (dot > 0.0f)
                    best_dist = 0.0f;
                unsigned char clear_bit = 0;  // src: GUESS (low)
                if (!(dot > 0.0f))
                    clear_bit = all_clear;
                all_clear = clear_bit;
            }
        }
        ++i;
    } while (i < records->sphereCount);
    s64 ret = all_clear;  // src: GUESS (medium)
    if (!all_clear)
        *out_dist = best_dist;
    return ret;  // src: GUESS (low)
}

// sub_141224a00  name: MovementPlannerArbiter::GetSingleton  // src: GUESS (confidence: medium) (magic-static guard, "Planner Arbiter" string)
// Thread-safe magic-static accessor for the "Planner Arbiter" string-like singleton at DAT_143351018.
// static
void* MovementPlannerArbiter::GetSingleton() {
    SKD_FN(141224a00);
    try {
        // Fast path: guard already initialised for this thread.
        if (MovementPlannerArbiter_GetSingleton_guard <= _Init_thread_epoch)
            return MovementPlannerArbiter_GetSingleton_static_data;
        crt_Init_thread_header(&MovementPlannerArbiter_GetSingleton_guard);
        // Another thread finished initialisation while we waited.
        if (MovementPlannerArbiter_GetSingleton_guard != -1)
            return MovementPlannerArbiter_GetSingleton_static_data;
        BSFixedString_ctor_b0f90(MovementPlannerArbiter_GetSingleton_static_data, "Planner Arbiter");
        crt_atexit(BSFixedString_Release_On_b7490);
        crt_Init_thread_footer(&MovementPlannerArbiter_GetSingleton_guard);
        return MovementPlannerArbiter_GetSingleton_static_data;
    } catch (...) {
        throw;
    }
}
