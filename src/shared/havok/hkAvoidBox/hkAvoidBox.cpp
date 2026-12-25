// hkAvoidBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkAvoidBox.h
#include "types/hkAvoidBox.h"
#include <stddef.h>
#include <xmmintrin.h>
#include "types/hkpAabbPhantom.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names
namespace {
const unsigned int kRayCount = 9;  // 3 x 3 grid
const unsigned int kGridSize = 3;
const unsigned int kOrientations = 8;
const float kNoHitHeight = -2147483648.0f;
const unsigned int kLayerMask = 0x7F;
const unsigned int kLayerPathingPick = 0x2A;  // collision layer 42  // src: GUESS (confidence: medium) (Skyrim COL_LAYER 42 = pathing pick)

// AvoidArea: one area of the box: what the ray of that area hit, and the height of the hit; src: SHAPE
struct AvoidArea {
    const hkpCollidable* hit;           // 00
    float height;                       // 08
    unsigned int pad0C;                 // 0C
};
// AvoidBox: the members of hkAvoidBox after hkpAabbPhantom; src: SHAPE
struct AvoidBox : public hkpAabbPhantom {
    int* cellCounts;                    // 130
    unsigned int cellCount;             // 138
    unsigned int pad13C;                // 13C
    unsigned int orientation;           // 140  index into the cell order table (0..7)
    unsigned char _pad_144[0xC];
    AvoidArea areas[kRayCount];  // 150
};
static_assert(offsetof(AvoidBox, orientation) == 0x140, "AvoidBox layout");
static_assert(offsetof(AvoidBox, areas) == 0x150, "AvoidBox layout");

// RayCastInput: hkpWorldRayCastInput; src: SHAPE (Havok member names, HAVOK_SDK)
struct RayCastInput {
    clib::hkVector4f from;              // 00
    clib::hkVector4f to;                // 10
    bool enableShapeCollectionFilter;   // 20
    unsigned int filterInfo;            // 24
    unsigned long long userData;        // 28
};
static_assert(sizeof(RayCastInput) == 0x30, "RayCastInput layout");

// ClosestRayHitCollector: hkpClosestRayHitCollector (0x70); only what is read here; src: SHAPE
struct alignas(16) ClosestRayHitCollector {
    const void* vtable;                 // 00
    float earlyOutHitFraction;          // 08
    unsigned int pad0C;                 // 0C
    clib::hkVector4f normal;            // 10  hit (hkpWorldRayCastOutput)
    float hitFraction;                  // 20
    unsigned char _pad_24[0x3C];
    const hkpCollidable* rootCollidable;  // 60
    unsigned char _pad_68[0x8];
};
static_assert(sizeof(ClosestRayHitCollector) == 0x70, "ClosestRayHitCollector layout");
static_assert(offsetof(ClosestRayHitCollector, rootCollidable) == 0x60, "ClosestRayHitCollector layout");

// WorldRayCaster: hkpWorldRayCaster on the stack; src: SHAPE
struct WorldRayCaster {
    const void* vtable;  // 00
    unsigned char _pad_08[0x48];
    int unk50;                          // 50
    unsigned int pad54;                 // 54
    void* unk58;                        // 58
};
}
extern "C" const char vtbl_1419f4f28[];
extern "C" void __cdecl EHVectorConstructorIterator(void* items, unsigned long long size, unsigned long long count, void (*construct)(void*), void (*destroy)(void*));
extern "C" void __cdecl CRT_EHVectorDestructorIterator(void* items, unsigned long long size, unsigned long long count, void (*destroy)(void*));
extern "C" void hkpClosestRayHitCollector_ctor(void* collector);
extern "C" void hkpRayHitCollector_dtor_04390(void* collector);
extern "C" void bhkWorld_LockForRead(bhkWorld* world);
extern "C" void bhkWorld_UnlockForRead(bhkWorld* world);
extern "C" void hkpWorldRayCaster_castRayGroup(WorldRayCaster* caster, hkpBroadPhase* broadPhase, const RayCastInput* inputs, int numRays,
                                               hkpCollisionFilter* filter, ClosestRayHitCollector* collectors, int collectorStride);
extern "C" float DAT_141a856bc;
extern "C" float DAT_14185f4d4;
extern "C" float DAT_141a856b0;
extern "C" float DAT_141a856b4;
extern "C" float DAT_141b5be14;
extern "C" unsigned char DAT_1420d2360[kOrientations][kGridSize][kGridSize];
extern "C" float DAT_1420d23a8[kGridSize];
extern "C" unsigned char DAT_1420d23b8[kRayCount][2];
// the sample points: (0,0) (0,1) .. (2,2)
namespace {
// RayHitCollectors: the nine collectors, built and destroyed like a C++ array of them
struct RayHitCollectors {
    ClosestRayHitCollector items[kRayCount];
    RayHitCollectors() { EHVectorConstructorIterator(items, sizeof(items[0]), kRayCount, hkpClosestRayHitCollector_ctor, hkpRayHitCollector_dtor_04390); }
    ~RayHitCollectors() { CRT_EHVectorDestructorIterator(items, sizeof(items[0]), kRayCount, hkpRayHitCollector_dtor_04390); }
};

// WorldReadLock: holds the bhkWorld read lock of a Havok world while it lives
struct WorldReadLock {
    ahkpWorld* world;
    explicit WorldReadLock(ahkpWorld* locked) : world(locked) {
        if (world != nullptr && world->userData != nullptr)
            bhkWorld_LockForRead(world->userData);
    }
    ~WorldReadLock() {
        if (world != nullptr && world->userData != nullptr)
            bhkWorld_UnlockForRead(world->userData);
    }
};

const bhkWorld_vtbl* VirtualsOf(bhkWorld* world) { return *reinterpret_cast<const bhkWorld_vtbl* const*>(world); }
}
namespace {
const unsigned int kAreaCount = 9;  // 3 x 3 grid
const float kNoScore = -2147483648.0f;
// AvoidArea_14108e390: one area of the box; src: SHAPE
struct AvoidArea_14108e390 {
    void* owner;                        // 00
    float score;                        // 08
    unsigned int pad0C;                 // 0C
};
// AvoidBoxAreas: the members of hkAvoidBox after hkpAabbPhantom (0x130); src: SHAPE
struct AvoidBoxAreas {
    unsigned char _pad_000[0x130];
    int* cellCounts;                    // 130
    unsigned int cellCount;             // 138
    unsigned char _pad_13C[0x14];
    AvoidArea_14108e390 areas[kAreaCount];  // 150
};
static_assert(offsetof(AvoidBoxAreas, cellCount) == 0x138, "AvoidBoxAreas layout");
static_assert(offsetof(AvoidBoxAreas, areas) == 0x150, "AvoidBoxAreas layout");
}

// sub_14108de40  name: hkAvoidBox::CheckGround  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of hkAvoidBox; the LE vtable of the class has the same number of slots and this function there)
// sub_14108de40: probes the floor under the avoid box: casts nine rays straight down from the middle height of the box
// through a 3 x 3 grid of sample points (the order of the cells depends on the box orientation, +0x140) and stores for
// each area what the ray hit and the height of the hit (no hit: nothing, height -2^31).
// Virtual (slot 17 of hkAvoidBox, vtable 141a85478; Bethesda's phantom on hkpAabbPhantom, bhkAvoidBox); runs when an avoid
// box is placed in a world (furniture / doors that actors path around).
void hkAvoidBox::CheckGround() {
    SKD_FN(14108de40);
    AvoidBox* self = (AvoidBox*)this;
    bhkWorld* world = self->world != nullptr ? static_cast<ahkpWorld*>(self->world)->userData : nullptr;
    if (world == nullptr)
        return;

    unsigned int filterInfo = (self->collidable.broadPhaseHandle.collisionFilterInfo & ~kLayerMask) | kLayerPathingPick;
    float boxHeight = self->aabb.max.z - self->aabb.min.z;
    float rayLength = (boxHeight > kFloat_1p7145 ? boxHeight : kFloat_1p7145) * kFloat_Neg2;
    __m128 rayDelta = _mm_set_ps(0.0f, rayLength, 0.0f, 0.0f);

    RayHitCollectors collectors;
    RayCastInput inputs[kRayCount];
    for (unsigned int i = 0; i < kRayCount; ++i) {
        inputs[i].enableShapeCollectionFilter = false;
        inputs[i].filterInfo = 0;
    }
    __m128 boxMin = _mm_loadu_ps(&self->aabb.min.x);
    __m128 boxSize = _mm_sub_ps(_mm_loadu_ps(&self->aabb.max.x), boxMin);
    float size[4];
    _mm_storeu_ps(size, boxSize);
    for (unsigned int i = 0; i < kRayCount; ++i) {
        unsigned int cell = g_hkAvoidBox_data[self->orientation][g_hkAvoidBox_CheckGround_data[i][0]][g_hkAvoidBox_CheckGround_data[i][1]];
        unsigned int row = cell / kGridSize;
        int column = cell - row * kGridSize;
        float x = size[0] * (g_hkAvoidBox_data_2[row] + kFloat_0p16666);
        float y = size[1] * ((float)column * kFloat_0p3333 + kFloat_0p16666);
        float z = size[2] * kFloat_0p5_copy3;
        __m128 from = _mm_add_ps(_mm_set_ps(size[3], z, y, x), boxMin);
        inputs[i].filterInfo = filterInfo;
        _mm_storeu_ps(&inputs[i].from.x, from);
        _mm_storeu_ps(&inputs[i].to.x, _mm_add_ps(from, rayDelta));
    }

    WorldRayCaster caster;
    caster.vtable = vtbl_1419f4f28;
    caster.unk50 = 0;
    caster.unk58 = nullptr;
    {
        WorldReadLock lock(VirtualsOf(world)->GetWorld2(world));
        hkpBroadPhase* broadPhase = VirtualsOf(world)->GetWorld1(world)->broadPhase;
        hkpCollisionFilter* filter = VirtualsOf(world)->GetWorld1(world)->collisionFilter;
        hkpWorldRayCaster_castRayGroup(&caster, broadPhase, inputs, kRayCount, filter, collectors.items, sizeof(collectors.items[0]));
    }

    for (unsigned int i = 0; i < kRayCount; ++i) {
        const ClosestRayHitCollector& result = collectors.items[i];
        AvoidArea& area = self->areas[i];
        if (result.rootCollidable != nullptr) {
            area.hit = result.rootCollidable;
            area.height = rayLength * result.hitFraction + inputs[i].from.z;
        } else {
            area.hit = nullptr;
            area.height = kNoHitHeight;
        }
    }
}

// sub_14108e390  name: hkAvoidBox::ClearAvoidData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of hkAvoidBox; the LE vtable of the class has the same number of slots and this function there)
// sub_14108e390: zeroes the per-cell counters and resets the nine area records (no owner, score = -2^31).
// Virtual (slot 18 of hkAvoidBox, vtable 141a85478; Bethesda's phantom that keeps actors out of a box, bhkAvoidBox); runs when
// avoid boxes are rebuilt (actors pathing around furniture / doors that are in use).
void hkAvoidBox::ClearAvoidData() {
    SKD_FN(14108e390);
    AvoidBoxAreas* self = (AvoidBoxAreas*)this;
    for (unsigned int i = 0; i < self->cellCount; ++i)
        self->cellCounts[(int)i] = 0;
    for (unsigned int i = 0; i < kAreaCount; ++i) {
        self->areas[i].owner = nullptr;
        self->areas[i].score = kNoScore;
    }
}
