// name: SynchronizedQueue::GetThreadInterface  // src: GUESS (confidence: high) (Finds or creates this thread's record of the lock-free queue; push and pop call it first)
// Per-thread slot lookup: TlsGetValue fast path; on miss claim an index, allocate via vfunc+8, record tid/ptr, TlsSetValue.
#include "types/BSTaskManager.h"
#include "types/Struct_140fc3e90.h"
#include "types/SynchronizedMapEntry.h"
#include "types/SynchronizedMap.h"
#include <windows.h>
#include "types/SynchronizedQueue.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14059e280_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059e280_unk08_el {
    unsigned int threadId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14059e280_unk08_el) == 0x8, "Struct_14059e280_unk08_el layout");
}

namespace {
// Struct_14059e280_unk08_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14059e280_unk08_a {
    unsigned char _pad_0[0x8];
    void* entries[1];  // 08  src: GUESS (medium)
};
}

extern "C" SynchronizedMapEntry* sub_14059e280(BSTaskManager* owner /* src: GUESS (low) */) {
    Struct_140fc3e90* slotTable = (Struct_140fc3e90*)owner->threadInterfaceTable;  // src: GUESS (medium)
    SynchronizedMapEntry* cached = (SynchronizedMapEntry*)TlsGetValue(slotTable->tlsIndex);  // src: GUESS (medium)
    if (!cached) {
        SynchronizedMapEntry* entry = nullptr;  // src: GUESS (medium)
        // Claim the next free slot index atomically across threads.
        unsigned index = _InterlockedExchangeAdd((volatile long*)&slotTable->unk10, 1);  // src: GUESS (medium)
        if (index < slotTable->unk00) {
            // Build the entry through the owner's vtable factory (slot 1).
            entry = (SynchronizedMapEntry*)((void* (*)(void*, unsigned int))(*(const BSTaskManager_vtbl**)owner)->AllocateInterface)(owner, index);
            u64 byteOffset = 2ull * index;  // src: GUESS (low)
            ((Struct_14059e280_unk08_a*)slotTable->entries)->entries[byteOffset] = entry;
            ((Struct_14059e280_unk08_el*)slotTable->entries)[byteOffset].threadId = GetCurrentThreadId();
            TlsSetValue(slotTable->tlsIndex, entry);
        }
        return entry;  // src: GUESS (low)
    }
    return cached;  // src: GUESS (low)
}
