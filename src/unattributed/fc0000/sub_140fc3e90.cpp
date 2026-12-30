// name: SynchronizedMap::Initialize  // src: GUESS (confidence: medium) (called from the SynchronizedMap constructor; writes count header, allocates and zeroes 16-byte entri)
// sub_140fc3e90: cloned from sub_14019a6e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Initialises a count-sized 16-byte-entry table at a1 (count, ptr, TLS slot), zeroing entries.
#include "types/Struct_140fc3e90.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140fc3e90_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc3e90_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140fc3e90_cursor) == 0x10, "Struct_140fc3e90_cursor layout");
}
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

extern "C" Struct_140fc3e90* sub_140fc3e90(Struct_140fc3e90* table /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    TagScope tag;
    // header: count at +0x00, TLS slot at +0x04, entry ptr at +0x08, reserved at +0x10
    table->unk10 = 0;
    table->unk00 = count;
    u64 byteSize = (unsigned long long)count * 0x10ull;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* entries = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, false);  // src: GUESS (medium)
    if (entries) {
        u64 remaining = count;  // src: GUESS (high)
        Struct_140fc3e90_cursor* cursor = (Struct_140fc3e90_cursor*)entries;  // src: GUESS (high)
        while (remaining) {
            *(unsigned*)cursor = 0;
            cursor->unk08 = 0;
            ++cursor;
            --remaining;
        }
    } else {
        entries = 0;
    }
    table->entries = entries;
    table->tlsIndex = TlsAlloc();
    return table;  // src: GUESS (low)
}
