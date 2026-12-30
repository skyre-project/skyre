// name: CombatPathT::SetStandardRequest  // src: GUESS (confidence: medium) (allocates 0x118-byte standard request, constructs and vtable-sets it, swaps into slot with refcount )
#include "polymorphic_object.h"
#include "types/CombatPathingRequestStandard.h"
#include "types/MemoryManager.h"
#include "types/CombatPathT.h"
#include "types/CombatPathingRequest.h"
#include <intrin.h>

// sub_1408efa10: lazy-init 0x118-byte CombatPathingRequestStandard, swap into *a1 with refcount release
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1408efa10_previous: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408efa10_previous {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408efa10_previous) == 0x10, "Struct_1408efa10_previous layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141968808[];

extern "C" CombatPathingRequestStandard* sub_1408efa10(s64* slot /* src: GUESS (medium) */) {
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequestStandard* standard = (CombatPathingRequestStandard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x118, 0, false);  // src: GUESS (medium)
    if (standard) {
        standard->Construct();
        (*(void**)standard) = CombatPathingRequestStandard_vftable;
    } else {
        standard = 0;
    }
    Struct_1408efa10_previous* previous = (Struct_1408efa10_previous*)*slot;  // src: GUESS (medium)
    if ((__int64)standard == (__int64)previous)
        return (CombatPathingRequestStandard*)previous;  // src: GUESS (low)
    // take a reference on the new object before publishing it
    if (standard)
        _InterlockedIncrement((volatile long*)&(standard->_refCount));
    *slot = (__int64)standard;
    if (!previous)
        return standard;
    // drop the reference on the old object; destroy it when the count hits zero
    if (_InterlockedExchangeAdd((volatile long*)&previous->refCount, -1) == 1)
        ((PolymorphicObject*)previous)->DeletingDtor(1);
    return (CombatPathingRequestStandard*)(*slot);  // src: GUESS (low)
}
