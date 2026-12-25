// name: hkpAutoRayBundle_buildBundlesForOctant  // src: GUESS (confidence: medium) (only caller hkCpuAutoRayBundleJob (LE_MAP); its sibling 141161920 takes an index list)
// sub_141161ce0: the auto ray bundle job's grouping step for all rays of one direction octant (the signs of the ray's
// x, y and z). Each such ray joins the first bundle (of at most 4 rays) whose first ray is near parallel and close
// enough as sub_141162110 judges it; otherwise it starts a new bundle. Rays of other octants are left out. The bundles
// live in a local array on the thread's stack memory; sub_1411621c0 then casts them and writes the results.
#include <xmmintrin.h>
#include "havok_simd.h"
#include "havok_stack_memory.h"

namespace {
struct Struct_141161ce0_bundle {  // up to four rays cast together
    int rays[4];                        // 00 ray indices
    int count;                          // 10
};
static_assert(sizeof(Struct_141161ce0_bundle) == 0x14, "Struct_141161ce0_bundle layout");

struct Struct_141161ce0_bundles {  // hkLocalArray<bundle>  src: HAVOK_SDK (names only)
    Struct_141161ce0_bundle* data;         // 00
    int size;                              // 08
    int capacityAndFlags;                  // 0C
    Struct_141161ce0_bundle* localMemory;  // 10
    int initialCapacity;                   // 18
};
static_assert(sizeof(Struct_141161ce0_bundles) == 0x20, "Struct_141161ce0_bundles layout");

typedef Struct_141161ce0_bundle Bundle;
typedef Struct_141161ce0_bundles Bundles;

constexpr int kMaxRaysPerBundle = 4;
constexpr int kArrayDontFree = (int)0x80000000;

// Bit 0/1/2 set when the ray goes toward negative x/y/z.
__forceinline int Octant(__m128 delta) {
    const int negative = _mm_movemask_ps(_mm_cmplt_ps(delta, _mm_setzero_ps()));
    return (negative & 4) + (negative & 2) + (negative & 1);
}

// Direction and length of the ray from `from` to `to`, the way retail computes it (fast reciprocal square root).
__forceinline __m128 RayDirection(__m128 from, __m128 to, float* length) {
    const __m128 delta = _mm_sub_ps(to, from);
    const __m128 lengthSquared = _mm_set1_ps(hksimd::Dot3(delta, delta));
    const __m128 inverseLength = hksimd::Splat<0>(_mm_rsqrt_ss(lengthSquared));
    if (length)
        *length = _mm_cvtss_f32(_mm_mul_ss(lengthSquared, inverseLength));
    return _mm_mul_ps(delta, inverseLength);
}
}  // namespace

extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" float crt_powf(float x, float y);  // 1415a98ca: powf
extern "C" bool sub_141162110(const __m128* fromA, const __m128* toA, const __m128* directionA, const __m128* fromB,
                              const __m128* toB, const __m128* directionB, float minCosine, float maxDistance);
extern "C" void hkpAutoRayBundle_buildCommands(Bundles* bundles, const __m128* from, const __m128* to, void* castArg1, void* castArg2, void* castArg3, void* castArg4, void* castArg5);  // 1411621c0: casts the bundles  src: GUESS (medium)

extern "C" void sub_141161ce0(int octant /* src: GUESS (high) */, const __m128* rayFrom /* src: GUESS (high) */,
                              const __m128* rayTo /* src: GUESS (high) */, int numRays /* src: GUESS (high) */,
                              float maxAngle /* src: GUESS (medium) */, float distanceFactor /* src: GUESS (medium) */,
                              void* castArg1, void* castArg2, void* castArg3, void* castArg4,
                              void* castArg5)  // castArg*: passed on to the cast unread  src: GUESS (high)
{
    const float minCosine = hksimd::Abs(_mm_set_ss(crt_cosf(maxAngle))).m128_f32[0];
    const int bytes = havok::RoundUp(numRays * (int)sizeof(Bundle), 128);
    Bundles bundles;
    bundles.size = 0;
    Bundle* memory = numRays ? (Bundle*)havok::StackAlloc(bytes) : nullptr;
    bundles.data = memory;
    bundles.localMemory = memory;
    bundles.capacityAndFlags = numRays | kArrayDontFree;
    bundles.initialCapacity = numRays;

    if (numRays > 0) {
        int numBundles = 0;
        for (int ray = 0; ray < numRays; ++ray) {
            alignas(16) __m128 from = rayFrom[ray];
            alignas(16) __m128 to = rayTo[ray];
            if (Octant(_mm_sub_ps(to, from)) != octant)
                continue;
            float length;
            alignas(16) __m128 direction = RayDirection(from, to, &length);
            const float lengthSquared = crt_powf(length, 2.0f);

            bool joined = false;
            Bundle* bundle = memory;
            for (int i = 0; i < numBundles && !joined; ++i, ++bundle) {
                if (bundle->count >= kMaxRaysPerBundle)
                    continue;
                for (long long k = 0; k < 1; ++k) {  // only the bundle's first ray is compared
                    const int other = bundle->rays[k];
                    alignas(16) __m128 otherFrom = rayFrom[other];
                    alignas(16) __m128 otherTo = rayTo[other];
                    alignas(16) __m128 otherDirection = RayDirection(otherFrom, otherTo, nullptr);
                    if (sub_141162110(&from, &to, &direction, &otherFrom, &otherTo, &otherDirection, minCosine,
                                      lengthSquared * distanceFactor)) {
                        bundle->rays[bundle->count++] = ray;
                        joined = true;
                        break;
                    }
                }
            }
            if (!joined) {
                Bundle* added = &memory[numBundles];
                if (added) {
                    added->rays[0] = ray;
                    added->rays[1] = 0;
                    added->rays[2] = 0;
                    added->rays[3] = 0;
                    added->count = 1;
                }
                ++numBundles;
            }
        }
        bundles.size = numBundles;
    }

    hkpAutoRayBundle_buildCommands(&bundles, rayFrom, rayTo, castArg1, castArg2, castArg3, castArg4, castArg5);
    // ~hkLocalArray: the memory goes back to the thread's stack (the array never left it)
    havok::StackFree(memory, bytes);
}
