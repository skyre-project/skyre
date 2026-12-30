// MovementHandlerAgentDirectControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentDirectControl.h
#include "types/IMovementState.h"
#include "types/Struct_1407a2bc0.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentDirectControl.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_nested.h"
#include <math.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a2bc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a2bc0_unk00 {
    unsigned char _pad_0[0x6C];
    float deltaTime;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2bc0_unk00) == 0x70, "Struct_1407a2bc0_unk00 layout");
}

namespace {
// Struct_1407a2bc0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a2bc0_unk08 {
    unsigned char _pad_0[0xC];
    float speed;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2bc0_unk08) == 0x10, "Struct_1407a2bc0_unk08 layout");
}

namespace {
// Struct_1407a2bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a2bc0_self {
    unsigned char _pad_0[0xC];
    unsigned int rotationY;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    float scale;                        // 14  src: GUESS (low)
    unsigned char rotationSpeed[0xC];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationTimeLeft[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int speedTimeLeft;                          // 28  src: GUESS (medium)
    unsigned char rotationSpeedTimeLeft[0xC];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char targetRotation[0xC];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int targetSpeed;                 // 4C  src: GUESS (medium)
    unsigned char targetRotationSpeed[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407a2bc0_self) == 0x58, "Struct_1407a2bc0_self layout");
}

namespace {
// Struct_1407a2bc0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a2bc0_out {
    unsigned int unk00;                 // 00
    unsigned int rotationY;                 // 04  src: GUESS (low)
    unsigned int rotationZ;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407a2bc0_out) == 0x10, "Struct_1407a2bc0_out layout");
}
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" char DAT_14192fec8[];
extern "C" char DAT_14192ff38[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float IMovementState_NormalizeSpeed(void* obj /* src: GUESS (low) */, float f /* src: GUESS (low) */);  // 1411d6a50
extern "C" float IMovementState_NormalizeRotationSpeed(void* obj /* src: GUESS (low) */, float f /* src: GUESS (low) */);  // 1411d6b30
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void RampValueAndDecrementTimer_NiPoint3(void* a, void* b, void* c, float t);  // 1407a3480
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(void* v, float* out);  // 14120e310
extern "C" float MovementUtils_DenormalizeRotationSpeed(float* v, void* p);  // 14120e670
extern "C" float sub_14120f6f0(float x, void* p);
namespace {
struct Unlock {
    void* p;
    ~Unlock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void BSFixedString_Release_On_9da90(void);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324fd80;
extern "C" char DAT_14324fd78[];
namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}
namespace {
// Struct_1407a2f40_self: a record only this function uses, as far as it is known; src: SHAPE (used as MovementHandlerAgentDirectControl by the code it comes from or goes to, field names from there)
struct Struct_1407a2f40_self {
    unsigned char _pad_0[0x2C];
    float stateMovementSpeedMult;  // 2C
    unsigned char _pad_30[0x10];
    int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned char lock[0x14];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MovementHandlerAgentDirectControl)
    float targetMovementSpeedMult;                        // 64
};
static_assert(sizeof(Struct_1407a2f40_self) == 0x68, "Struct_1407a2f40_self layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
extern "C" float crt_fmodf(float numerator, float denominator);
// 1415a988e
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

__forceinline void SetImmediate(char* self, const Vec3* target) {
    SpinLockGuard guard(self + 0x50);
    *(Vec3*)(self + 0x20) = *target;
    *(Vec3*)(self + 0x58) = *target;
    *(float*)(self + 0x3c) = 0.0f;
}

__forceinline float WrapAngleDelta(float d) {
    if (d > 3.1415927f)
        return fmodf(d - -3.1415927f, 6.2831855f) - 3.1415927f;
    if (d < -3.1415927f)
        return fmodf(d - -3.1415927f, 6.2831855f) + 3.1415927f;
    return d;
}

}
namespace {
// Struct_1407a3260_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3260_self {
    unsigned char _pad_0[0x50];
    unsigned char lock[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MovementHandlerAgentDirectControl)
};
static_assert(sizeof(Struct_1407a3260_self) == 0x58, "Struct_1407a3260_self layout");
}
extern "C" float DAT_141b5bdd0;
namespace {
struct UnlockGuard {
    char* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
// 140ce3520
namespace {
struct ReadWriteLockGuard {
    char* lock;
    __forceinline ReadWriteLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~ReadWriteLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}

// sub_1407a2900  name: MovementHandlerAgentDirectControl::MovementHandlerAgentDirectControl  // src: FO4_PDB (order: between 1407a28d0 and 1407a2a50; bytes alike, no other candidate close, callees or strings agree; FO4 size 240, here 252)
// MovementHandlerAgentDirectControl-style ctor: base init, vtables, float/zero fields, sub-object ctor at +0x50.
MovementHandlerAgentDirectControl* MovementHandlerAgentDirectControl::Construct_1407a2900() {
    SKD_FN(1407a2900);
    try {
        this->Construct();
        // derived vtables replace the base ones set by the base ctor
        (*(void**)this) = MovementHandlerAgentDirectControl_vftable;
        this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentDirectControl_vftable_IMovementHandlerAgent;
        this->stateMovementDirectionEulerX = NiPoint3_ZERO;
        this->stateMovementDirectionEulerY = g_HighProcessData_ctor_float;
        this->movementDirectionEulerZ = g_HighProcessData_ctor_float_2;
        this->stateMovementSpeedMult = 0;
        this->stateMovementRotationSpeedMult.x = NiPoint3_ZERO;
        this->stateMovementRotationSpeedMult.y = g_HighProcessData_ctor_float;
        this->stateMovementRotationSpeedMult.z = g_HighProcessData_ctor_float_2;
        *(unsigned long long*)&this->stateMovementDirectionEulerTimeLeft = 0;  // 8-byte store spans stateMovementDirectionEulerTimeLeft and padding
        this->stateMovementRotationSpeedMultTimeLeft = 0;
        this->registerInterface = nullptr;  // 8-byte store, keeps the original width
        BSReadWriteLock_ctor((unsigned int*)&this->lock[0]);  // sub-object at +0x50
        this->targetMovementDirectionEuler.x = NiPoint3_ZERO;
        this->targetMovementDirectionEuler.y = g_HighProcessData_ctor_float;
        this->targetMovementDirectionEuler.z = g_HighProcessData_ctor_float_2;
        this->targetMovementSpeedMult = 0;
        this->targetMovementRotationSpeedMult.x = NiPoint3_ZERO;
        this->targetMovementRotationSpeedMult.y = g_HighProcessData_ctor_float;
        this->targetMovementRotationSpeedMult.z = g_HighProcessData_ctor_float_2;
    } catch (...) {
        throw;
    }
    return this;
}

namespace {
struct Point {
    float x, y, z;
    __forceinline void Set(const float& newX, const float& newY, const float& newZ) {
        x = newX;
        y = newY;
        z = newZ;
    }
};
}

// sub_1407a2a70  name: MovementHandlerAgentDirectControl::Init  // src: LE_MAP (?Init@MovementHandlerAgentDirectControl@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x7 of MovementHandlerAgentDirectControl)
// sub_1407a2a70: refresh cached float fields (+0x2c,+0x30,+0x34,+0x38) of self via object at self+0x10.
// body: MUDCRAB (skyrim/ai/movement/MovementHandlerAgentDirectControl_7a2a70.cpp)
void MovementHandlerAgentDirectControl::RefreshCachedAgentState() {
    SKD_FN(1407a2a70);
    // this+0x10 is an object of unknown class; its vtable slots are called directly
    this->movementState->DoGetMovementRotation((clib::NiPoint3*)&this->stateMovementDirectionEulerX);
    this->stateMovementSpeedMult = IMovementState_NormalizeSpeed((void*)this->movementState, this->movementState->DoGetMovementSpeed());
    ((Point*)&this->stateMovementRotationSpeedMult)->Set(NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2);
    this->stateMovementRotationSpeedMult.z = IMovementState_NormalizeRotationSpeed((void*)this->movementState, this->movementState->DoGetRotationSpeed());
}

// sub_1407a2bc0  name: MovementHandlerAgentDirectControl::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementHandlerAgentDirectControl@@UAEXAAUMovementHandlerAgentUpdateDataSmallDelta@@@Z, matched by vtable slot 0x2 of MovementHandlerAgentDirectControl (+0x18))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407a2bc0: lock a1+0x38, update interpolated vec state, fill a2 outputs, unlock on scope exit.
void MovementHandlerAgentDirectControl::UpdateSmallDelta(Struct_1407a2bc0* io /* src: GUESS (medium) */) {
    SKD_FN(1407a2bc0);
    Struct_1407a2bc0_self* self /* src: GUESS (high) */ = (Struct_1407a2bc0_self*)this;
    // BSReadWriteLock::LockForRead on self+0x38, released by Unlock at scope exit
    BSReadWriteLock_LockForRead((unsigned*)&self->lock);
    Unlock g{(char*)&self->lock};
    float dir[3];  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x38..0x64 {outRecord +0x0, v17 +0x28} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x8 + 0x30];
    using slf_v16_t0 = unsigned long long[5];
    slf_v16_t0& outRecord = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x28, "splitlocal_fix: outRecord overruns its retail slot");
    using slf_v16_t1 = volatile int;
    slf_v16_t1& v17 = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x28);
    static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: v17 overruns its retail slot");
    unsigned long long* cursor = outRecord;  // src: GUESS (low)
    int count = 5;  // src: GUESS (low)
    do { *cursor++ = 0; } while (--count);
    v17 = 0;
    void* owner = *(void**)((char*)self - 8);  // src: GUESS (medium)
    if ((*(bool (**)(void*, void*))(*(char**)owner + 0x40))(owner, outRecord)) {
        float dt = ((Struct_1407a2bc0_unk00*)io->unk00)->deltaTime;  // src: GUESS (medium)
        RampValueAndDecrementTimer_NiPoint3(&this->_refCount, &self->targetRotation, &self->rotationTimeLeft, dt);
        float timeLeft = this->movementDirectionEulerZ;  // src: GUESS (medium)
        if (timeLeft <= dt) {
            if (timeLeft > 0.0f) {
                *(unsigned int*)&self->scale = self->targetSpeed;
                self->speedTimeLeft = 0;
            }
        } else {
            self->scale = (*(float*)&self->targetSpeed - self->scale) * dt / timeLeft + self->scale;
            this->movementDirectionEulerZ = timeLeft - dt;
        }
        RampValueAndDecrementTimer_NiPoint3(&self->rotationSpeed, &self->targetRotationSpeed, &self->rotationSpeedTimeLeft, dt);
        Struct_1407a2bc0_out* out = (Struct_1407a2bc0_out*)io->output;  // src: GUESS (medium)
        out->unk00 = this->_refCount;
        out->rotationY = self->rotationY;
        out->rotationZ = (*(unsigned*)&this->movementState);
        dir[0] = NiPoint3_ZERO;
        dir[1] = g_HighProcessData_ctor_float;
        dir[2] = g_HighProcessData_ctor_float_2;
        // TESObjectREFR::GetForwardVector on self+8
        MovementUtils_ComputeDirectionFromEulerAngles(&this->_refCount, dir);
        float scale = self->scale;  // src: GUESS (low)
        dir[0] = dir[0] * scale;
        dir[1] = dir[1] * scale;
        dir[2] = dir[2] * scale;
        float dot = MovementUtils_DenormalizeRotationSpeed(dir, outRecord);  // src: GUESS (low)
        ((Struct_1407a2bc0_unk08*)io->output)->speed = dot;
        int i = 0;
        do {
            char* outBase = (char*)io->output;  // src: GUESS (low)
            float val = sub_14120f6f0(((float*)(((char*)self) + 0x18))[i], outRecord);  // src: GUESS (low)
            *(float*)(outBase + i * 4 + 0x10) = val;
            i++;
        } while (i < 3);
    }
}

// sub_1407a3750  name: MovementHandlerAgentDirectControl::`scalar deleting destructor'  // src: LE_MAP (??_GMovementHandlerAgentDirectControl@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentDirectControl)
// sub_1407a3750: MovementHandlerAgentDirectControl dtor (vtables, clear +0x48, base dtor, optional delete size 0x78)
MovementHandlerAgentDirectControl* MovementHandlerAgentDirectControl::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1407a3750);
    // Only clear +0x48 when it was non-null; the store of 0 is skipped otherwise.
    bool wasUnk48Null = this->registerInterface == 0;  // src: GUESS (medium)
    (*(void**)this) = MovementHandlerAgentDirectControl_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentDirectControl_vftable_IMovementHandlerAgent;
    if (!wasUnk48Null)
        this->registerInterface = 0;
    this->Destruct();
    // Bit 0 of the flags argument requests a sized delete (0x78 bytes).
    if (freeMemory & 1)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_1407a2a40  name: MovementHandlerAgentDirectControl::RegisterWithController  // src: FO4_PDB (order: between 1407a28d0 and 1407a2a50; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void MovementHandlerAgentDirectControl::RegisterWithController_1407a2a40(unsigned long long b) {
    SKD_FN(1407a2a40);
    *(unsigned long long*)&this->registerInterface = b;
}

// sub_1407a2b00  name: MovementHandlerAgentDirectControl::GetAgentType  // src: LE_MAP (?GetAgentType@MovementHandlerAgentDirectControl@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementHandlerAgentDirectControl)
void* MovementHandlerAgentDirectControl::GetAgentType_1407a2b00() {
    SKD_FN(1407a2b00);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block indexed by TLS slot)
    if (MovementHandlerAgentDirectControl_GetAgentType_a2b00_guard <= tlsBlock->initThreadEpoch)
        return MovementHandlerAgentDirectControl_GetAgentType_a2b00_static_data;
    crt_Init_thread_header(&MovementHandlerAgentDirectControl_GetAgentType_a2b00_guard);
    if (MovementHandlerAgentDirectControl_GetAgentType_a2b00_guard != -1)
        return MovementHandlerAgentDirectControl_GetAgentType_a2b00_static_data;
    InitFooter initFooter = {&MovementHandlerAgentDirectControl_GetAgentType_a2b00_guard};  // src: GUESS (low) (destructor releases the init guard)
    BSFixedString_ctor_b0f90(&MovementHandlerAgentDirectControl_GetAgentType_a2b00_static_data, "Direct Control");
    crt_atexit(BSFixedString_Release_On_9da90);
    return MovementHandlerAgentDirectControl_GetAgentType_a2b00_static_data;
}

// sub_1407a2f40  name: MovementHandlerAgentDirectControl::SetMovementSpeed  // src: FO4_PDB (order: between 1407a2ec0 and 1407a2fa0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 79, here 90)
// Sets float fields at +0x2c/+0x64, clears int at +0x40, and calls lock helpers on this+0x50.
void MovementHandlerAgentDirectControl::SetMovementSpeed(float speed /* src: GUESS (high) */) {
    SKD_FN(1407a2f40);
    Struct_1407a2f40_self* self = (Struct_1407a2f40_self*)this;
    try {
        clib::BSReadWriteLock* p = (clib::BSReadWriteLock*)&self->lock;
        BSReadWriteLock_LockForWrite(p);
        self->stateMovementSpeedMult = speed;
        self->targetMovementSpeedMult = speed;
        self->unk40 = 0;
        if (p)
            BSReadWriteLock_UnlockForWrite(p);
    } catch (...) {
        throw;
    }
}

// sub_1407a3020  name: MovementHandlerAgentDirectControl::RampToMovementDirection  // src: FO4_PDB (order: between 1407a2bc0 and 1407a33d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 522, here 561)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407a3020: updates smoothed Euler angles (wraps delta into [-pi, pi]) under spinlock
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void MovementHandlerAgentDirectControl::RampToMovementDirection(void* a2__p, float rampTime /* src: GUESS (medium) */) {
    SKD_FN(1407a3020);
    MovementHandlerAgentDirectControl* handler = (MovementHandlerAgentDirectControl*)this;
    const Vec3* direction = (const Vec3*)a2__p;
    SpinLockGuard guard((char*)&handler->lock);
    if (!(rampTime >= 0.0099999998f)) {
        SetImmediate((char*)handler, direction);
    } else {
        float dx = WrapAngleDelta(direction->x - handler->stateMovementDirectionEulerX);
        float dy = WrapAngleDelta(direction->y - handler->stateMovementDirectionEulerY);
        float dz = WrapAngleDelta(direction->z - handler->movementDirectionEulerZ);

        Vec3* dst = (Vec3*)&handler->targetMovementDirectionEuler;
        *dst = *(const Vec3*)&handler->stateMovementDirectionEulerX;
        dst->x += dx;
        dst->y += dy;
        dst->z += dz;
        (*(float*)&handler->stateMovementDirectionEulerTimeLeft) = rampTime;
    }
}

// sub_1407a3260  name: MovementHandlerAgentDirectControl::RampToMovementSpeed  // src: FO4_PDB (order: between 1407a3020 and 1407a3300; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 134, here 152)
// Lock-guarded float setter: stores a2 into a1[0x19], then a3 or 0 into a1[0x10] depending on a3 vs 0.01f.
void MovementHandlerAgentDirectControl::RampToMovementSpeed(float value /* src: GUESS (low) */, float rate /* src: GUESS (low) */) {
    SKD_FN(1407a3260);
    float* self /* src: GUESS (medium) */ = (float*)this;
    // Lock sits at +0x50 and guards the field writes below.
    char* lock = (char*)((Struct_1407a3260_self*)self)->lock;  // src: GUESS (medium)
    UnlockGuard guard{lock};  // src: GUESS (high)
    BSReadWriteLock_LockForWrite(lock);
    if (rate >= kFloat_0p01_copy3) {
        // Above threshold: keep the rate and store the value directly.
        self[0x19] = value;
        self[0x10] = rate;
    } else {
        // Below threshold: re-take the lock, write the value to both slots, and zero the rate.
        BSReadWriteLock_LockForWrite(lock);
        self[0xB] = value;
        self[0x19] = value;
        self[0x10] = 0.0f;
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
}

// sub_1407a3300  name: MovementHandlerAgentDirectControl::RampToRotationSpeed  // src: FO4_PDB (order: between 1407a2bc0 and 1407a33d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 119, here 188)
// Set target 3D vector with lock guard
void MovementHandlerAgentDirectControl::RampToRotationSpeed(const uint32_t* multiplier /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(1407a3300);
    MovementHandlerAgentDirectControl* object /* src: GUESS (low) */ = (MovementHandlerAgentDirectControl*)this;
    ReadWriteLockGuard outerGuard(((char*)&object->lock));
    if (value < 0.01f) {
        ReadWriteLockGuard innerGuard(((char*)&object->lock));
        (*(unsigned int*)&object->stateMovementRotationSpeedMult.x) = multiplier[0];
        (*(unsigned int*)&object->stateMovementRotationSpeedMult.y) = multiplier[1];
        (*(unsigned int*)&object->stateMovementRotationSpeedMult.z) = multiplier[2];
        (*(unsigned int*)&object->targetMovementRotationSpeedMult.x) = multiplier[0];
        (*(unsigned int*)&object->targetMovementRotationSpeedMult.y) = multiplier[1];
        (*(unsigned int*)&object->targetMovementRotationSpeedMult.z) = multiplier[2];
        (*(float*)&object->stateMovementRotationSpeedMultTimeLeft) = 0.0f;
    } else {
        (*(unsigned int*)&object->targetMovementRotationSpeedMult.x) = multiplier[0];
        (*(unsigned int*)&object->targetMovementRotationSpeedMult.y) = multiplier[1];
        (*(unsigned int*)&object->targetMovementRotationSpeedMult.z) = multiplier[2];
        (*(float*)&object->stateMovementRotationSpeedMultTimeLeft) = value;
    }
}

// sub_1407a2e10  name: MovementHandlerAgentDirectControl::GetMovementSpeed  // src: GUESS (confidence: low) (takes read lock at +0x50, returns float at +0x2c, then unlocks; field meaning unknown)
// Calls lock-acquire on obj+0x50, reads float at obj+0x2c, calls lock-release, returns the float.
float MovementHandlerAgentDirectControl::GetMovementSpeed() {
    SKD_FN(1407a2e10);
    try {
        void* lock = &this->lock[0];  // src: GUESS (medium) lock sits in the 0x50 padding
        ((void (*)(void* lock))BSReadWriteLock_LockForRead)(lock);
        float value = this->stateMovementSpeedMult;  // src: GUESS (medium) stateMovementSpeedMult is uint32 in header; read as float here
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
        return value;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
