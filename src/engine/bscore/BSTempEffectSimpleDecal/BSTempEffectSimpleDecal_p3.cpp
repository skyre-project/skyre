// BSTempEffectSimpleDecal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectSimpleDecal.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectSimpleDecal.cpp.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/ScrapHeap.h"
#include "types/BSTempEffectSimpleDecal.h"
#include "global_names.h"  // global names

// Opaque_1404b0dc0_holder150: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b0dc0_holder150;
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// sub_1404b0dc0  name: BSTempEffectSimpleDecal::CleanUpMemory  // src: LE_MAP (?CleanUpMemory@BSTempEffectSimpleDecal@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 5.0)
// sub_1404b0dc0: gated teardown of slots 0x100..0x150, per-element release loop over array at 0x158, then holder reset.
void BSTempEffectSimpleDecal::CleanUpMemory() {
    SKD_FN(1404b0dc0);
    // Teardown only runs while validDecal is clear.
    if (!this->validDecal) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high)
        u64 block100 = *(u64*)&this->planes.unk68;  // src: GUESS (low)
        if (block100)
            heap->Deallocate(block100);
        u64 block110 = this->buildNormals;  // src: GUESS (low)
        if (block110)
            heap->Deallocate(block110);
        u64 block120 = this->buildUVs;  // src: GUESS (low)
        if (block120)
            heap->Deallocate(block120);
        u64 block130 = this->buildColors;  // src: GUESS (low)
        if (block130)
            heap->Deallocate(block130);
        u64 block140 = this->buildTriangleIndices;  // src: GUESS (low)
        if (block140)
            heap->Deallocate(block140);
        Opaque_1404b0dc0_holder150* holder150 = (Opaque_1404b0dc0_holder150*)*(char**)&this->vertexRemap;  // src: GUESS (low)
        if (holder150)
            crt_NiFree((char*)holder150);
        *(u64*)&this->planes.unk68 = 0;
        this->buildNormals = 0;
        this->buildUVs = 0;
        this->buildColors = 0;
        this->buildTriangleIndices = 0;
        this->vertexRemap = 0;
    }
    // Release each element of the array at 0x158, clearing each slot after release.
    unsigned int i = 0;  // src: GUESS (high)
    while (i < this->weldVertices.size) {
        char* entries = (char*)this->weldVertices.data;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        u64 offset = 8ULL * i;  // src: GUESS (medium)
        MemoryManager_Instance_cbuffer.Deallocate(*(void**)(entries + offset), true);
        ++i;
        *(u64*)((char*)this->weldVertices.data + offset) = 0;
    }
    if (this->weldVertices.data) {
        BSTArrayHeapAllocator_Deallocate(&this->weldVertices);
        this->weldVertices.size = 0;
    }
}
