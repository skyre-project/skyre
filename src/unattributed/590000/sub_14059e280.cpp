// name: SynchronizedQueue::GetThreadInterface  // src: GUESS (confidence: high) (Finds or creates this thread's record of the lock-free queue; push and pop call it first)
// Per-thread slot lookup: TlsGetValue fast path; on miss claim an index, allocate via vfunc+8, record tid/ptr, TlsSetValue.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14059e280_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059e280_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14059e280_unk00) == 0x10, "Struct_14059e280_unk00 layout");
}

// Opaque_14059e280_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14059e280_slot;

namespace {
struct Struct_14059e280_slotTable;
}
namespace {
// Struct_14059e280_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of SynchronizedQueue at the same offsets
struct Struct_14059e280_self {
    Struct_14059e280_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    Struct_14059e280_slotTable* threadLocalSlots;  // 28
};
static_assert(sizeof(Struct_14059e280_self) == 0x30, "Struct_14059e280_self layout");
}

namespace {
// Struct_14059e280_slotTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059e280_slotTable {
    unsigned int slotCount;                 // 00  src: GUESS (medium)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    void* slotEntries;                        // 08  src: GUESS (low)
    long nextIndex;                         // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059e280_slotTable) == 0x18, "Struct_14059e280_slotTable layout");
}

extern "C" void* sub_14059e280(Struct_14059e280_self* self /* src: GUESS (medium) */) {
    Struct_14059e280_slotTable* slotTable = self->threadLocalSlots;  // src: GUESS (medium)
    Opaque_14059e280_slot* tlsValue = (Opaque_14059e280_slot*)TlsGetValue(slotTable->tlsIndex);  // src: GUESS (high)
    if (tlsValue)
        return tlsValue;  // src: GUESS (low)
    Opaque_14059e280_slot* slot = nullptr;  // src: GUESS (medium)
    unsigned slotIndex = _InterlockedExchangeAdd(&slotTable->nextIndex, 1);  // src: GUESS (medium)
    if (slotIndex < slotTable->slotCount) {
        // vfunc at +8 allocates the per-thread object for this index
        slot = (Opaque_14059e280_slot*)(*(void* (**)(void*, unsigned))(self->vtbl)->unk08)(self, slotIndex);
        char* slotEntries = (char*)slotTable->slotEntries;  // src: GUESS (medium)
        *(void**)(slotEntries + (size_t)slotIndex * 16 + 8) = slot;
        *(unsigned*)(slotEntries + (size_t)slotIndex * 16) = GetCurrentThreadId();
        TlsSetValue(slotTable->tlsIndex, slot);
    }
    return slot;  // src: GUESS (low)
}
