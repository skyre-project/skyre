// name: CompassMarkers::CompassMarkers  // src: GUESS (confidence: medium) (four movie values and a position for every marker of the compass; the class name is ours)
// sub_14093b310: constructor of the markers of the compass (the one object of its kind is g_FloatingQuestMarker_Update_pGFxValue):
// empty values for the movie, all positions zero, no markers and no tracked places.
#include "types/CompassMarkers.h"

extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*)) throw(...);  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

__forceinline CompassMarkers::Values::Values() throw(...) { EHVectorConstructorIterator(values, sizeof(MovieValue), 49 * 4, GFxValue_ctor_75550, GFxValue_Release); }
__forceinline CompassMarkers::Values::~Values() { CRT_EHVectorDestructorIterator(values, sizeof(MovieValue), 49 * 4, GFxValue_Release); }
__forceinline CompassMarkers::Position::Position() {
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
}
__forceinline CompassMarkers::IndexAllocator::IndexAllocator() throw(...) { BSTArrayHeapAllocator_ctor((char*)this); }
__forceinline CompassMarkers::IndexAllocator::~IndexAllocator() { BSTArrayHeapAllocator_dtor(this); }
__forceinline CompassMarkers::IndexCount::IndexCount() throw(...) { BSTArrayBase_ctor((char*)this); }
__forceinline CompassMarkers::IndexCount::~IndexCount() { BSTArrayBase_dtor_e0ca0(this); }
__forceinline CompassMarkers::CompassMarkers() throw(...) : maxDistanceSq(0.0f), markerCount(0), scanCursor(0) {}

extern "C" CompassMarkers* sub_14093b310(CompassMarkers* self /* src: GUESS (high) */) throw(...) {
    self->CompassMarkers::CompassMarkers();
    return self;
}
