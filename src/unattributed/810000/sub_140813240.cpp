// name: InitObjectHeader  // src: GUESS (confidence: low) (copies a dword from src, zeroes six qword fields at +0x24..+0x4c, calls a base init, returns self)
// sub_140813240: init object header from *a3, zero six qword fields at +0x24..+0x4c, call sub_140813630, return this.
// Known name of sub_140813630 (comment only): bhkPickData::SetupRayAndBasis
#include "types/CombatCoverEdge.h"

// Opaque_140813240_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140813240_arg2;

extern "C" void CombatCoverEdge_Init(void* self, void* query);  // 140813630

extern "C" void* sub_140813240(CombatCoverEdge* self /* src: GUESS (high) */, Opaque_140813240_arg2* query /* src: GUESS (low) */, unsigned int* src /* src: GUESS (medium) */) {
    CombatCoverEdge* base = self;  // src: GUESS (medium) byte view for raw field offsets
    *(unsigned int*)base = *src;
    *(unsigned long long*)base->vertices = 0;
    *(unsigned long long*)&base->vertices[0].z = 0;
    *(unsigned long long*)&base->vertices[1].y = 0;
    *(unsigned long long*)&base->normal = 0;
    *(unsigned long long*)&base->normal.z = 0;
    *(unsigned long long*)&base->edgeVector.y = 0;
    CombatCoverEdge_Init(self, query);
    return self;
}
