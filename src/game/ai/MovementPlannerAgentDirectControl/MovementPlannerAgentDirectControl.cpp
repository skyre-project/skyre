// MovementPlannerAgentDirectControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentDirectControl.h
#include "types/MovementPlannerAgent.h"
#include "types/MovementPlannerAgentDirectControl.h"
#include <windows.h>
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" char DAT_141931360[];
extern "C" char DAT_1419313d0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14324fe18[];
extern "C" int DAT_14324fe20;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void dtor_14179df20(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void BSReadWriteLock_LockForRead(void* lock);
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
namespace {
// Struct_1407a7b90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a7b90_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x14];          // 28  src: SHAPE (embedded object: address only)
    float unk3C;                        // 3C
};
static_assert(sizeof(Struct_1407a7b90_self) == 0x40, "Struct_1407a7b90_self layout");
}
// 140ce3520
namespace {
struct Guard {
    char* p;
    ~Guard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
// Struct_1407a7bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a7bf0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1407a7bf0_self) == 0x50, "Struct_1407a7bf0_self layout");
}
namespace {
// Struct_1407a7a80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a7a80_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x14];          // 28  src: SHAPE (embedded object: address only)
    float unk3C;                        // 3C
};
static_assert(sizeof(Struct_1407a7a80_a1) == 0x40, "Struct_1407a7a80_a1 layout");
}
// 140ce3510
namespace {
struct LockGuard {
    void* p;
    LockGuard(void* q) : p(q) {}
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// sub_1407a77b0  name: MovementPlannerAgentDirectControl::MovementPlannerAgentDirectControl  // src: LE_MAP (??0MovementPlannerAgentDirectControl@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor of MovementPlannerAgentDirectControl (base ctor, vptrs, sub-object at +0x28, float defaults); returns this.
MovementPlannerAgentDirectControl* MovementPlannerAgentDirectControl::Construct_1407a77b0() {
    SKD_FN(1407a77b0);
    this->Construct();
    (*(void**)this) = MovementPlannerAgentDirectControl_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentDirectControl_vftable_IMovementPlannerAgent;
    this->registerInterface = 0;
    // sub-object at +0x28 (_pad_28) is constructed in place
    BSReadWriteLock_ctor(&this->lock);
    *(unsigned long long*)&this->targetVectorEulerAnglesX = 0;
    this->targetDirectionZ = 0;
    this->targetVectorEulerAnglesX = NiPoint3_ZERO;
    this->targetVectorEulerAnglesY = g_HighProcessData_ctor_float;
    *(float*)&this->targetDirectionZ = g_HighProcessData_ctor_float_2;
    this->targetAngle.x = NiPoint3_ZERO;
    this->targetAngle.y = g_HighProcessData_ctor_float;
    this->targetAngle.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_1407a7d20  name: MovementPlannerAgentDirectControl::`scalar deleting destructor'  // src: LE_MAP (??_GMovementPlannerAgentDirectControl@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentDirectControl)
MovementPlannerAgentDirectControl* MovementPlannerAgentDirectControl::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(1407a7d20);
    bool unk20WasNull = this->registerInterface == 0;  // src: GUESS (medium)
    (*(void**)this) = MovementPlannerAgentDirectControl_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentDirectControl_vftable_IMovementPlannerAgent;
    if (!unk20WasNull)
        this->registerInterface = 0;  // clear the owned pointer before the base teardown
    this->Destruct();  // src: GUESS (low)
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_1407a7890  name: MovementPlannerAgentDirectControl::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
void MovementPlannerAgentDirectControl::RegisterWithController_1407a7890(unsigned long long b) {
    SKD_FN(1407a7890);
    this->registerInterface = b;
}

// sub_1407a78d0  name: MovementPlannerAgentDirectControl::GetAgentType  // src: LE_MAP (?GetAgentType@MovementPlannerAgentDirectControl@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementPlannerAgentDirectControl)
// sub_1407a78d0: function-local static "Planner Direct Control" accessor (thread-safe static init, guard 14324fe20).
void* MovementPlannerAgentDirectControl::GetAgentType_1407a78d0() {
    SKD_FN(1407a78d0);
    try {
        if (MovementPlannerAgentDirectControl_GetAgentType_a78d0_guard <= boot_tls2a08)
            return MovementPlannerAgentDirectControl_GetAgentType_a78d0_static_data;
        crt_Init_thread_header(&MovementPlannerAgentDirectControl_GetAgentType_a78d0_guard);
        if (MovementPlannerAgentDirectControl_GetAgentType_a78d0_guard != -1)
            return MovementPlannerAgentDirectControl_GetAgentType_a78d0_static_data;
        BSFixedString_ctor_b0f90(MovementPlannerAgentDirectControl_GetAgentType_a78d0_static_data, "Planner Direct Control");
        crt_atexit(dtor_14179df20);
        crt_Init_thread_footer(&MovementPlannerAgentDirectControl_GetAgentType_a78d0_guard);
        return MovementPlannerAgentDirectControl_GetAgentType_a78d0_static_data;
    } catch (...) {
        throw;
    }
}

// sub_1407a7990  name: MovementPlannerAgentDirectControl::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementPlannerAgentDirectControl@@UAEXABUMovementPlannerUpdateDataSmallDelta@@AAVMovementPlannerAgentReturnDataSmallDelta@@@Z, matched by vtable slot 0x2 of MovementPlannerAgentDirectControl (+0x18))
// sub_1407a7990: copies the direct control target under the read lock +0x10: {1, the four floats +0x18, 1, the three floats +0x28}
// (entry of the table 0x1419313e0). From the retail asm (2026-11-26); it was a trap stub.
void MovementPlannerAgentDirectControl::UpdateSmallDelta(void* /*unused*/, float* out /* src: GUESS (medium) */) {
    SKD_FN(1407a7990);
    char* self = (char*)this;
    struct ReadLockGuard {
        unsigned* lock;
        ~ReadLockGuard() {
            if (lock)
                BSReadWriteLock_UnlockForRead(lock);
        }
    } guard = {(unsigned*)(self + 0x10)};
    BSReadWriteLock_LockForRead(guard.lock);
    const float* in = (const float*)(self + 0x18);
    out[0] = 1.0f;
    out[1] = in[0];
    out[2] = in[1];
    out[3] = in[2];
    out[4] = in[3];
    out[5] = 1.0f;
    out[6] = in[4];
    out[7] = in[5];
    out[8] = in[6];
}

// sub_1407a7b30  name: MovementPlannerAgentDirectControl::SetTargetDirection  // src: LE_MAP (?SetTargetDirection@MovementPlannerAgentDirectControl@@QAEXABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407a7b30: lock at +0x28, copy 3 dwords from arg2 to +0x30..+0x38, unlock at +0x28.
void MovementPlannerAgentDirectControl::SetTargetDirection(unsigned int* src /* src: GUESS (medium) */) {
    SKD_FN(1407a7b30);
    try {
        // +0x28 is padding in the header; it holds the lock object
        unsigned int* lock = (unsigned int*)this + 0xA;  // src: GUESS (medium)
        BSReadWriteLock_LockForWrite(lock);
        // copies the three dwords into targetVectorEulerAnglesX, targetVectorEulerAnglesY, targetDirectionZ
        MovementPlannerAgentDirectControl* fields = this;  // src: GUESS (medium)
        *(unsigned int*)&fields->targetVectorEulerAnglesX = src[0];
        *(unsigned int*)&fields->targetVectorEulerAnglesY = src[1];
        *(unsigned int*)&fields->targetDirectionZ = src[2];
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
}

// sub_1407a7b90  name: MovementPlannerAgentDirectControl::SetTargetSpeed  // src: LE_MAP (?SetTargetSpeed@MovementPlannerAgentDirectControl@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void MovementPlannerAgentDirectControl::SetTargetSpeed(float value /* src: GUESS (high) */) {
    SKD_FN(1407a7b90);
    Struct_1407a7b90_self* self = (Struct_1407a7b90_self*)this;
    char* lock = (char*)&self->unk28;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lock);
    Guard g = {lock};  // src: GUESS (medium)
    self->unk3C = value;
}

// sub_1407a7bf0  name: MovementPlannerAgentDirectControl::SetTargetAngle  // src: LE_MAP (?SetTargetAngle@MovementPlannerAgentDirectControl@@QAEXABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407a7bf0: lock self+0x28, copy 3 dwords from src into self+0x40..0x48, unlock self+0x28.
void MovementPlannerAgentDirectControl::SetTargetAngle(unsigned int* src) {
    SKD_FN(1407a7bf0);
    Struct_1407a7bf0_self* self = (Struct_1407a7bf0_self*)this;
    clib::BSReadWriteLock* lock = (clib::BSReadWriteLock*)&self->unk28;
    try {
        BSReadWriteLock_LockForWrite(lock);
        self->unk40 = src[0];
        self->unk44 = src[1];
        self->unk48 = src[2];
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
}

// sub_1407a7a80  name: MovementPlannerAgentDirectControl::GetCurrentSpeed  // src: GUESS (confidence: low) (takes a read lock at this+0x28, returns float at this+0x3c, then unlocks)
// sub_1407a7a80: acquire lock at this+0x28, return float at this+0x3c, release lock on exit
float MovementPlannerAgentDirectControl::GetCurrentSpeed() {
    SKD_FN(1407a7a80);
    Struct_1407a7a80_a1* a1 = (Struct_1407a7a80_a1*)this;
    void* lk = &a1->unk28;
    LockGuard g(lk);
    BSReadWriteLock_LockForRead(lk);
    float v = a1->unk3C;
    return v;
}
