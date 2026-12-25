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
        u64 block110 = this->unk110;  // src: GUESS (low)
        if (block110)
            heap->Deallocate(block110);
        u64 block120 = this->unk120;  // src: GUESS (low)
        if (block120)
            heap->Deallocate(block120);
        u64 block130 = this->unk130;  // src: GUESS (low)
        if (block130)
            heap->Deallocate(block130);
        u64 block140 = this->unk140;  // src: GUESS (low)
        if (block140)
            heap->Deallocate(block140);
        Opaque_1404b0dc0_holder150* holder150 = (Opaque_1404b0dc0_holder150*)*(char**)&this->unk150;  // src: GUESS (low)
        if (holder150)
            crt_NiFree((char*)holder150);
        *(u64*)&this->planes.unk68 = 0;
        this->unk110 = 0;
        this->unk120 = 0;
        this->unk130 = 0;
        this->unk140 = 0;
        this->unk150 = 0;
    }
    // Release each element of the array at 0x158, clearing each slot after release.
    unsigned int i = 0;  // src: GUESS (high)
    while (i < this->unk158.size) {
        char* entries = (char*)this->unk158.data;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        u64 offset = 8ULL * i;  // src: GUESS (medium)
        MemoryManager_Instance_cbuffer.Deallocate(*(void**)(entries + offset), true);
        ++i;
        *(u64*)((char*)this->unk158.data + offset) = 0;
    }
    if (this->unk158.data) {
        BSTArrayHeapAllocator_Deallocate(&this->unk158);
        this->unk158.size = 0;
    }
}
