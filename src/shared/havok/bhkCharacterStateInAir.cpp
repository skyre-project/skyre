// bhkCharacterStateInAir: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterStateInAir.h
#include "types/bhkWorld.h"
#include "types/bhkCharacterController.h"
#include "types/bhkCharacterStateInAir.h"
#include "types/bhkSerializable.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c7cc0_self: the part of an object this function uses; src: SHAPE (a view, used as bhkCharacterController by the code it comes from or goes to, field names from there)
struct Struct_1410c7cc0_self {
    unsigned char _pad_0[0x1C0];
    float surfaceVelocity;  // 1C0  src: GUESS (low)
    unsigned char _pad_1C4[0x80];
    float fallTime;  // 244
};
static_assert(sizeof(Struct_1410c7cc0_self) == 0x248, "Struct_1410c7cc0_self layout");
}
extern "C" char* bhkWorld_GetGravity(bhkSerializable* self);  // 141049b50
extern "C" float bhkCharacterController_GetFallDistance(long long* self);  // 141064a70
extern "C" void bhkCharacterController_SwitchState(char* a);  // 141065f00
extern "C" float bhkCharacterController_UpdateFalling(char* a);  // 141065f30
extern "C" void hkpCharacterMovementUtil_calculateMovement(void* ctx, void* vel);  // 1411033f0
extern "C" float DAT_1417f423c;
extern "C" __m128 DAT_1419ba4b0;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d197c;
extern "C" float DAT_1420d2558;
extern "C" float DAT_1433376cc;
extern "C" __m128 DAT_143337700;
namespace {
struct alignas(16) Sub1411033f0Ctx {
    __m128 f00;
    __m128 f10;
    __m128 f20;
    __m128 f30;
    __m128 f40;
    __m128 f50;
    float f60;
    float f64;
    float pad68[2];
};
}
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_1410c7cc0  name: bhkCharacterStateInAir::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of bhkCharacterState; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410c7cc0: updates actor/character controller state, damping, and velocity
void bhkCharacterStateInAir::Update(char* self__p /* src: GUESS (medium) */) {
    bhkCharacterController* self = (bhkCharacterController*)self__p;
    SKD_FN(1410c7cc0);
    uint32_t flags = self->flags;
    float scale = kFloat_1_copy10;

    if ((flags >> 8) & 1) {
        self->wantState = 0;
        self->flags = flags | 0x80;
        // retail: ((Struct_1410c7cc0_self*)self)->fallTime > 1.0 (in the air for over a second). Inverted, a fresh jump (air time ~0) counted as
        // landed as soon as sub_141064a70 < 0.1 and the jump was cancelled the next frame ("jump height ~1 mm", 11-07)
    } else if (self->wantState == 0xB && self->fallTime > scale) {
        if (bhkCharacterController_GetFallDistance((long long*)self) < kFloat_0p1) {
            __m128 pos;
            self->wantState = 0;
            self->fakeSupport = 1;
            self->GetPositionImpl(&pos, true);
            _mm_storeu_ps((float*)&self->pushDelta, pos);
        }
    }

    uint32_t state = self->wantState;
    if (state != 0xB) {
        if (state != 1) {
            *(uint32_t*)&self->fallTime = 0;
            bhkCharacterController_SwitchState((char*)self);
            return;
        }
        self->wantState = 0xB;
    }

    float acrobaticsAmt = self->acrobatics;
    if (acrobaticsAmt > 0.0f) {
        Sub1411033f0Ctx ctx;
        if ((self->flags & 0x1800) != 0) {
            ctx.f60 = 1.0f;
        } else {
            ctx.f60 = (acrobaticsAmt * g_CollisionLayerTable_Rebuild_float_2) + g_CollisionLayerTable_Rebuild_float_3;
        }

        __m128 velocityModVec = _mm_loadu_ps((const float*)&self->velocityMod);
        float* velPtr = (float*)&self->outVelocity;
        __m128 dir = bhkCharacterController_UpVecSC;
        ctx.f00 = _mm_loadu_ps((const float*)&self->forwardVec);
        __m128 v11_x = _mm_shuffle_ps(velocityModVec, velocityModVec, 0x00);
        ctx.f50 = _mm_loadu_ps(&((Struct_1410c7cc0_self*)self)->surfaceVelocity);
        ctx.f64 = *(float*)&this->unk10;
        ctx.f10 = dir;
        ctx.f20 = dir;
        __m128 oldVel = _mm_loadu_ps(velPtr);
        __m128 v11_y = _mm_shuffle_ps(velocityModVec, velocityModVec, 0x55);
        ctx.f30 = oldVel;
        ctx.f40 = _mm_unpacklo_ps(
            _mm_unpacklo_ps(v11_y, _mm_setzero_ps()),
            _mm_unpacklo_ps(v11_x, _mm_setzero_ps()));

        hkpCharacterMovementUtil_calculateMovement(&ctx, velPtr);

        __m128 upComponent = _mm_mul_ps(_mm_loadu_ps(velPtr), bhkCharacterController_UpVecSC);
        __m128 ctxVelAfter = ctx.f30;
        __m128 v14_y = _mm_shuffle_ps(upComponent, upComponent, 0x55);
        __m128 v14_xy = _mm_add_ss(v14_y, upComponent);
        __m128 v14_z = _mm_shuffle_ps(upComponent, upComponent, 0xAA);
        __m128 dot1 = _mm_add_ss(v14_z, v14_xy);
        __m128 diff = _mm_sub_ps(kVec4_Zero, _mm_shuffle_ps(dot1, dot1, 0x00));
        __m128 projectedVel = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(diff, diff, 0x00), bhkCharacterController_UpVecSC), _mm_loadu_ps(velPtr));
        _mm_storeu_ps(velPtr, projectedVel);

        __m128 ctxUp = _mm_mul_ps(ctxVelAfter, bhkCharacterController_UpVecSC);
        __m128 v20_y = _mm_shuffle_ps(ctxUp, ctxUp, 0x55);
        __m128 v20_xy = _mm_add_ss(v20_y, ctxUp);
        __m128 v20_z = _mm_shuffle_ps(ctxUp, ctxUp, 0xAA);
        __m128 dot2 = _mm_add_ss(v20_z, v20_xy);
        __m128 finalVel = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(dot2, dot2, 0x00), bhkCharacterController_UpVecSC), projectedVel);
        _mm_storeu_ps(velPtr, finalVel);
    }

    __m128 pos2;
    self->GetPositionImpl(&pos2, true);
    float zScaled = _mm_cvtss_f32(_mm_shuffle_ps(pos2, pos2, 0xAA)) * kFloat_69p99125;
    if (zScaled > self->fallStartHeight) {
        self->fallStartHeight = zScaled;
    } else {
        scale = fInAirFallingCharGravityMult_Havok;
    }

    if (self->GetWorldImpl() != nullptr) {
        bhkWorld* obj = self->GetWorldImpl();
        __m128* vec = (__m128*)bhkWorld_GetGravity(obj);
        scale *= self->gravity;
        __m128 stepDtSplat = _mm_set_ss(self->stepInfo.unk08);
        stepDtSplat = _mm_shuffle_ps(stepDtSplat, stepDtSplat, 0x00);
        __m128 scaleSplat = _mm_set_ss(scale);
        scaleSplat = _mm_shuffle_ps(scaleSplat, scaleSplat, 0x00);
        __m128 res = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(scaleSplat, *vec), stepDtSplat), _mm_loadu_ps((const float*)&self->outVelocity));
        _mm_storeu_ps((float*)&self->outVelocity, res);
    }

    bhkCharacterController_UpdateFalling((char*)self);
}

// sub_1410c7f70  name: bhkCharacterStateInAir::~bhkCharacterStateInAir  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterStateInAir() override)
// hkBaseObject scalar deleting destructor: reset vptr, free or dispatch via TLS allocator.
bhkCharacterStateInAir* bhkCharacterStateInAir::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1410c7f70);
    try {
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x18);
            return this;  // src: GUESS (low)
        }
        unsigned size = this->memSizeAndFlags;  // src: GUESS (medium) (u16 at +0x8, 0xFFFF = default size)
        if (size == 0xFFFF)
            size = 0x18;
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) (TLS-held allocator at +0x58)
        (*(void (**)(void*, void*, unsigned))(*(char**)allocator + 0x10))(allocator, this, size);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
