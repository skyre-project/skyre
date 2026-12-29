// bhkCharacterStateOnGround: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterStateOnGround.h
#include "havok_simd.h"
#include "types/bhkCharacterState.h"
#include "types/bhkWorld.h"
#include "types/bhkCharacterController.h"
#include "types/bhkCharacterStateOnGround.h"
#include "types/bhkSerializable.h"
#include <math.h>
#include <stddef.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_StartFalling_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_StartFalling_context {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

// Opaque_1406a1470_objA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a1470_objA;
extern "C" char* bhkWorld_GetGravity(bhkSerializable* self);  // 141049b50
extern "C" unsigned int hkpCharacterContext_getState(char* a);  // 140b97880
extern "C" void bhkCharacterController_SwitchState(char* a);  // 141065f00
extern "C" void bhkCharacterController_ApplyVelocityMod(char* a);  // 141066020
extern "C" char* hkpCharacterStateManager_getState(char* a, unsigned int b);  // 140b98550
extern "C" void hkpCharacterMovementUtil_calculateMovement(void* ctx, void* vec);  // 1411033f0
extern "C" char DAT_1419ba670[];
extern "C" char DAT_143337700[];
extern "C" unsigned char DAT_1420d2570;
extern "C" float DAT_1420d2588;
extern "C" float DAT_1420d25a0;
extern "C" float DAT_141a92850;
extern "C" float DAT_141b5bfac;
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141829400;
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

namespace on_ground {

using namespace hksimd;

enum { kOnGround = 0,
       kJumping = 1,
       kInAir = 2,
       kUnk11 = 11 };  // states; src: HAVOK_SDK (hkpCharacterStateType)
// flags; src: COMMONLIB (CHARACTER_FLAGS)
enum : unsigned int { kAllowJumpNoContact = 1 << 4,
                      kSupport = 1 << 8,
                      kCanJump = 1 << 10,
                      kChaseBip = 1 << 11 };

struct MovementInput {  // hkpMovementUtilInput; src: HAVOK_SDK (the names)
    __m128 forward;
    __m128 up;
    __m128 surfaceNormal;
    __m128 velocity;
    __m128 desiredVelocity;  // in the space of the three above
    __m128 surfaceVelocity;
    float gain;
    float maxVelocityDelta;
    float unk68[2];
};

struct __declspec(align(16)) PickData {  // bhkPickData; src: COMMONLIB (the names)
    __m128 from;
    __m128 to;
    bool enableShapeCollectionFilter;
    unsigned int filterInfo;
    unsigned int unk28[2];
    float normal[4];
    float hitFraction;
    int extraInfo;
    unsigned int unk48[2];
    unsigned int shapeKeys[8];
    int shapeKeyIndex;
    unsigned int unk74[3];
    const void* rootCollidable;  // null: nothing was hit
    unsigned int unk88[2];
    __m128 ray;
    __m128 unkA0;
    __m128 unkB0;
    bool unkC0;
};
static_assert(offsetof(PickData, rootCollidable) == 0x80 && offsetof(PickData, unkC0) == 0xC0 && sizeof(PickData) == 0xD0, "retail layout");

__forceinline __m128 PlaceOf(bhkCharacterController* controller) {
    __m128 place;
    controller->GetPositionImpl(&place, true);
    return place;
}

__forceinline __m128 GroundVelocity(const bhkCharacterController* controller) { return *(const __m128*)&controller->surfaceInfo[0x20]; }

__forceinline bool HasLostSupport(bhkCharacterController* controller) {
    if (controller->flags & kSupport || controller->fakeSupport)
        return false;
    const unsigned int wantedState = controller->wantState;
    return wantedState == hkpCharacterContext_getState((char*)&controller->context) || controller->wantState == kUnk11;
}

__forceinline bool IsGroundBelow(bhkCharacterController* controller, __m128 place) {
    __m128 below = place;
    below.m128_f32[2] = Z(place) - fUnsupportCastLength_HAVOK;
    unsigned int filter = 0;
    controller->GetCollisionFilterInfo(&filter);
    PickData ray;
    ray.ray = *(const __m128*)kVec4_Zero_copy2;
    ray.unkA0 = _mm_setzero_ps();
    ray.unkB0 = _mm_setzero_ps();
    ray.from = place;
    ray.to = below;
    ray.enableShapeCollectionFilter = false;
    ray.filterInfo = filter;
    ray.hitFraction = 1.0f;
    ray.extraInfo = -1;
    ray.unk48[0] = 0xFFFFFFFF;
    ray.shapeKeys[0] = 0xFFFFFFFF;
    ray.shapeKeyIndex = 0;
    ray.rootCollidable = nullptr;
    ray.unkC0 = false;
    if (!bUseUnsupportedCast_HAVOK)
        return false;
    controller->GetWorldImpl()->PickObject(&ray);
    if (!ray.rootCollidable)
        return false;
    const float maxSlope = *(const float*)&controller->maxSlope;  // the height of its normal
    if (ray.normal[2] < maxSlope)
        controller->flags |= kAllowJumpNoContact;
    return true;
}

__forceinline long long StartFalling(bhkCharacterStateOnGround* state, bhkCharacterController* controller, float height) {
    typedef long long (*UpdateMethod)(void*, bhkCharacterController*);
    const int kUpdate = 8;
    const float kUnitsPerMeter = kFloat_69p99125;
    if (state->killVelocityOnLaunch)
        controller->outVelocity.unk08 = 0.0f;
    controller->wantState = kInAir;
    controller->fallStartHeight = height * kUnitsPerMeter;
    bhkCharacterController_SwitchState((char*)controller);
    char* const states = ((Struct_StartFalling_context*)(&controller->context))->unk18;  // hkpCharacterStateManager
    void* const next = hkpCharacterStateManager_getState(states, hkpCharacterContext_getState((char*)&controller->context));
    return ((long long (*)(void*, bhkCharacterController*))(*(const bhkCharacterState_vtbl**)next)->Update_8)(next, controller);  // class: GUESS (confidence: low) (read, not recorded)
}

// Somebody who goes up a slope goes along it, as fast as before, and not off it.
__forceinline __m128 AlongSurface(__m128 velocity, const MovementInput& input) {
    const float kUpwards = kFloat_0p001, kUpright = kFloat_1p192093em7;
    if (!(Dot3(input.up, velocity) > kUpwards))
        return velocity;
    const float slope = Dot3(input.surfaceNormal, input.up);
    if (!(fabsf(slope) > kUpright))
        return velocity;  // the surface stands upright
    const float squaredSpeed = Dot3(velocity, velocity);
    const float reciprocalSpeed = FastReciprocalSqrt(squaredSpeed);
    const __m128 direction = _mm_mul_ps(_mm_set1_ps(reciprocalSpeed), velocity);
    const __m128 aside = Cross(input.surfaceNormal, direction);
    return _mm_mul_ps(Cross(aside, input.up), _mm_set1_ps((squaredSpeed * reciprocalSpeed) / slope));
}

}  // namespace on_ground

// sub_1410c82d0  name: bhkCharacterStateOnGround::Update  // src: FNV_XBOX_PDB (vtable slot 0x8 of bhkCharacterStateOnGround, by order between named slots)
// A step of somebody who stands or walks on the ground: finds out how fast they go now. If nothing carries them any more, but the ground is not far below, they
// stay on it (down a stair); otherwise they fall.
// locals: src: GUESS (confidence: high) (named from their use)
long long bhkCharacterStateOnGround::Update(char* controller_) {
    SKD_FN(1410c82d0);
    using namespace on_ground;
    bhkCharacterController* const controller = (bhkCharacterController*)controller_;
    __m128 gravity = *(const __m128*)bhkWorld_GetGravity((bhkSerializable*)controller->GetWorldImpl());
    if (HasLostSupport(controller)) {
        const __m128 place = PlaceOf(controller);
        if (!IsGroundBelow(controller, place)) return StartFalling(this, controller, Z(place));
        gravity = _mm_mul_ps(gravity, _mm_set1_ps(fUnsupportedGravMult_HAVOK));
    }
    if (controller->fakeSupport) {  // has been put where nothing carried them
        const float kFar = kFloat_0p9144;
        const __m128 last = *(const __m128*)&controller->pushDelta;
        const __m128 moved = _mm_sub_ps(PlaceOf(controller), last);
        if (Sqrt(Dot3(moved, moved)) > kFar || controller->wantState != kUnk11) controller->fakeSupport = false;
    }

    __m128& velocity = *(__m128*)&controller->outVelocity;
    const __m128 groundVelocity = GroundVelocity(controller);
    const bool chasesBody = (controller->flags & kChaseBip) != 0;  // a body that somebody else moves
    MovementInput input;
    input.forward = *(const __m128*)&controller->forwardVec;
    input.up = *(const __m128*)bhkCharacterController_UpVecSC;
    input.surfaceNormal = *(const __m128*)&controller->supportNorm;
    input.velocity = velocity;
    const __m128 wanted = *(const __m128*)&controller->velocityMod;
    input.desiredVelocity = _mm_setr_ps(Y(wanted), X(wanted), chasesBody ? Z(wanted) : 0.0f, 0.0f);  // forward, to the side, up
    input.surfaceVelocity = groundVelocity;
    input.gain = 1.0f;
    input.maxVelocityDelta = kFloat_500;
    hkpCharacterMovementUtil_calculateMovement(&input, &velocity);
    if (!chasesBody) {
        controller->outVelocity.unk08 = Z(input.velocity);  // only gravity changes the way up or down
        velocity = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(controller->stepInfo.unk08), gravity), velocity);
    }
    bhkCharacterController_ApplyVelocityMod((char*)controller);
    const unsigned int wantedState = controller->wantState;
    if (wantedState != kUnk11 && (wantedState != kJumping || controller->flags & kCanJump)) bhkCharacterController_SwitchState((char*)controller);
    velocity = AlongSurface(_mm_sub_ps(velocity, groundVelocity), input);
    velocity = _mm_add_ps(GroundVelocity(controller), velocity);
    return 0;  // not used
}

// sub_1410c87f0  name: bhkCharacterStateOnGround::~bhkCharacterStateOnGround  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterStateOnGround() override)
// sub_1410c87f0: cloned from sub_140c44f60 (same instruction shape; address references re-pointed by shapeclone.py)
// hkBaseObject scalar deleting dtor: set vptr, then free via sub_141177a80 or the TLS allocator's vfunc+0x10.
bhkCharacterStateOnGround* bhkCharacterStateOnGround::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410c87f0);
    try {
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        // bit 2 selects the non-pooled free path
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x18);
            return this;  // src: GUESS (low)
        }
        unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int allocSize = (storedSize == 0xFFFF) ? 0x18u : (unsigned int)storedSize;  // src: GUESS (medium)
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x10))(allocator, this, allocSize);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
