// name: GetOrCreateSingletonPool  // src: GUESS (confidence: low) (lazy-init singleton publishing to DAT_14331dbe8; allocates 0x3100 block, 0x201 ctor'd entries, criti)
// sub_140f1a830: lazy-init 0x3100-byte block (MM alloc, 0x201-element array ctor, CS init at +0x3080), publish to DAT_14331dbe8.
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_140f1a830_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a830_block {
    unsigned char _pad_0[0x16];
    unsigned char firstGrowthSize[0x306A];        // 16  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];         // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1a830_block) == 0x3088, "Struct_140f1a830_block layout");
}

namespace {
// Struct_140f1a830_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a830_entry {
    short growthSize;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x16];
    unsigned short unk18;  // 18
};
static_assert(sizeof(Struct_140f1a830_entry) == 0x1A, "Struct_140f1a830_entry layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(dllimport) void InitializeCriticalSection(void*);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiTPrimitiveArray_char_ctor(void* p);  // 140f1af10
extern "C" void __cdecl sub_140f1aee0(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14331dbe8;

extern "C" unsigned short* sub_140f1a830() {
    Struct_140f1a830_entry* entry;  // src: GUESS (low)
    Struct_140f1a830_block* block;  // src: GUESS (medium)
    u64 remaining;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    entry = (Struct_140f1a830_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x3100, 0, 0);  // src: GUESS (low)
    block = (Struct_140f1a830_block*)entry;
    if (entry) {
        remaining = 0x201;
        // 0x201 elements of 0x18 bytes each, constructed via the ctor/dtor pair
        EHVectorConstructorIterator(entry, 0x18, 0x201, NiTPrimitiveArray_char_ctor, sub_140f1aee0);  // src: GUESS (low)
        InitializeCriticalSection(&block->lock);
        entry = (Struct_140f1a830_entry*)&block->firstGrowthSize;
        // set the +0x16 field of each 0x18-byte element to 0xA
        do {
            entry->growthSize = 0xA;
            entry = (Struct_140f1a830_entry*)&entry->unk18;
            --remaining;
        } while (remaining);
        g_GetOrCreateSingletonPool_ptr = block;
    } else {
        g_GetOrCreateSingletonPool_ptr = 0;
    }
    return (unsigned short*)entry;  // src: GUESS (low)
}
