// name: CombatPathingRequestAdapter_CloneAndReplace  // src: GUESS (confidence: medium) (allocates 0x120-byte adapter, copy-constructs from *slot, sets vtable, swaps refcounted pointer into)
// sub_1408f1690: lazily allocates a CombatPathingRequestAdapter (0x120 bytes) and swaps it into *a1 with refcounting.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/CombatPathingRequest.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatPathingRequestAdapter.h"

namespace {
// Struct_1408f1690_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1690_inner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f1690_inner) == 0xC, "Struct_1408f1690_inner layout");
}

namespace {
// Struct_1408f1690_adapter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1690_adapter {
    char* unk00;                        // 00
    unsigned char unk08[0x110];         // 08  src: SHAPE (embedded object: address only)
    char* unk118;                       // 118
};
static_assert(sizeof(Struct_1408f1690_adapter) == 0x120, "Struct_1408f1690_adapter layout");
}

namespace {
// Struct_1408f1690_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1690_slot {
    void* adapter;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408f1690_slot) == 0x8, "Struct_1408f1690_slot layout");
}

namespace {
// Struct_1408f1690_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f1690_src {
    void* unk00;  // 00
    unsigned char _pad_8[0x110];
    void* request;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f1690_src) == 0x120, "Struct_1408f1690_src layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141968878[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char* sub_1408f1690(Struct_1408f1690_slot* slot /* src: GUESS (medium) */) {
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequestAdapter* rawMem = (CombatPathingRequestAdapter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, false);  // src: GUESS (medium)
    CombatPathingRequestAdapter* adapter = rawMem;  // src: GUESS (medium)
    if (rawMem) {
        Struct_1408f1690_src* src = (Struct_1408f1690_src*)slot->adapter;  // src: GUESS (medium)
        // copy-construct the new adapter from the current one
        rawMem->Construct_140887c50((CombatPathingRequest*)src);
        (*(char**)adapter) = CombatPathingRequestAdapter_vftable;
        adapter->request = src->request;
        Struct_1408f1690_inner* inner = (Struct_1408f1690_inner*)src->request;  // src: GUESS (medium)
        if (inner)
            _InterlockedIncrement((volatile long*)&inner->refCount);
    } else {
        adapter = 0;
    }
    char* old = (char*)slot->adapter;  // src: GUESS (medium)
    if ((char*)adapter == (char*)slot->adapter)
        return (char*)slot->adapter;  // src: GUESS (low)
    if (adapter)
        _InterlockedIncrement((volatile long*)&(*(unsigned char(*)[272])(&adapter->_refCount)));
    slot->adapter = adapter;
    if (!old)
        return (char*)adapter;  // src: GUESS (low)
    // last reference released: destroy the old object
    if (_InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1)
        ((PolymorphicObject*)old)->DeletingDtor(1);
    return (char*)slot->adapter;  // src: GUESS (low)
}
