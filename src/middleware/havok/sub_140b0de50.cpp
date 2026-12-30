// name: hkbFootIkModifier::computeGroundAlignedUp  // src: GUESS (confidence: low) (only caller sub_140b0db30, reached from hkbFootIkModifier::modify sub_140b0b670 when the character has more than two legs; fits the ground under the feet and writes an up direction)
// sub_140b0de50(a1 = modifier, a2 = hkbContext, a3 = worldFromModel hkQsTransform, a4 = forward axis, a5 = out):
// the foot target points (a1+0xd8, 0x20 apart, count a1+0xe0) are copied to a LIFO frame buffer.
//  * byte a1+0xd7 != 1: least-squares plane through the points (sub_140b0ec40) -> *a5 = its normal; when the fit is
//    singular *a5 = the character's up axis (context +0x50 -> +0x40 -> +0x30) rotated by the world rotation.
//  * byte a1+0xd7 == 1 ("align with forward"): the points are flattened along the world up axis `up`; `fwd` = the
//    fitted line through them (sub_140b0f310, else the rotated +0x40 axis), limited to the fraction a1+0xc8 of the
//    angle to `right` (= normalised cross of the context up vector and `up`); `side` = context up x right, and when
//    a1+0xd0 != 0 two ray casts (raycast interface slot 1), `step` to either side of the position, replace it by the
//    direction between the hits (fraction a1+0xcc of the angle); *a5 = normalize(side x fwd), or the rotated +0x30
//    axis when side and fwd are parallel (|  |dot| - 1 | < 0.001).
// Written from the retail asm; the Hex-Rays listing was only the map. Every
// compare keeps retail's flag direction; rsqrtss + one Newton step; the angle of sub_140aa46d0 is passed in xmm2.
#include "types/hkLifoAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbFootIkModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0de50_x50: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b0de50_x50 {
    unsigned char _pad_0[0x40];
    char* footIkInfo;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b0de50_x40: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b0de50_x40 {
    unsigned char _pad_0[0x30];
    unsigned char localNormalAxis[0x10];          // 30  src: GUESS (medium)
    unsigned char localForwardAxis[0x10];          // 40  src: GUESS (medium)
    unsigned char localUpAxis[0x8];           // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b0de50_hit: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0de50_hit {
    char isPositiveHit;                         // 00  src: GUESS (medium)
    char isNegativeHit;                         // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140b0de50_hit) == 0x8, "Struct_140b0de50_hit layout");
}

namespace {
// Struct_140b0de50_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0de50_t {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140b0de50_t) == 0x30, "Struct_140b0de50_t layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;  // Havok memory router TLS slot (LIFO frame allocator at +0x10 .. +0x28)
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba670;  // {0, 0, 0, 0}
extern "C" __m128 DAT_141829450;  // {-1, -1, -1, -1}
extern "C" __m128 DAT_141864da0;  // sign mask x4
extern "C" __m128 DAT_141b5c730;  // sign mask x4
extern "C" float DAT_141829400;  // FLT_EPSILON
extern "C" float DAT_141b5bdc4;  // 0.001
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141b5be44;  // 2.0
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be64;  // pi

extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf (import thunk)
extern "C" void hkQuaternionf_setShortestRotation(__m128* out, __m128* from, __m128* to);  // 1403fa250
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, char* p, int size);  // 140aa3430
extern "C" void hkQuaternion_setAxisAngle(__m128* out, __m128* axis, float angle);  // 140aa46d0
extern "C" __m128* hkbContext_getWorldUpWS(long long* ctx);  // 140acaea0
extern "C" long long hkbCharacter_getRaycastInterface(long long character);  // 140ad7f70
extern "C" char sub_140b0ec40(long long self, __m128* points, int count, __m128* up, __m128* out);
extern "C" char sub_140b0f310(long long self, __m128* points, int count, __m128* a, __m128* b, __m128* out);

namespace {
#define SH(a, i) _mm_shuffle_ps((a), (a), (i))

// lane 0 = (p1 + p0) + p2
__forceinline __m128 dot3(__m128 p) {
    __m128 x = _mm_add_ss(SH(p, 0x55), p);
    return _mm_add_ss(SH(p, 0xaa), x);
}
// 2 * ((v.zxy * q.yzx - v.yzx * q.zxy) * w + ((w*w - 0.5) * v + (v . q) * q)): v rotated by the quaternion q
__forceinline __m128 rot(__m128 q, __m128 v) {
    __m128 w = SH(q, 0xff);
    __m128 d = SH(dot3(_mm_mul_ps(v, q)), 0);
    __m128 cr = _mm_sub_ps(_mm_mul_ps(SH(v, 0xd2), SH(q, 0xc9)), _mm_mul_ps(SH(v, 0xc9), SH(q, 0xd2)));
    __m128 r = _mm_add_ps(_mm_mul_ps(cr, w),
                          _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v), _mm_mul_ps(d, q)));
    return _mm_add_ps(r, r);
}
// v * (0.5 * rs * (3 - len2 * rs * rs)), rs = rsqrtss(len2); 0 when len2 == zero's lane 0
__forceinline __m128 nrm(__m128 v, __m128 zero) {
    __m128 l = SH(dot3(_mm_mul_ps(v, v)), 0);
    __m128 rs = _mm_rsqrt_ss(l);
    __m128 z = _mm_cmpeq_ss(l, zero);
    __m128 t = _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(l, rs), rs));
    __m128 k = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), rs), t);
    return _mm_mul_ps(v, SH(_mm_andnot_ps(z, k), 0));
}
// comiss |w|, 1.0; jb -> acosf; else comiss w, 0; jbe -> pi; else 0   (w is already an absolute value)
__forceinline float halfAngle(float w) {
    float aw = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(w), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
    if (!(aw >= kFloat_1_copy10))
        return acosf_a98fa(w);
    if (!(w > 0.0f))
        return kFloat_3p141593;
    return 0.0f;
}
// the Havok LIFO frame allocator of this thread: fast path inline, like retail
__forceinline char* lifoAlloc(int size) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* p = (char*)((hkLifoAllocator*)t)->cur;
    char* e = p + (long long)size;
    if (size > ((hkLifoAllocator*)t)->slabSize || (unsigned long long)e > (unsigned long long)((hkLifoAllocator*)t)->end)
        return (char*)hkLifoAllocator_allocateFromNewSlab(t, size);
    ((hkLifoAllocator*)t)->cur = e;
    return p;
}
__forceinline void lifoFree80(char* p) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (((hkLifoAllocator*)t)->slabSize < 0x80 || p + 0x80 != (char*)((hkLifoAllocator*)t)->cur || (char*)((hkLifoAllocator*)t)->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(t, p, 0x80);
    else
        ((hkLifoAllocator*)t)->cur = p;
}
typedef char* (*RayCastFn)(long long self, char* result, __m128* from, __m128* to, unsigned int filter, float* fraction,
                           __m128* normal);
}

extern "C" void sub_140b0de50(hkbFootIkModifier* modifier /* src: GUESS (medium) */, void** context /* src: GUESS (medium) */, __m128* worldFromModel /* src: GUESS (medium) */, __m128* upAxis /* src: GUESS (medium) */, __m128* outAxis /* src: GUESS (medium) */) {
    const __m128 zero = _mm_setzero_ps();
    __m128* rotp = worldFromModel + 1;  // worldFromModel rotation
    // +0x45: world up = normalize(rotate(rotation, context up axis +0x50))
    __m128 up = nrm(rot(*rotp, *(__m128*)&((Struct_140b0de50_x40*)(((Struct_140b0de50_x50*)(*(char**)((long long)*context + 0x50)))->footIkInfo))->localUpAxis[0]), zero);

    int count = modifier->internalLegData.size;
    int bufSize = ((count << 4) + 0x7f) & 0xffffff80;  // [rbp+0xc0]
    __m128* pts = (__m128*)lifoAlloc(bufSize);
    if (count > 0) {
        long long n = count;
        long long off = 0;
        __m128* o = pts;
        do {
            __m128 v = *(__m128*)((char*)modifier->internalLegData.data + off);
            *o = v;
            if (modifier->alignMode == 1)
                *o = _mm_sub_ps(v, _mm_mul_ps(SH(dot3(_mm_mul_ps(up, v)), 0), up));
            off += 0x20;
            ++o;
        } while (--n);
    }

    if (modifier->alignMode == 1) {
        const __m128 upD2 = SH(up, 0xd2), upC9 = SH(up, 0xc9);  // xmm6, xmm11
        __m128 side0 = nrm(_mm_sub_ps(_mm_mul_ps(SH(*upAxis, 0xc9), upD2), _mm_mul_ps(SH(*upAxis, 0xd2), upC9)), zero);  // [rsp+0x70]
        __m128 fwdSlot;  // [rsp+0x50]: fwd, later `side`
        if (!sub_140b0f310((long long)modifier, pts, count, &side0, upAxis, &fwdSlot))
            fwdSlot = rot(*rotp, *(__m128*)&((Struct_140b0de50_x40*)(((Struct_140b0de50_x50*)(*(char**)((long long)*context + 0x50)))->footIkInfo))->localForwardAxis[0]);
        __m128 fwd = fwdSlot;  // xmm7

        __m128 P = *hkbContext_getWorldUpWS((long long*)context);
        __m128 c = _mm_sub_ps(_mm_mul_ps(SH(P, 0xc9), upD2), _mm_mul_ps(SH(P, 0xd2), upC9));
        float len2 = _mm_cvtss_f32(dot3(_mm_mul_ps(c, c)));  // [rbp+0xb0]
        if (len2 >= kFloat_1p192093em7) {  // comiss; jb -> out (below or unordered)
            __m128 right = nrm(c, zero);  // [rbp-0x60]
            if (kFloat_1_copy10 > modifier->forwardAlignFraction) {  // comiss 1.0, [modifier+0xc8]; jbe skips
                __m128 Q;  // [rsp+0x40]
                hkQuaternionf_setShortestRotation(&Q, &right, &fwdSlot);
                float w = _mm_cvtss_f32(_mm_and_ps(_mm_load_ss(&Q.m128_f32[3]), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
                float angle = halfAngle(w) * kFloat_2_copy2 * modifier->forwardAlignFraction;
                float full = halfAngle(w) * kFloat_2_copy2;
                if (full > 0.0f && angle > 0.0f) {  // comiss; jbe -> fwd = right
                    __m128 q0 = Q;
                    __m128 axis = nrm(q0, zero);
                    if (_mm_movemask_ps(_mm_cmplt_ps(q0, _mm_setzero_ps())) & 8)
                        axis = _mm_xor_ps(axis, kMask_AllS);
                    __m128 axisSlot = axis;  // [rsp+0x70]
                    hkQuaternion_setAxisAngle(&Q, &axisSlot, angle);
                    fwd = nrm(rot(Q, right), zero);
                } else {
                    fwd = right;
                }
            }

            __m128 P2 = *hkbContext_getWorldUpWS((long long*)context);
            float d0 = modifier->sidewaysSampleWidth;
            __m128 side = _mm_sub_ps(_mm_mul_ps(SH(P2, 0xd2), SH(right, 0xc9)), _mm_mul_ps(SH(P2, 0xc9), SH(right, 0xd2)));  // xmm6
            fwdSlot = side;  // [rsp+0x50]
            if (!(!(d0 < 0.0f) && !(d0 > 0.0f))) {  // ucomiss 0, [modifier+0xd0]; je skips (equal or unordered)
                __m128 offA = _mm_mul_ps(SH(_mm_load_ss((float*)&modifier->raycastDistanceUp), 0), *hkbContext_getWorldUpWS((long long*)context));  // xmm10
                __m128 offB = _mm_mul_ps(SH(_mm_xor_ps(_mm_load_ss((float*)&modifier->raycastDistanceDown), kMask_AllS_copy3), 0), *hkbContext_getWorldUpWS((long long*)context));  // xmm11
                __m128 step = _mm_mul_ps(SH(_mm_load_ss((float*)&modifier->sidewaysSampleWidth), 0), fwdSlot);  // xmm6
                Struct_140b0de50_hit* hit = (Struct_140b0de50_hit*)lifoAlloc(0x80);  // r14
                __m128* hp = (__m128*)lifoAlloc(0x80);  // r15
                __m128* o = hp;
                for (long long i = 0; i < 2; ++i) {
                    long long character = (long long)*context;
                    __m128 base = _mm_add_ps(step, *worldFromModel);
                    float fraction;  // [rbp+0xb8]
                    *(unsigned int*)&fraction = 0x7f7fffee;
                    __m128 to = _mm_add_ps(base, offB);  // [rsp+0x70]
                    __m128 from = _mm_add_ps(base, offA);  // [rsp+0x40]
                    __m128 normal = kVec4_Zero_copy2;  // [rbp-0x70]
                    char result[8];  // [rbp+0xb0]
                    long long rc = hkbCharacter_getRaycastInterface(character);
                    char* r = (*(RayCastFn*)(*(char**)rc + 8))(rc, result, &from, &to, modifier->collisionFilterInfo, &fraction, &normal);
                    if (*r) {
                        *o = from;
                        *o = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(to, from), SH(_mm_load_ss(&fraction), 0)), from);
                        ((char*)hit)[i] = 1;
                    }
                    step = _mm_mul_ps(step, kVec4_Neg1);
                    ++o;
                }
                bool resolved = false;
                if (!hit->isPositiveHit && !hit->isNegativeHit) {
                    side = up;  // +0x81b: movaps xmm6, xmm9
                    resolved = true;
                }
                if (!resolved) {
                    __m128 a, b;
                    if (hit->isPositiveHit && !hit->isNegativeHit) {  // +0x840
                        a = hp[0];
                        b = *worldFromModel;
                    } else {  // +0x82b
                        b = hp[1];
                        a = hit->isPositiveHit ? hp[0] : *worldFromModel;
                    }
                    float cc = modifier->sidewaysAlignFraction;
                    __m128 D = nrm(_mm_sub_ps(a, b), zero);  // [rbp-0x70]
                    side = D;
                    if (kFloat_1_copy10 > cc) {  // comiss 1.0, [modifier+0xcc]; jbe skips
                        __m128 Q, Dslot = D;
                        hkQuaternionf_setShortestRotation(&Q, &fwdSlot, &Dslot);
                        float w = _mm_cvtss_f32(_mm_and_ps(_mm_load_ss(&Q.m128_f32[3]), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
                        float angle = halfAngle(w) * kFloat_2_copy2 * modifier->sidewaysAlignFraction;
                        float full = halfAngle(w) * kFloat_2_copy2;
                        if (full > 0.0f && angle > 0.0f) {  // comiss; jbe -> side = [rsp+0x50]
                            __m128 q0 = Q;
                            __m128 axis = nrm(q0, zero);
                            if (_mm_movemask_ps(_mm_cmplt_ps(q0, _mm_setzero_ps())) & 8)
                                axis = _mm_xor_ps(axis, kMask_AllS);
                            __m128 axisSlot = axis;  // [rbp-0x70]
                            hkQuaternion_setAxisAngle(&Q, &axisSlot, angle);
                            side = nrm(rot(Q, fwdSlot), zero);
                        } else {
                            side = fwdSlot;
                        }
                    }
                }
                lifoFree80((char*)hp);
                lifoFree80((char*)hit);
            }

            // +0xb21: side (xmm6) against fwd (xmm7)
            float dt = _mm_cvtss_f32(dot3(_mm_mul_ps(side, fwd)));
            const __m128 absMask = _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff));
            float x = _mm_cvtss_f32(_mm_and_ps(_mm_sub_ss(_mm_and_ps(_mm_set_ss(dt), absMask), _mm_set_ss(kFloat_1_copy10)), absMask));
            if (x >= kFloat_0p001)  // comiss; jae -> cross product
                *outAxis = _mm_sub_ps(_mm_mul_ps(SH(side, 0xc9), SH(fwd, 0xd2)), _mm_mul_ps(SH(side, 0xd2), SH(fwd, 0xc9)));
            else
                *outAxis = rot(*rotp, *(__m128*)&((Struct_140b0de50_x40*)(((Struct_140b0de50_x50*)(*(char**)((long long)*context + 0x50)))->footIkInfo))->localNormalAxis[0]);
            *outAxis = nrm(*outAxis, zero);
        }
    } else {
        if (!sub_140b0ec40((long long)modifier, pts, count, upAxis, outAxis))
            *outAxis = rot(*rotp, *(__m128*)&((Struct_140b0de50_x40*)(((Struct_140b0de50_x50*)(*(char**)((long long)*context + 0x50)))->footIkInfo))->localNormalAxis[0]);
    }

    // +0xd1f: give the point buffer back
    hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rounded = (bufSize + 0xf) & 0xfffffff0;
    if (bufSize > t->stack.slabSize || (char*)pts + (long long)rounded != (char*)t->stack.cur || (char*)t->stack.firstNonLifoEnd == (char*)pts)
        hkLifoAllocator_slowBlockFree(t, (char*)pts, rounded);
    else
        t->stack.cur = pts;
}
