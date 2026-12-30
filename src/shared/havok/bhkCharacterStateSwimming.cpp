// bhkCharacterStateSwimming: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterStateSwimming.h
#include "types/bhkCharacterStateSwimming.h"
#include "types/bhkWorld.h"
#include "types/bhkCharacterState.h"
#include "types/bhkCharacterController.h"
#include "types/bhkSerializable.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_1410c88b0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c88b0_a2 {
    unsigned char _pad_0[0xC8];
    float centerOffsetZ;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0xF4];
    float unk1C0;  // 1C0
};
static_assert(sizeof(Struct_1410c88b0_a2) == 0x1C4, "Struct_1410c88b0_a2 layout");
}
namespace {
// Struct_1410c88b0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c88b0_v3 {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c88b0_v3) == 0xC, "Struct_1410c88b0_v3 layout");
}
// Opaque_1410c88b0_p11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c88b0_p11;
extern "C" char* bhkWorld_GetGravity(bhkWorld* self);  // 141049b50
extern "C" void bhkCharacterController_SwitchState(void* a);  // 141065f00
extern "C" void bhkCharacterController_ApplyVelocityMod(bhkCharacterController* self);  // 141066020
extern "C" void hkpCharacterMovementUtil_calculateMovement(void* ctx, void* outPoint);  // 1411033f0
extern "C" __m128 DAT_143337700;
extern "C" float DAT_141a928d0;
namespace {
struct StackParam {
    __m128 v30;
    __m128 v40;
    __m128 v50;
    __m128 v60;
    __m128 v70;
    __m128 v80;
    float f90;
    float f94;
};
}
namespace {
}
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_1410c88b0  name: bhkCharacterStateSwimming::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of bhkCharacterState; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410c88b0: character/actor water buoyancy and velocity update
void bhkCharacterStateSwimming::Update(bhkCharacterController* controller /* src: GUESS (medium) */) {
    SKD_FN(1410c88b0);
    bhkCharacterState* characterState = (bhkCharacterState*)this;  // src: GUESS (confidence: low) (read off the code: a1 -> bhkCharacterState)
    (void)characterState;
    __m128 modVec = _mm_loadu_ps((const float*)&controller->velocityMod);
    __m128* outVelocity = (__m128*)&controller->outVelocity;
    __m128 forward = _mm_loadu_ps((const float*)&controller->forwardVec);
    __m128 velocityZ = _mm_shuffle_ps(modVec, modVec, 0xAA);
    __m128 gZero = bhkCharacterController_UpVecSC;

    StackParam sp;
    sp.f90 = 1.0f;
    sp.v30 = forward;
    sp.v40 = gZero;
    sp.v60 = _mm_loadu_ps((const float*)outVelocity);
    sp.v80 = _mm_loadu_ps(&((Struct_1410c88b0_a2*)controller)->unk1C0);
    sp.f94 = 100.0f;
    sp.v70 = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_shuffle_ps(modVec, modVec, 0x55), _mm_shuffle_ps(velocityZ, velocityZ, 0x00)),
        _mm_unpacklo_ps(_mm_shuffle_ps(modVec, modVec, 0x00), _mm_setzero_ps()));

    if ((controller->flags >> 8) & 1)
        sp.v50 = _mm_loadu_ps((const float*)&controller->supportNorm);
    else
        sp.v50 = gZero;

    hkpCharacterMovementUtil_calculateMovement(&sp.v30, outVelocity);

    __m128 position;
    controller->GetPositionImpl(&position, 0);

    float swimFloatHeight = controller->swimFloatHeight;
    float surfaceOffset = _mm_cvtss_f32(_mm_shuffle_ps(position, position, 0xAA)) - ((Struct_1410c88b0_a2*)controller)->centerOffsetZ;
    if (swimFloatHeight >= 0.5f)
        surfaceOffset = surfaceOffset + (controller->actorHeight * 0.5f) * swimFloatHeight;

    bhkWorld* world = controller->GetWorldImpl();
    Opaque_1410c88b0_p11* gravityPtr = (Opaque_1410c88b0_p11*)bhkWorld_GetGravity(world);
    __m128 velocityIn = _mm_loadu_ps((const float*)gravityPtr);

    if (0.5f > controller->swimFloatHeight) {
        float waterHeight = controller->waterHeight;
        if (surfaceOffset > waterHeight - 5.0f)
            controller->flags |= 0x400u;
        if (controller->wantState == 1 && ((controller->flags >> 10) & 1) != 0) {
            bhkCharacterController_SwitchState(controller);
        } else if (surfaceOffset < waterHeight - kFloat_0p142875) {
            __m128 negStepDt = _mm_set_ss(-controller->stepInfo.unk08);
            __m128 gravityScalar = _mm_set_ss(controller->gravity);
            __m128 prod = _mm_mul_ps(_mm_shuffle_ps(gravityScalar, gravityScalar, 0), velocityIn);
            prod = _mm_mul_ps(prod, _mm_shuffle_ps(negStepDt, negStepDt, 0));
            _mm_storeu_ps((float*)outVelocity, _mm_add_ps(prod, _mm_loadu_ps((const float*)outVelocity)));
        }
    } else {
        uint32_t flags = controller->flags;
        __m128 gravityVec;
        if (((flags >> 23) & 1) == 0) {
            flags |= 0x400u;
            bool isOne = (controller->wantState == 1);
            controller->flags = flags;
            if (isOne) {
                bhkCharacterController_SwitchState(controller);
                goto done;
            }
            if (((Struct_1410c88b0_v3*)outVelocity)->z > 0.0f)
                *(uint32_t*)&controller->outVelocity.unk08 = 0;
            gravityVec = _mm_set_ss(controller->gravity);
        } else {
            if ((int32_t)flags < 0 && ((Struct_1410c88b0_v3*)outVelocity)->z < 0.0f) {
                *(uint32_t*)&controller->outVelocity.unk08 = 0;
                goto done;
            }
            float gravityScalar = controller->gravity;
            if (gravityScalar == 1.0f || (flags & 0x300) != 0)
                goto done;
            gravityVec = _mm_set_ss(gravityScalar);
        }
        __m128 negStepDt = _mm_set_ss(controller->stepInfo.unk08);
        __m128 prod = _mm_mul_ps(_mm_shuffle_ps(gravityVec, gravityVec, 0), velocityIn);
        prod = _mm_mul_ps(prod, _mm_shuffle_ps(negStepDt, negStepDt, 0));
        _mm_storeu_ps((float*)outVelocity, _mm_add_ps(prod, _mm_loadu_ps((const float*)outVelocity)));
    }

done:
    bhkCharacterController_ApplyVelocityMod(controller);
    if ((controller->wantState & 0xFFFFFFFDu) == 0)
        bhkCharacterController_SwitchState(controller);
}

// sub_1410c8b50  name: bhkCharacterStateSwimming::~bhkCharacterStateSwimming  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterStateSwimming() override)
__int64 bhkCharacterStateSwimming::Destruct_1410c8b50(char flags /* src: GUESS (medium) */) {
    SKD_FN(1410c8b50);
    bhkCharacterStateSwimming* self /* src: GUESS (high) */ = this;
    try {
        self->unk00 = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return (__int64)self;
        if ((flags & 4) == 0) {
            unsigned short capacity = self->unk08;  // src: GUESS (low)
            unsigned int allocSize = (capacity == 0xFFFF) ? 0x10u : (unsigned int)capacity;  // src: GUESS (low)
            __int64 allocator = *((__int64*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0xB);  // src: GUESS (low)
            (*(void (**)(__int64, __int64, unsigned int))(*(__int64*)allocator + 0x10))(allocator, (__int64)self, allocSize);
            return (__int64)self;
        }
        crt_global_delete(self, 0x10);
        return (__int64)self;
    } catch (...) {
        throw;
    }
}
