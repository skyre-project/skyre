// name: hkpMoppCachedShapeMediator::addConvexShape  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller)
// sub_141117170: adds a convex shape to the mediator's cache: the shape's plane equations are copied into a block of the
// thread's stack memory, and for each of the splitting directions the extent of the shape along it (the smallest and
// largest of dot(plane normal, direction) -/+ the plane distance) goes into a new cache entry with the shape's key.
#include "havok_object.h"
#include "havok_simd.h"
#include "havok_stack_memory.h"

using namespace hksimd;

namespace {
struct Struct_141117170_extent {
    float min;                          // 00
    float max;                          // 04
};

struct Struct_141117170_entry {  // one cached shape: its key, then its extent along each splitting direction
    int key;                              // 00
    Struct_141117170_extent extents[13];  // 04
};
static_assert(sizeof(Struct_141117170_entry) == 0x6C, "Struct_141117170_entry layout");

struct Struct_141117170_entries {  // hkArray<entry>
    Struct_141117170_entry* data;       // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};

struct Struct_141117170_mediator {  // hkpMoppCachedShapeMediator
    unsigned char _pad_0[0x10];
    Struct_141117170_entries cache;  // 10
};
static_assert(sizeof(Struct_141117170_mediator) == 0x20, "Struct_141117170_mediator layout");

struct Struct_141117170_direction {  // a splitting direction
    __m128 direction;  // 00
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_141117170_direction) == 0x20, "Struct_141117170_direction layout");

struct Struct_141117170_convexShape {  // hkpConvexVerticesShape
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual int getNumPlaneEquations();               // 58  src: GUESS (medium)
    virtual void copyPlaneEquations(__m128* planes);  // 60  src: GUESS (medium)
};
}

extern "C" void sub_141117170(Struct_141117170_mediator* self /* src: GUESS (high) */, Struct_141117170_convexShape* shape /* src: GUESS (high) */,
                              int key /* src: GUESS (high) */, const Struct_141117170_direction* directions /* src: GUESS (high) */,
                              int numDirections /* src: GUESS (high) */) {
    const long long numPlanes = shape->getNumPlaneEquations();
    havok::StackArray<__m128> planes((int)numPlanes);
    shape->copyPlaneEquations(planes.items);

    havok::ReserveOneMore<(int)sizeof(Struct_141117170_entry)>(self->cache);
    Struct_141117170_entry* entry = &self->cache.data[self->cache.size++];
    entry->key = key;
    for (long long d = 0; d < numDirections; ++d) {
        float min;
        float max;
        if ((int)numPlanes <= 0) {
            min = 0.0f;
            max = 0.0f;
        } else {
            const __m128 direction = directions[d].direction;
            float dot = Dot3(planes.items[0], direction);
            min = dot - W(planes.items[0]);
            max = dot + W(planes.items[0]);
            for (long long p = 1; p < numPlanes; ++p) {
                dot = Dot3(planes.items[p], direction);
                float low = dot - W(planes.items[p]);
                float high = dot + W(planes.items[p]);
                if (!(low >= min))
                    min = low;
                if (high > max)
                    max = high;
            }
        }
        entry->extents[d].min = min;
        entry->extents[d].max = max;
    }
}
