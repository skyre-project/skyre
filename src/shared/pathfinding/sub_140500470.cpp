// name: PathBuilderFlight::GetFlightPositions  // src: LE_MAP (?GetFlightPositions@PathBuilderFlight@@YAXABV?$BSTSmartPointer@VPathingRequestFly@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSScrapArray@VNiPoint3@@@@MABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Retail 0x140500470 (5254 B), called by sub_1404ff050, sub_1404fde60 and three other flight path builders.
// builder = holder of the PathBuilderFlight (*builder); rot = the flyer's starting euler angles.
// Per step: turn the heading (3x3 matrix, forward = column 1) toward the aim by at most maxTurn (yaw/pitch split,
// the minor axis keeps at least maxTurn/4), optionally probing three candidate directions (+-45 degrees and
// straight) for the highest ground when builder +0x120 is set; move forward one step; raise the point to the
// ground (+radius) or, with builder +0x114 (hover), keep a random clearance [+0x118, +0x11c] above a hit;
// stop when within 2 steps of the destination after the planned turns, retry with a wider turn (up to 10
// times, speed x0.75) when the path points away from the destination for 3 steps, else fall back to one
// straight step. Ends with sub_140501d90 (descent smoothing).
#include "types/ActorState.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/IMovementState.h"
#include <intrin.h>
#include <emmintrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140500470_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140500470_target_2 {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140500470_target_2) == 0x28, "Struct_140500470_target_2 layout");
}

namespace {
// Struct_140500470_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140500470_h {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140500470_h) == 0x10, "Struct_140500470_h layout");
}

namespace {
// Struct_140500470_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140500470_b {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    float startZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x3C];
    float goalX;                        // 58  src: GUESS (medium)
    float goalY;                        // 5C  src: GUESS (medium)
    float goalZ;                        // 60  src: GUESS (medium)
    unsigned char _pad_64[0xB0];
    unsigned char hover;  // 114  src: GUESS (low)
    unsigned char _pad_115[0x3];
    float minHoverHeight;                       // 118  src: GUESS (low)
    float maxHoverHeight;                       // 11C  src: GUESS (low)
    unsigned char unk120;               // 120
    unsigned char _pad_121[0x3];
};
static_assert(sizeof(Struct_140500470_b) == 0x124, "Struct_140500470_b layout");
}

namespace {
// Struct_140500470_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140500470_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140500470_target) == 0x1B, "Struct_140500470_target layout");
}

namespace {
// Struct_140500470_f8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140500470_f8 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140500470_f8) == 0x8, "Struct_140500470_f8 layout");
}

// Opaque_140500470_outPoints: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140500470_outPoints;

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219f1dc;  // guard of the static RNG
extern "C" char DAT_14219e810[];  // static RNG
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640: RNG atexit destructor
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" float Actor_GetCurrentSpeed(Actor* actor);  // 140685d70
extern "C" float IMovementState_DenormalizeRotationSpeed(IMovementState* self, float a2);  // 1411d6ba0
extern "C" void NiMatrix3_FromEulerAnglesZXY(float* out, float a, float b, float c);  // 140edf900: matrix from euler angles
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050: sincosf: {sin, cos}
extern "C" float MovementUtils_ComputeHeadingOffsetBetweenVectors(float* a, void* b);  // 14120e4f0: yaw difference
extern "C" float MovementUtils_ComputePitchOffsetBetweenVectors(float* a, void* b);  // 14120e560: pitch difference
extern "C" float MovementUtils_ComputePitchFromVector(float* v);  // 14120e4c0: pitch of a vector
extern "C" float MovementUtils_ComputeHeadingFromVector(float* v);  // 14120e4a0: yaw of a vector
extern "C" char* BSPathingLocation_GetCell(void* a);  // 1411b7070: -> holder of the space object
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int cap, int elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char* MersenneTwister_ctor(char* rng);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void PathBuilderFlight_SmoothPositions(char** builder, void* points);  // 140501d90

namespace {
typedef void (*ReleaseFn)(char*);
typedef void (*DtorFn)(char*, int);
typedef void (*GetFn)(char*, char**);
typedef bool (*ProbeFn)(char*, float*, float, float*);

struct PointArray {  // BSScrapArray<NiPoint3>
    void* allocator;
    float* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
static_assert(offsetof(PointArray, size) == 0x18, "size");

struct Functor {
    void* vtbl;
    void* array;
};

const float kNegMax = -3.402823466e+38F;

inline float Sqrt(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }
inline float Abs(float v) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)))); }
inline float Max(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }

// ground height below/above pos through the builder's space object (sub_1411b7070(builder + 0x10) -> vf+0x28 ->
// vf+0x10); out stays -FLT_MAX without a hit
__forceinline bool Probe(char* builder, float* pos, float radius, float* out) {
    char* space = *(char**)BSPathingLocation_GetCell(builder + 0x10);
    if (space) _InterlockedIncrement((volatile long*)(space + 8));
    char* q = nullptr;
    ((GetFn)(*(void***)space)[5])(space, &q);
    bool hit = ((ProbeFn)(*(void***)q)[2])(q, pos, radius, out);
    if (q && _InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((DtorFn)(*(void***)q)[3])(q, 1);
    if (_InterlockedExchangeAdd((volatile long*)(space + 8), -1) == 1) ((DtorFn)(*(void***)space)[0])(space, 1);
    return hit;
}

__forceinline void PushPoint(PointArray* out, const float* p) {
    Functor fn;
    fn.vtbl = vtbl_1417efb40;
    fn.array = out;
    unsigned idx = BSTArrayBase_AddUninitialized(&out->size, &fn, out->cap, 0xc);
    fn.vtbl = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        float* d = out->data + (unsigned long long)idx * 3;
        d[0] = p[0];
        d[1] = p[1];
        d[2] = p[2];
    }
}

// forward (column 1) of the heading matrix, normalised
__forceinline void Forward(const float* m, float* dir) {
    float x = m[1], y = m[4], z = m[7];
    float len = Sqrt(y * y + x * x + z * z);
    if (len > 1e-6f) {
        float inv = 1.0f / len;
        dir[0] = x * inv;
        dir[1] = y * inv;
        dir[2] = z * inv;
    } else {
        *(unsigned long long*)dir = 0;
        dir[2] = 0.0f;
    }
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140500470(void** builder, Opaque_140500470_outPoints* outPoints, float radius, float* rot) {
    PointArray* out = (PointArray*)outPoints;
    {
        Struct_140500470_b* b = (Struct_140500470_b*)*builder;
        float dz = b->goalZ - b->startZ;
        float dy = b->goalY - b->startY;
        float dx = b->goalX - b->startX;
        if (!(Sqrt(dx * dx + dy * dy + dz * dz) >= 0.1f)) return;
    }
    float speedMax = 0.0f;
    float step = radius + radius;
    if (!(step > 0.0f)) step = *(float*)((char*)*builder + 0xc0);
    float turnRate = 1.5707964f;
    Struct_140500470_target* target = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)((char*)*builder + 0x100), (char**)&target);
    if (target) {
        Actor* actor = (Actor*)(target->formType == 0x3e ? (char*)target : nullptr);
        if (actor) {
            float s = Actor_GetCurrentSpeed(actor);
            ActorState* move = &static_cast<ActorState&>(*actor);
            float v = ((float (*)(char*))(*(const ActorState_vtbl**)((char*)move))->DoGetMovementSpeed)((char*)move);  // class: GUESS (confidence: medium) (read, not recorded)
            speedMax = Max(v, s);
            Struct_140500470_f8* rotationState = (Struct_140500470_f8*)*(char**)((char*)*builder + 0xf8);
            if (rotationState) {
                float k = ((float (*)(char*))((void**)rotationState->unk00)[5])((char*)rotationState);
                turnRate = IMovementState_DenormalizeRotationSpeed(move, k);
                if (turnRate == 0.0f) turnRate = 1.5707964f;
            }
        }
    }
    float maxSpeed = Max(step, speedMax);
    float maxTurn = step / maxSpeed * turnRate;
    float minTurn = maxTurn * 0.25f;
    unsigned char hover = *(unsigned char*)((char*)*builder + 0x114);
    unsigned char probe3 = *(unsigned char*)((char*)*builder + 0x120);
    float M[9];
    NiMatrix3_FromEulerAnglesZXY(M, rot[2], rot[0], rot[1]);
    float dir[3];
    Forward(M, dir);
    float back[3];  // destination -> start, normalised
    {
        Struct_140500470_b* b = (Struct_140500470_b*)*builder;
        float bz = b->startZ - b->goalZ;
        float by = b->startY - b->goalY;
        float bx = b->startX - b->goalX;
        float len = Sqrt(bx * bx + by * by + bz * bz);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            back[0] = inv * bx;
            back[1] = inv * by;
            back[2] = inv * bz;
        } else {
            back[0] = 0.0f;
            back[1] = 0.0f;
            back[2] = 0.0f;
        }
    }
    float cur[3];
    float horiz, len;
    float tx, ty, tz;  // toward the destination, normalised
    {
        Struct_140500470_b* b = (Struct_140500470_b*)*builder;
        cur[0] = b->startX;
        cur[1] = b->startY;
        cur[2] = b->startZ;
        float dz = b->goalZ - cur[2];
        float dy = b->goalY - cur[1];
        float dx = b->goalX - cur[0];
        float horizSq = dx * dx + dy * dy;
        horiz = Sqrt(horizSq);
        len = Sqrt(dz * dz + horizSq);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            tx = inv * dx;
            ty = inv * dy;
            tz = inv * dz;
        } else {
            tx = 0.0f;
            ty = 0.0f;
            tz = 0.0f;
            len = 0.0f;
        }
    }
    float twoStep = step + step;
    unsigned n;  // planned turning steps
    if (len > twoStep) {
        n = 1;
    } else {
        float c = -(dir[1] * back[1] + dir[0] * back[0] + dir[2] * back[2]);
        float a;
        if (c > -1.0f) {
            if (c >= 1.0f)
                a = 0.0f;
            else
                a = acosf_a98fa(c);
        } else {
            a = 3.1415927f;
        }
        n = a > maxTurn ? 2 : 1;
    }
    bool cont = true;
    unsigned i = 0;
    bool passed = false;
    unsigned awayCount = 0;
    for (;;) {
        if (!(len > twoStep) && i >= n) break;
        if (!cont) break;
        bool canAdjust = true;
        if (i != 0) {
            float aim[3];
            float ax, ay, az;
            if (i == n) {
                ax = tx;
                ay = ty;
                az = tz;
            } else {
                ax = back[0];
                ay = back[1];
                az = back[2];
            }
            aim[0] = ax;
            aim[1] = ay;
            aim[2] = az;
            if (probe3) {
                const float k = 0.70710677f;
                float leftY = ax * k + ay * k;
                float leftX = ax * k - ay * k;
                float rightY = ay * k - ax * k;
                float rightX = ay * k + ax * k;
                float z = step * az + cur[2];
                float P1[3], P2[3], P3[3];
                P1[0] = cur[0] + leftX * step;
                P1[1] = cur[1] + leftY * step;
                P1[2] = z;
                P2[0] = cur[0] + rightX * step;
                P2[1] = cur[1] + rightY * step;
                P2[2] = z;
                P3[0] = cur[0] + ax * step;
                P3[1] = cur[1] + ay * step;
                P3[2] = z;
                float groundLeft = kNegMax;
                Probe((char*)*builder, P1, radius, &groundLeft);
                groundLeft = groundLeft + radius;
                if (groundLeft > P1[2]) P1[2] = groundLeft;
                float groundRight = kNegMax;
                Probe((char*)*builder, P2, radius, &groundRight);
                groundRight = groundRight + radius;
                if (groundRight > P2[2]) P2[2] = groundRight;
                float groundAhead = kNegMax;
                Probe((char*)*builder, P3, radius, &groundAhead);
                groundAhead = groundAhead + radius;
                if (groundAhead > P3[2]) P3[2] = groundAhead;
                bool take = false;
                if (P1[2] >= P2[2]) {
                    if (!(P2[2] >= P3[2])) {
                        aim[0] = rightX;
                        aim[1] = rightY;
                        take = true;
                    }
                } else if (!(P1[2] >= P3[2])) {
                    aim[0] = leftX;
                    aim[1] = leftY;
                    take = true;
                }
                if (take) {
                    canAdjust = false;
                    aim[2] = az;
                }
            }
            // turn toward the aim, limited by maxTurn
            float yaw = MovementUtils_ComputeHeadingOffsetBetweenVectors(dir, aim);
            float pitch = MovementUtils_ComputePitchOffsetBetweenVectors(dir, aim);
            float cy, cp;
            if (Abs(yaw) >= Abs(pitch)) {
                cy = yaw > maxTurn ? maxTurn : Max(-maxTurn, yaw);
                float rem = Max(maxTurn - Abs(cy), minTurn);
                cp = pitch > rem ? rem : Max(-rem, pitch);
            } else {
                cp = pitch > maxTurn ? maxTurn : Max(-maxTurn, pitch);
                float rem = Max(maxTurn - Abs(cp), minTurn);
                cy = yaw > rem ? rem : Max(-rem, yaw);
            }
            __m128 sinYaw = sincosf_a8050(cy);
            float sY = _mm_cvtss_f32(sinYaw);
            float cY = _mm_cvtss_f32(_mm_shuffle_ps(sinYaw, sinYaw, 1));
            float nsY = -sY;
            __m128 sinPitch = sincosf_a8050(-cp);
            float sP = _mm_cvtss_f32(sinPitch);
            float cP = _mm_cvtss_f32(_mm_shuffle_ps(sinPitch, sinPitch, 1));
            float nsP = -sP;
            float matrixTermA = sY * cP, a2 = cP * cY, a3 = sP * sY, a4 = sP * cY;
            float N[9];
            N[0] = M[0] * cY + M[1] * nsY;
            N[3] = M[3] * cY + M[4] * nsY;
            N[6] = M[6] * cY + M[7] * nsY;
            N[1] = M[0] * matrixTermA + M[1] * a2 + M[2] * nsP;
            N[4] = M[3] * matrixTermA + M[4] * a2 + M[5] * nsP;
            N[7] = M[6] * matrixTermA + M[7] * a2 + M[8] * nsP;
            N[2] = M[0] * a3 + M[1] * a4 + M[2] * cP;
            N[5] = M[3] * a3 + M[4] * a4 + M[5] * cP;
            N[8] = M[6] * a3 + M[7] * a4 + M[8] * cP;
            for (int k = 0; k < 9; ++k) M[k] = N[k];
            float flen = Sqrt(N[1] * N[1] + N[4] * N[4] + N[7] * N[7]);
            if (flen > 1e-6f) {
                float inv = 1.0f / flen;
                dir[0] = inv * N[1];
                dir[1] = inv * N[4];
                dir[2] = N[7] * inv;
            } else {
                *(unsigned long long*)dir = 0;
                dir[2] = 0.0f;
            }
        }
        // step forward and keep above the ground
        float px = cur[0], py = cur[1], pz = cur[2];
        cur[0] = dir[0] * step + px;
        cur[1] = dir[1] * step + py;
        cur[2] = dir[2] * step + pz;
        float ground = kNegMax;
        bool hit = Probe((char*)*builder, cur, radius, &ground);
        ground = ground + radius;
        bool above = ground > cur[2];
        if ((hover && hit) || above) {
            cur[2] = ground;
            if (hover && !above) {
                Struct_140500470_b* b = (Struct_140500470_b*)*builder;
                float hi = b->maxHoverHeight;
                float lo = b->minHoverHeight;
                if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                    if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                        MersenneTwister_ctor(g_MersenneTwister);
                        crt_atexit(AtExit_SharedRandomGenerator);
                        crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                    }
                }
                unsigned r = BSRandom_UnsignedInt(g_MersenneTwister, 0xffffffffu);
                cur[2] = cur[2] + ((hi - lo) * (float)(unsigned long long)r * 2.32830644e-10f + lo);
            }
            float dz = cur[2] - pz;
            float dy = cur[1] - py;
            float dx = cur[0] - px;
            float l = Sqrt(dx * dx + dy * dy + dz * dz);
            if (l > 1e-6f) {
                float inv = 1.0f / l;
                dir[0] = inv * dx;
                dir[1] = inv * dy;
                dir[2] = dz * inv;
            } else {
                *(unsigned long long*)dir = 0;
                dir[2] = 0.0f;
            }
            float negPitch = -MovementUtils_ComputePitchFromVector(dir);
            float yawNow = MovementUtils_ComputeHeadingFromVector(dir);
            NiMatrix3_FromEulerAnglesZXY(M, yawNow, negPitch, 0.0f);
        }
        PushPoint(out, cur);
        float prevHoriz = horiz;
        {
            Struct_140500470_b* b = (Struct_140500470_b*)*builder;
            float dz = b->goalZ - cur[2];
            float dy = b->goalY - cur[1];
            float dx = b->goalX - cur[0];
            float horizSq = dx * dx + dy * dy;
            horiz = Sqrt(horizSq);
            len = Sqrt(dz * dz + horizSq);
            if (len > 1e-6f) {
                float inv = 1.0f / len;
                tx = dx * inv;
                ty = inv * dy;
                tz = inv * dz;
            } else {
                tx = 0.0f;
                ty = 0.0f;
                tz = 0.0f;
                len = 0.0f;
            }
        }
        if (i >= n && canAdjust) {
            if (horiz < prevHoriz) {
                passed = true;
            }
            if (passed && !(horiz < prevHoriz)) ++awayCount;
        }
        if (i < n) ++i;
        float dot = ty * back[1] + tx * back[0] + back[2] * tz;
        if (dot > -0.0f || awayCount >= 3) {
            // the path heads away from the destination: drop it
            if (out->data) {
                BSScrapArrayAllocator_Deallocate(out);
                out->size = 0;
            }
            if (n > 10) {
                cont = false;
                NiMatrix3_FromEulerAnglesZXY(M, rot[2], rot[0], rot[1]);
                Forward(M, dir);
                Struct_140500470_b* b = (Struct_140500470_b*)*builder;
                float P[3];
                P[0] = dir[0] * step + b->startX;
                P[1] = dir[1] * step + b->startY;
                P[2] = dir[2] * step + b->startZ;
                float g = kNegMax;
                Probe((char*)b, P, radius, &g);
                g = g + radius;
                if (g > P[2]) P[2] = g;
                PushPoint(out, P);
            } else {
                Struct_140500470_b* b = (Struct_140500470_b*)*builder;
                hover = b->hover;
                probe3 = b->unk120;
                maxSpeed = Max(maxSpeed * 0.75f, step);
                maxTurn = step / maxSpeed * turnRate;
                minTurn = maxTurn * 0.25f;
                NiMatrix3_FromEulerAnglesZXY(M, rot[2], rot[0], rot[1]);
                Forward(M, dir);
                b = (Struct_140500470_b*)*builder;
                cur[0] = b->startX;
                cur[1] = b->startY;
                cur[2] = b->startZ;
                float dx = b->goalX - cur[0];
                float dy = b->goalY - cur[1];
                float dz = b->goalZ - cur[2];
                float horizSq = dy * dy + dx * dx;
                horiz = Sqrt(horizSq);
                len = Sqrt(dz * dz + horizSq);
                if (len > 1e-6f) {
                    float inv = 1.0f / len;
                    tx = inv * dx;
                    ty = inv * dy;
                    tz = inv * dz;
                } else {
                    tx = 0.0f;
                    ty = 0.0f;
                    tz = 0.0f;
                    len = 0.0f;
                }
                ++n;
                i = 0;
                passed = false;
                awayCount = 0;
                if (n > 10) {
                    hover = 0;
                    probe3 = 0;
                }
            }
        }
        float four = step * 4.0f;
        if (four > horiz) {
            hover = 0;
            probe3 = 0;
        }
        if (!(out->size <= 0x2000)) cont = false;
    }
    if (len < step) {
        unsigned s = out->size;
        if (s > 1) out->size = s - 1;
    }
    PathBuilderFlight_SmoothPositions((char**)builder, out);
    if (target) {
        Struct_140500470_h* h = (Struct_140500470_h*)((Struct_140500470_target_2*)target)->refObject;
        long old = _InterlockedExchangeAdd((volatile long*)&h->refCount, -1);
        if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(const NiRefObject_vtbl**)((char*)h))->DeleteThis)((char*)h);
    }
}
