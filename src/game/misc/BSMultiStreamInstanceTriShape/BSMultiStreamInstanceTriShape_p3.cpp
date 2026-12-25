// BSMultiStreamInstanceTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiStreamInstanceTriShape.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSMultiStreamInstanceTriShape.cpp.
#include "types/MemoryManager.h"
#include "types/BSMultiBoundAABB.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSMultiStreamInstanceTriShape.h"
#include "types/BSMultiStreamInstanceTriShape__InstanceGroup.h"
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" long long DAT_14332e1f8;
extern "C" char DAT_14332e208[];
extern "C" unsigned DAT_14332e200;
extern "C" long DAT_14332e210;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSIOStreamTraits_Read(char* src /* src: GUESS (low) */, void* dst /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */);  // 140fe45a0
namespace {
struct Rec {
    __m128i w;
    long long q;
    int e0;
    int e1;
    int e2;
};
}

// sub_140fe3610  name: BSMultiStreamInstanceTriShape::AddGroupQueued  // src: FO4_PDB (order: between 140fe3320 and 140fe37a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 391, here 394)
// sub_140fe3610: copy 36-byte record, build entry via sub_140fe4070, spin-lock append to global array, set flags on self.
unsigned long long BSMultiStreamInstanceTriShape::AddGroupQueued(char* srcRecord /* src: GUESS (low) */, unsigned long long entryTag /* src: GUESS (low) */) {
    SKD_FN(140fe3610);
    Rec record;  // src: GUESS (medium)
    record.w = _mm_setzero_si128();
    record.q = 0;

    BSIOStreamTraits_Read(srcRecord + 8, &record, 0x24);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMultiBoundAABB* entryAlloc = (BSMultiBoundAABB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    BSMultiBoundAABB* entry;  // src: GUESS (medium)
    if (entryAlloc) {
        entry = ((BSMultiStreamInstanceTriShape__InstanceGroup*)entryAlloc)->InstanceGroup((int*)&record, (int*)((char*)&record + 0xC), 1, record.e0, record.e1, srcRecord, record.e2);
    } else {
        entry = 0;
    }
    while (_InterlockedCompareExchange(&BSMultiStreamInstanceTriShape_AddGroupLock, 1, 0))
        Sleep(0);
    _mm_mfence();
    unsigned long long allocArgs[2];  // src: GUESS (low)
    allocArgs[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = (unsigned long long)&BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue;
    unsigned long long result = BSTArrayBase_AddUninitialized((unsigned*)g_BSMultiStreamInstanceTriShape_BSTArrayBase, (IAllocatorFunctor*)allocArgs, g_BSMultiStreamInstanceTriShape_int, 0x18);
    if ((unsigned)result != 0xFFFFFFFFu) {
        unsigned long long slotOffset = 3ULL * (unsigned)result;  // src: GUESS (medium)
        char* base = (char*)BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue;  // src: GUESS (medium)
        result = (unsigned long long)base;
        *(BSMultiStreamInstanceTriShape**)(base + 8 * slotOffset) = this;
        *(void**)(base + 8 * slotOffset + 8) = entry;
        *(unsigned long long*)(base + 8 * slotOffset + 0x10) = entryTag;
    }
    this->flags |= 0x800u;
    *(unsigned int*)&this->worldBound.radius = 0x3F800000u;  // float 1.0f, bound field at F0 (not a named member)
    BSMultiStreamInstanceTriShape_AddGroupLock = 0;
    _mm_mfence();
    return result;
}
