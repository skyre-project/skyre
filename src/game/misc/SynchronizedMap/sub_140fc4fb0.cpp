// name: SynchronizedMap::GetOrCreateThreadSlot  // src: GUESS (confidence: medium) (TLS cache check, interlocked slot claim, vtable factory build, thread id recorded, TlsSetValue on mi)
// sub_140fc4fb0: TLS-cached per-thread slot lookup; on miss, claims the next slot via interlocked increment, builds the entry through a vtable factory, records the thread id, and stores it in TLS.
#include "types/BSTaskManager.h"
#include "types/Struct_140fc3e90.h"
#include "types/SynchronizedMapEntry.h"
#include "types/SynchronizedMap.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fc4fb0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc4fb0_unk08_el {
    unsigned int threadId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140fc4fb0_unk08_el) == 0x8, "Struct_140fc4fb0_unk08_el layout");
}

namespace {
// Struct_140fc4fb0_unk08_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140fc4fb0_unk08_a {
    unsigned char _pad_0[0x8];
    void* entries[1];  // 08  src: GUESS (medium)
};
}

extern "C" SynchronizedMapEntry* sub_140fc4fb0(BSTaskManager* owner /* src: GUESS (low) */) {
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
            ((Struct_140fc4fb0_unk08_a*)slotTable->entries)->entries[byteOffset] = entry;
            ((Struct_140fc4fb0_unk08_el*)slotTable->entries)[byteOffset].threadId = GetCurrentThreadId();
            TlsSetValue(slotTable->tlsIndex, entry);
        }
        return entry;  // src: GUESS (low)
    }
    return cached;  // src: GUESS (low)
}
