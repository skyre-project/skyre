// name: StartTrail  // src: GUESS (confidence: low) (empties a list of records with three points each and adds a first one)
// Starts the list anew with one record whose three points are all `position`. The smallest distance is 2.
#include "bs_game_types.h"
#include "global_names.h"  // global names

struct Point {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
};
struct Segment {
    char bytes[0x34];
};
struct Trail {
    BSTArray<Segment> segments;         // 00
    float distance;                     // 18
    int unk1c[5];                       // 1c
};
static_assert(offsetof(Trail, distance) == 0x18 && sizeof(Trail) == 0x30, "Trail layout");
struct AllocatorFunctor {
    const void* vtbl;                   // 00
    BSTArray<Segment>* segments;        // 08
};
constexpr unsigned kNoIndex = ~0u;
extern "C" char DAT_1417e16e8[];  // vtable of the functor
extern "C" const float DAT_141b5be44;  // 2
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, const AllocatorFunctor* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: adds an item
extern "C" void MovementSampleTrail_FillSamples(BSTArray<Segment>* self, unsigned first, unsigned count, const Point* unk1, const Point* unk2, const Point* unk3, float unk4);  // 141251690

extern "C" void sub_141250d90(Trail* self, const Point* position, float distance) {
    if (self->segments.data)
        self->segments.size = 0;
    Point start = *position;
    AllocatorFunctor allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &self->segments};
    unsigned index = BSTArrayBase_AddUninitialized(&self->segments.size, &allocator, self->segments.capacity, sizeof(Segment));
    if (index != kNoIndex) {
        Point unk1 = start;
        Point unk2 = start;
        Point unk3 = start;
        MovementSampleTrail_FillSamples(&self->segments, index, 1, &unk1, &unk2, &unk3, 0.0f);
    }
    self->distance = distance > kFloat_2_copy2 ? distance : kFloat_2_copy2;
    for (int& value : self->unk1c)
        value = 0;
}
