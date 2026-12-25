// BSTempEffectSimpleDecal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectSimpleDecal.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectSimpleDecal.cpp.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/BSTempEffectSimpleDecal.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct ScrapHeap;
typedef unsigned long long u64;
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
namespace {
// Allocates a new buffer for the slot at newOff, copies the old one, then frees the old buffer.
__forceinline void Rebuild(char* heap /* src: GUESS (medium) */, char* obj /* src: GUESS (medium) */,
                           size_t oldOff, size_t newOff, unsigned size) {
    void* newBuf = ScrapHeap_Allocate((ScrapHeap*)heap, size, 8);  // src: GUESS (medium)
    const void* oldBuf = *(const void**)(obj + oldOff);  // src: GUESS (medium)
    *(void**)(obj + newOff) = newBuf;
    crt_memcpy_s_0c240(newBuf, size, oldBuf, size);
    ScrapHeap_Deallocate((ScrapHeap*)heap, (void*)*(u64*)(obj + oldOff));
    *(u64*)(obj + oldOff) = 0;
}
}

// sub_1404b46b0  name: BSTempEffectSimpleDecal::ResizeDataArrays  // src: LE_MAP (?ResizeDataArrays@BSTempEffectSimpleDecal@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 7.0)
// Reallocates and copies five per-entry buffers in the object at a1 (sizes derived from counts at +0xF8/+0xFC).
void BSTempEffectSimpleDecal::ReallocPlaneBuffers() {
    SKD_FN(1404b46b0);
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)

    // Per-entry sizes scale with the active plane count (0xC / 8 / 0x10 bytes per entry).
    unsigned entrySize = 0xC * this->planes.activePlanes;  // src: GUESS (low)
    Rebuild((char*)heap, (char*)this, offsetof(BSTempEffectSimpleDecal, planes.unk68), offsetof(BSTempEffectSimpleDecal, vertexPositions), entrySize);
    Rebuild((char*)heap, (char*)this, offsetof(BSTempEffectSimpleDecal, buildNormals), offsetof(BSTempEffectSimpleDecal, vertexNormals), entrySize);

    unsigned dataSize = 8 * this->planes.activePlanes;  // src: GUESS (low)
    Rebuild((char*)heap, (char*)this, offsetof(BSTempEffectSimpleDecal, buildUVs), offsetof(BSTempEffectSimpleDecal, vertexUVs), dataSize);

    unsigned indexSize = 0x10 * this->planes.activePlanes;  // src: GUESS (low)
    Rebuild((char*)heap, (char*)this, offsetof(BSTempEffectSimpleDecal, buildColors), offsetof(BSTempEffectSimpleDecal, vertexColors), indexSize);

    unsigned auxSize = 6 * this->planes.basePlaneStates;  // src: GUESS (low)
    Rebuild((char*)heap, (char*)this, offsetof(BSTempEffectSimpleDecal, buildTriangleIndices), offsetof(BSTempEffectSimpleDecal, triangleIndices), auxSize);
}
