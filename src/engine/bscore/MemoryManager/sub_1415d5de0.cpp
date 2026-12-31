// name: MemoryManager::ProbeAndReleaseHeld  // src: GUESS (confidence: low) (probes via sub_1415d6020, copies out-params, then deallocates held pointers through MM)
// sub_1415d5de0: probe via sub_1415d6020, copy out-params, then release held pointers through the MM lock.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1415d5de0_failedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d5de0_failedPtr;

// Opaque_1415d5de0_probeSeed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d5de0_probeSeed;

// Opaque_1415d5de0_resultPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d5de0_resultPtr;

namespace {
// Struct_1415d5de0_probeResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d5de0_probeResult {
    int outFirst;                          // 00  src: GUESS (low)
    int outSecond;                          // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int outOptional;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d5de0_probeResult) == 0x10, "Struct_1415d5de0_probeResult layout");
}

extern "C" int stbi_parse_png_file(void* z, int, int);  // 1415d6020

extern "C" void* sub_1415d5de0(Opaque_1415d5de0_probeSeed* probeSeed /* src: GUESS (low) */,
                               int* outFirst /* src: GUESS (low) */,
                               int* outSecond /* src: GUESS (low) */,
                               int* outOptional /* src: GUESS (low) */) {
    void* loc[4];  // src: GUESS (medium) probe in/out slots; loc[3] holds the pointer to release
    Opaque_1415d5de0_failedPtr* failedPtr = 0;  // src: GUESS (medium) pointer released when the probe fails
    Opaque_1415d5de0_resultPtr* resultPtr = 0;  // src: GUESS (medium) pointer returned on probe success
    loc[0] = probeSeed;
    if (stbi_parse_png_file(loc, (int)outFirst, (int)outSecond)) {
        Struct_1415d5de0_probeResult* probeResult = (Struct_1415d5de0_probeResult*)loc[0];  // src: GUESS (medium) probe output block
        resultPtr = (Opaque_1415d5de0_resultPtr*)loc[3];
        *outFirst = probeResult->outFirst;
        *outSecond = probeResult->outSecond;
        if (outOptional)
            *outOptional = probeResult->outOptional;
    } else {
        failedPtr = (Opaque_1415d5de0_failedPtr*)loc[3];
    }
    // MemoryManager::Deallocate (sub_140cde6a0)
    MemoryManager::Instance().Deallocate(failedPtr, false);
    MemoryManager::Instance().Deallocate(loc[2], false);
    MemoryManager::Instance().Deallocate(loc[1], false);
    return resultPtr;  // src: GUESS (low)
}
