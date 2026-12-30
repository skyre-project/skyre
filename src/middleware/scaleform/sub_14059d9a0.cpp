// name: SynchronizedQueue_AllocateTable  // src: GUESS (confidence: medium) (allocates and clears a table with the given number of 16-byte entries under its allocation tag)
// sub_14059d9a0: cloned from sub_14019a6e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Initialises a count-sized 16-byte-entry table at a1 (count, ptr, TLS slot), zeroing entries.
#include "types/Struct_14019a5f0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14059d9a0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059d9a0_q {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14059d9a0_q) == 0x10, "Struct_14059d9a0_q layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 4;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_14019a5f0* sub_14059d9a0(Struct_14019a5f0* table /* src: GUESS (medium) */, unsigned count /* src: GUESS (low) */) {
    TagScope tag;
    table->slotCount = 0;
    table->slotCapacity = count;
    unsigned long long size = (unsigned long long)count * 0x10ull;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* p = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
    if (p) {
        unsigned long long n = count;
        Struct_14059d9a0_q* q = (Struct_14059d9a0_q*)p;
        while (n) {
            *(unsigned*)q = 0;
            q->unk08 = 0;
            ++q;
            --n;
        }
    } else {
        p = 0;
    }
    *(char**)&table->slots = p;
    table->tlsIndex = TlsAlloc();
    return table;
}
