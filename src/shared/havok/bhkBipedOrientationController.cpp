// bhkBipedOrientationController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBipedOrientationController.h
#include "types/bhkCharacterController.h"
#include "types/bhkBipedOrientationController.h"
#include <intrin.h>
#include "types/bhkICharOrientationController.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410a08b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a08b0_obj {
    unsigned char _pad_0[0x90];
    unsigned char upAxis[0x204];  // +90  src: GUESS (low)
    float height;  // 294  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a08b0_obj) == 0x298, "Struct_1410a08b0_obj layout");
}
extern "C" void bhkCharacterController_SetShapeType(bhkCharacterController* self, int mode);  // 1410647b0
extern "C" float DAT_1420d1984;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1417e2820;
extern "C" void bhkICharOrientationController_dtor(void** a);  // 1410687d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a8ab30[];
extern "C" void* DAT_143336e28;
extern "C" char DAT_141a7f848[];

// sub_1410a07f0  name: bhkBipedOrientationController::SetSizeImpl  // src: FO4_PDB (order: between 1410a0790 and 1410a0b70; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 126, here 126)
// sub_1410a07f0: clamp a float against this+0x294 (x0.5), default to this+0x290 when <=0, update this+0x298/0x2A0 with optional state reset via sub_1410647b0.
void bhkBipedOrientationController::SetClampedBlendValue(bhkCharacterController* self /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1410a07f0);
    bhkCharacterController* base = self;  // raw block; fields at 0x278..0x2A0 have no header members yet (src: GUESS (low))
    float clamped = value;  // input value, capped at half of base+0x294 (src: GUESS (low))
    if (value >= base->height * 0.5f)
        clamped = base->height * 0.5f;
    if (clamped <= 0.0f)
        clamped = base->radius;  // fall back to the default at 0x290
    if (clamped != base->destRadius) {
        if ((int)base->sizedShapeType == 2) {
            base->sizedShapeType = base->currentShapeIndex;
            bhkCharacterController_SetShapeType(self, 0);  // reset state when leaving mode 2
        }
        base->destRadius = clamped;
        base->size = 2;
    }
}

// sub_1410a08b0  name: bhkBipedOrientationController::AdjustMovingBumpedObjectImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of bhkICharOrientationController; the LE vtable of the same class and base has the same number of slots (11) and this function there)
// sub_1410a08b0: vtable-query on obj, z-threshold test, normalize obj+0x90 and scale by a4 into *a5
void* bhkBipedOrientationController::AdjustMovingBumpedObjectImpl(char* obj /* src: GUESS (medium) */, void* targetPos__p, float scale /* src: GUESS (medium) */, void* outVec__p) {
    SKD_FN(1410a08b0);
    __m128* targetPos /* src: GUESS (medium) */ = (__m128*)targetPos__p;
    __m128* outVec /* src: GUESS (medium) */ = (__m128*)outVec__p;
    __m128 pos;  // src: GUESS (low)
    __m128* vcallResult = ((__m128 * (*)(void*, __m128*, bool))(*(const bhkCharacterController_vtbl**)obj)->GetPositionImpl)(obj, &pos, true);  // src: GUESS (medium)
    __m128 delta = _mm_sub_ps(*targetPos, pos);  // src: GUESS (high)
    float deltaZ = _mm_cvtss_f32(_mm_shuffle_ps(delta, delta, 0xAA));  // src: GUESS (high)
    if (deltaZ > ((Struct_1410a08b0_obj*)obj)->height * 0.9f) {
        // normalize the vector stored at obj+0x90 and scale it into outVec
        __m128 up = _mm_loadu_ps((float*)&((Struct_1410a08b0_obj*)obj)->upAxis[0]);  // src: GUESS (medium)
        __m128 upSq = _mm_mul_ps(up, up);  // src: GUESS (medium)
        float xyLenSq = _mm_cvtss_f32(_mm_shuffle_ps(upSq, upSq, 0x55)) + _mm_cvtss_f32(upSq);  // src: GUESS (medium)
        __m128 lenSqVec = _mm_shuffle_ps(upSq, upSq, 0xAA);  // src: GUESS (medium)
        lenSqVec = _mm_set_ss(_mm_cvtss_f32(lenSqVec) + xyLenSq);
        __m128 lenSq = _mm_shuffle_ps(lenSqVec, lenSqVec, 0);  // src: GUESS (medium)
        __m128 invLenEst = _mm_rsqrt_ss(lenSq);  // src: GUESS (medium)
        __m128 isZero = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());  // src: GUESS (medium)
        __m128 t = _mm_mul_ss(_mm_mul_ss(lenSq, invLenEst), invLenEst);  // src: GUESS (low)
        __m128 s = _mm_mul_ss(_mm_set_ss(0.5f), invLenEst);  // src: GUESS (low)
        s = _mm_mul_ss(s, _mm_sub_ss(_mm_set_ss(3.0f), t));
        __m128 invLen = _mm_andnot_ps(isZero, s);  // src: GUESS (medium)
        __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (medium)
        *outVec = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0), up), scaleVec);
        return outVec;  // src: GUESS (low)
    }
    return vcallResult;  // src: GUESS (low)
}

// sub_1410a09c0  name: bhkBipedOrientationController::CalculatePitchAndRollImpl  // src: FO4_PDB (order: between 1410a0790 and 1410a0b70; position, no other candidate close, 2 direct neighbours paired; FO4 size 395, here 394)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410a09c0: fetch the object's 3x4 transform via vtbl slot 4 (+0x20), rotate the vector at +0x110 by it, then
// ease the two float fields at +0x250 / +0x24c toward the (clamped) result, gated by flag bits in the dword at +0x218
// (bit 26 / bit 25 enable the pull toward the clamp, bit 17 suppresses the decay). Returns flags >> 26.
unsigned int bhkBipedOrientationController::CalculatePitchAndRollImpl(bhkCharacterController* self /* src: GUESS (high) */) {
    SKD_FN(1410a09c0);
    __m128 m[4];  // src: GUESS (medium) hkTransform out-buffer (0x40)
    self->GetTransformImpl(m);
    __m128 vec = *(const __m128*)&self->supportNorm;  // src: GUESS (medium) supportNorm, read as SIMD vector
    unsigned int flags = self->flags;

    __m128 pairLow = _mm_unpacklo_ps(m[0], m[1]);  // src: GUESS (low) transform column scratch
    __m128 col01 = _mm_movelh_ps(pairLow, m[2]);  // src: GUESS (low) transform column 0
    __m128 col1 = _mm_shuffle_ps(_mm_movehl_ps(col01, pairLow), m[2], 0xD4);  // src: GUESS (low) transform column 1
    __m128 col2 = _mm_shuffle_ps(_mm_unpackhi_ps(m[0], m[1]), m[2], 0xE4);  // src: GUESS (low) transform column 2
    __m128 r = _mm_add_ps(_mm_add_ps(_mm_mul_ps(col1, _mm_shuffle_ps(vec, vec, 0x55)),
                                     _mm_mul_ps(_mm_shuffle_ps(vec, vec, 0x00), col01)),
                          _mm_mul_ps(_mm_shuffle_ps(vec, vec, 0xAA), col2));  // src: GUESS (medium) rotated vector

    float lim = bhkCharacterController_fMaxSlopeDefaultS * kFloat_0p01745329;  // src: GUESS (medium) clamp magnitude
    float* rollAngleRef = &self->rollAngle;  // src: GUESS (medium) field at +0x250
    float* f24c = &self->pitchAngle;  // src: GUESS (medium) field at +0x24C
    float rate = self->pitchMult;  // src: GUESS (low) easing rate

    if (flags & 0x4000000) {
        float x = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 0x00)) * kFloat_Neg1;  // src: GUESS (low) rotated x scaled
        float target = lim;  // src: GUESS (medium) clamped target
        if (!(x > lim))
            target = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(-lim), _mm_set_ss(x)));
        float cur = *rollAngleRef;  // src: GUESS (medium) current value
        float d = target - cur;  // src: GUESS (medium) delta to target
        if (d != 0.0f)
            *rollAngleRef = d * self->pitchMult + cur;
    } else if (!(flags & 0x20000)) {
        float cur = *rollAngleRef;  // src: GUESS (medium) current value
        if (cur != 0.0f)
            *rollAngleRef = cur - cur * self->pitchMult;
    }

    if (flags & 0x2000000) {
        float y = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 0x55));  // src: GUESS (low) rotated y
        float target = lim;  // src: GUESS (medium) clamped target
        if (!(y > lim))
            target = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(-lim), _mm_set_ss(y)));
        float cur = *f24c;  // src: GUESS (medium) current value
        float d = target - cur;  // src: GUESS (medium) delta to target
        if (d != 0.0f)
            *f24c = d * self->pitchMult + cur;
    } else if (!(flags & 0x20000)) {
        float cur = *f24c;  // src: GUESS (medium) current value
        if (cur != 0.0f)
            *f24c = cur - cur * self->pitchMult;
    }
    (void)rate;
    return flags >> 26;
}

// sub_1410a0b70  name: bhkBipedOrientationController::`scalar deleting destructor'  // src: FO4_PDB (bhkBipedOrientationController::`scalar deleting destructor', vtref sim 0.73)
// sub_1410a0b70: sets vtable, clears DAT_143336e28, runs base teardown, optional sub_1415a743c(this,16); returns this
bhkBipedOrientationController* bhkBipedOrientationController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410a0b70);
    *((void**)this) = bhkBipedOrientationController_vftable;
    g_pbhkBipedOrientationController = 0;
    bhkICharOrientationController_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1410a0790  name: bhkBipedOrientationController::bhkBipedOrientationController  // src: EXE (stores the vtables bhkICharOrientationController -> bhkBipedOrientationController into its object in this order (RTTI))
bhkICharOrientationController* bhkBipedOrientationController::Construct_1410a0790() {
    SKD_FN(1410a0790);
    bhkICharOrientationController* self = (bhkICharOrientationController*)this;
    ((void**)self)[0] = bhkICharOrientationController_vftable;
    _ReadWriteBarrier();
    char* adjusted = (char*)((void**)self + 1);  // src: GUESS (medium)
    if (adjusted) adjusted -= 8;
    g_pbhkBipedOrientationController = adjusted;
    ((void**)self)[0] = bhkBipedOrientationController_vftable;
    return self;
}
