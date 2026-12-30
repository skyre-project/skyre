// name: BSThreadLocalPool::Init  // src: GUESS (confidence: low) (allocates count×16-byte entries via MemoryManager, zeroes them, stores TlsAlloc slot in header)
// sub_14019a5f0: cloned from sub_14019a6e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Initialises a count-sized 16-byte-entry table at a1 (count, ptr, TLS slot), zeroing entries.
#include "types/Struct_14019a5f0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14019a5f0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019a5f0_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14019a5f0_cursor) == 0x10, "Struct_14019a5f0_cursor layout");
}

namespace {
// Struct_14019a5f0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019a5f0_table {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14019a5f0_table) == 0x18, "Struct_14019a5f0_table layout");
}

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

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

extern "C" Struct_14019a5f0* sub_14019a5f0(Struct_14019a5f0* table /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */) {
    TagScope tag;  // src: GUESS (low)
    // header: entry count at +0x10 is zeroed before allocation
    table->slotCount = 0;
    table->slotCapacity = count;
    u64 byteSize = (unsigned long long)count * 0x10ull;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* entries = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, false);  // src: GUESS (medium)
    if (entries) {
        u64 remaining = count;  // src: GUESS (medium)
        Struct_14019a5f0_cursor* cursor = (Struct_14019a5f0_cursor*)entries;  // src: GUESS (medium)
        while (remaining) {
            *(unsigned*)cursor = 0;
            cursor->unk08 = 0;
            ++cursor;
            --remaining;
        }
    } else {
        entries = 0;
    }
    *(void**)&table->slots = entries;
    table->tlsIndex = TlsAlloc();
    return table;  // src: GUESS (low)
}
