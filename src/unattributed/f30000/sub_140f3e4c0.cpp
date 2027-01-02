// name: CreateRecord  // src: GUESS (confidence: low) (pool-allocates 0x18 bytes, constructs via sub_140f3bec0, fills float at +0x14 and three dwords at +0)
// Allocates a 0x18-byte record from the pool (lazy-init on first use), constructs it, stores float a1 at +0x14 and three dwords from a2 at +0x8..+0x10; returns it.
#include "types/MemoryManager.h"
#include "types/NiSphereBV.h"
#include <windows.h>

// Opaque_140f3e4c0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3e4c0_alloc;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14331c458[];

extern "C" char* NiSphereBV_ctor(char* a, float b, char* c);  // 140f3bec0

extern "C" char* sub_140f3e4c0(float value /* src: GUESS (medium) */, unsigned int* src /* src: GUESS (medium) */) {
    // Lazy-init the pool on first use (state 2 means already initialised).
    Opaque_140f3e4c0_alloc* alloc = (Opaque_140f3e4c0_alloc*)MemoryManager::Instance().Allocate(0x18, 0, false);  // src: GUESS (medium)
    NiSphereBV* record;  // src: GUESS (medium)
    if (alloc) {
        record = (NiSphereBV*)NiSphereBV_ctor((char*)alloc, 1.0f, NiPoint3_ZERO);  // src: GUESS (low)
    } else {
        record = 0;
    }
    (*(float*)&record->sphereRadius) = value;
    (*(unsigned int*)&record->sphereCenterX) = src[0];
    record->sphereCenterY = src[1];
    record->sphereCenterZ = src[2];
    return (char*)record;  // src: GUESS (low)
}
