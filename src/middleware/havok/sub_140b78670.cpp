// name: hkpConstraintChainInstanceAction::getEntities  // src: HAVOK_SDK (vtable slot 0x4 of hkpConstraintChainInstanceAction, declared by hkpAction: void getEntities(void* entitiesOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b78670: grow-if-needed then copy (count) qwords from source array into a2's buffer; returns advanced pointer.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/hkpConstraintChainInstanceAction.h"
#include "types/hkpConstraintChainInstance.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140b78670(hkpConstraintChainInstanceAction* self, clib::hkArray* entitiesOut) {
    hkpConstraintChainInstance* constraintInstance = self->constraintInstance;
    if ((entitiesOut->capacityAndFlags & 0x3FFFFFFF) < constraintInstance->chainedEntities.size) {
        if (entitiesOut->capacityAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc,
                entitiesOut->data,
                8 * (entitiesOut->capacityAndFlags & 0x3FFFFFFF));
        }
        int newBytes = 8 * constraintInstance->chainedEntities.size;
        entitiesOut->data = ((hkMemoryAllocator*)(&hkContainerHeapAllocator_s_alloc))->bufAlloc(&newBytes);
        entitiesOut->capacityAndFlags = newBytes / 8;
    }
    unsigned long long* result = (unsigned long long*)entitiesOut->data;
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
