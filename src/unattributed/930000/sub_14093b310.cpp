// name: InitLargeArrayContainer  // src: GUESS (confidence: low) (constructs 0xC4 24-byte elements via EH iterator, zeroes a 0x240-byte block, inits two embedded arra)
// sub_14093b310: constructor of the markers of the compass (the one object of its kind is g_FloatingQuestMarker_Update_pGFxValue):
// empty values for the movie, all positions zero, no markers and no tracked places.
#include "types/GFxValue.h"
#include "types/NiPoint3.h"

extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*)) throw(...);  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

namespace {
// The numbers the movie gets, four for a marker: direction, alpha, kind (a frame number), size.
struct MarkerValues {
    GFxValue values[49][4];
    MarkerValues() throw(...) { EHVectorConstructorIterator(values, sizeof(GFxValue), 49 * 4, GFxValue_ctor_75550, GFxValue_Release); }
    ~MarkerValues() { CRT_EHVectorDestructorIterator(values, sizeof(GFxValue), 49 * 4, GFxValue_Release); }
};
struct Position : NiPoint3 {
    Position() {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
};
struct ArrayAllocator {  // BSTArrayHeapAllocator
    unsigned* data;         // 00
    unsigned int capacity;  // 08
    ArrayAllocator() throw(...) { BSTArrayHeapAllocator_ctor((char*)this); }
    ~ArrayAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize {  // BSTArrayBase
    unsigned int size;  // 00
    ArraySize() throw(...) { BSTArrayBase_ctor((char*)this); }
    ~ArraySize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct IndexArray : ArrayAllocator, ArraySize {};  // BSTArray<unsigned>

struct CompassMarkers {
    MarkerValues markers;         // 0000  src: GUESS (high) (Compass::AddTargetEntry fills them)
    Position positions[48];       // 1260  src: GUESS (high) (where the markers are in the world)
    IndexArray trackedIndices;    // 14A0  src: GUESS (medium) (as in UpdateLocationMarkers, 14093d1c0)
    float maxDistanceSq;          // 14B8  src: GUESS (high) (fHUDCompassLocationMaxDist, squared)
    unsigned int markerCount;     // 14BC  src: GUESS (high)
    unsigned int scanCursor;      // 14C0  src: GUESS (medium) (as in UpdateLocationMarkers)

    __forceinline CompassMarkers() throw(...) : maxDistanceSq(0.0f), markerCount(0), scanCursor(0) {}
};
static_assert(sizeof(CompassMarkers) == 0x14C8, "CompassMarkers layout");
}  // namespace

extern "C" CompassMarkers* sub_14093b310(CompassMarkers* self /* src: GUESS (high) */) throw(...) {
    self->CompassMarkers::CompassMarkers();
    return self;
}
