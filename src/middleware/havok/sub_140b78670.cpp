// name: hkpConstraintChainInstanceAction::getEntities  // src: HAVOK_SDK (vtable slot 0x4 of hkpConstraintChainInstanceAction, declared by hkpAction: void getEntities(void* entitiesOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b78670: grow-if-needed then copy (count) qwords from source array into a2's buffer; returns advanced pointer.
#include "types/hkMemoryAllocator.h"
#include "types/hkpConstraintChainInstanceAction.h"
#include "types/hkpConstraintChainInstance.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b78670_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b78670_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b78670_a2) == 0x10, "Struct_140b78670_a2 layout");
}
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140b78670(hkpConstraintChainInstanceAction* self, Struct_140b78670_a2* entitiesOut) {
    hkpConstraintChainInstance* constraintInstance = self->constraintInstance;
    if ((entitiesOut->capacityAndFlags & 0x3FFFFFFF) < constraintInstance->chainedEntities.size) {
        if (entitiesOut->capacityAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc,
                entitiesOut->entries,
                8 * (entitiesOut->capacityAndFlags & 0x3FFFFFFF));
        }
        int newBytes = 8 * constraintInstance->chainedEntities.size;
        entitiesOut->entries = ((hkMemoryAllocator*)(&hkContainerHeapAllocator_s_alloc))->bufAlloc(&newBytes);
        entitiesOut->capacityAndFlags = newBytes / 8;
    }
    unsigned long long* result = (unsigned long long*)entitiesOut->entries;
    int size = constraintInstance->chainedEntities.size;
    entitiesOut->size = size;
    if (size > 0) {
        long long sourceOffset = (long long)constraintInstance->chainedEntities.data - (long long)result;
        do {
            *result = *(unsigned long long*)((char*)result + sourceOffset);
            ++result;
            --size;
        } while (size);
    }
    return result;
}
