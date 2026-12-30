// name: CreateRecord  // src: GUESS (confidence: low) (pool-allocates 0x18 bytes, constructs via sub_140f3bec0, fills float at +0x14 and three dwords at +0)
// Allocates a 0x18-byte record from the pool (lazy-init on first use), constructs it, stores float a1 at +0x14 and three dwords from a2 at +0x8..+0x10; returns it.
#include "types/MemoryManager.h"
#include <windows.h>

// Opaque_140f3e4c0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3e4c0_alloc;

namespace {
// Struct_140f3e4c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f3e4c0_record {
    unsigned char _pad_0[0x8];
    unsigned int centerX;                 // 08  src: GUESS (low)
    unsigned int centerY;                 // 0C  src: GUESS (low)
    unsigned int centerZ;                 // 10  src: GUESS (low)
    float radius;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f3e4c0_record) == 0x18, "Struct_140f3e4c0_record layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14331c458[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* NiSphereBV_ctor(char* a, float b, char* c);  // 140f3bec0

extern "C" char* sub_140f3e4c0(float value /* src: GUESS (medium) */, unsigned int* src /* src: GUESS (medium) */) {
    // Lazy-init the pool on first use (state 2 means already initialised).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140f3e4c0_alloc* alloc = (Opaque_140f3e4c0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    Struct_140f3e4c0_record* record;  // src: GUESS (medium)
    if (alloc) {
        record = (Struct_140f3e4c0_record*)NiSphereBV_ctor((char*)alloc, 1.0f, NiPoint3_ZERO);  // src: GUESS (low)
    } else {
        record = 0;
    }
    record->radius = value;
    record->centerX = src[0];
    record->centerY = src[1];
    record->centerZ = src[2];
    return (char*)record;  // src: GUESS (low)
}
