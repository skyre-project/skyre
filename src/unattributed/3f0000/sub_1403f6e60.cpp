// name: FindOrCreateTrapTargetEntry  // src: GUESS (confidence: medium) (walks owner+0x28 list matching key, allocates and prepends new node if absent, sets isNew)
// sub_1403f6e60: Find or allocate TrapTargetEntry in linked list
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1403f6e60_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f6e60_owner {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f6e60_owner) == 0x30, "Struct_1403f6e60_owner layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0

extern "C" char vtbl_141863f28[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct TrapTargetEntry {
    void* vtbl;
    uint32_t flags;
    uint32_t pad0C;
    TrapTargetEntry* next;
    uint64_t field18;
    uint32_t key;
    uint32_t pad24;
    uint64_t pad28;
    __m128 field30;
    __m128 field40;
    uint32_t field50;
    uint32_t pad54;
    uint64_t pad58;
    long long time1;
    long long pad68;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0x10, true);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TrapTargetEntry(uint32_t* keyPtr /* src: GUESS (medium) */, uint64_t field18Init /* src: GUESS (medium) */) {
        key = *keyPtr;
        field18 = field18Init;
        flags = 0;
        next = nullptr;
        field30 = _mm_setzero_ps();
        field40 = _mm_setzero_ps();
        field50 = 0;
        vtbl = vtbl_141863f28;
        time1 = BSPrecisionTimer_GetTimer();
        _ReadWriteBarrier();
        time1 = BSPrecisionTimer_GetTimer();
    }
};

}  // namespace

extern "C" TrapTargetEntry* sub_1403f6e60(Struct_1403f6e60_owner* owner /* src: GUESS (low) */, uint32_t* keyPtr /* src: GUESS (medium) */, u64 field18Init /* src: GUESS (medium) */, uint32_t flagBits /* src: GUESS (medium) */, bool* isNew /* src: GUESS (high) */) {
    // list head lives at owner+0x28
    TrapTargetEntry* cur = (TrapTargetEntry*)owner->next;  // src: GUESS (medium) (list cursor during search)
    if (cur) {
        uint32_t target = *keyPtr;  // src: GUESS (medium) (key value being searched for)
        do {
            if (cur->key == target)
                break;
            cur = cur->next;
        } while (cur);
    } else {
        cur = nullptr;
    }

    *isNew = (cur == nullptr);
    if (cur)
        return cur;

    TrapTargetEntry* node = new TrapTargetEntry(keyPtr, field18Init);  // src: GUESS (medium) (newly allocated entry)
    node->flags |= flagBits;
    node->next = (TrapTargetEntry*)owner->next;
    owner->next = node;
    return node;
}
