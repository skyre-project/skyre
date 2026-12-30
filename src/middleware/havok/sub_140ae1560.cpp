// name: hkbStateMachineInternalState::~hkbStateMachineInternalState_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbStateMachineInternalState::~hkbStateMachineInternalState; frees its arrays and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// Havok container teardown: frees 4 arrays via allocator vtbl[4], destructs 0x28-byte elements, resets vptr.
#include "types/hkbStateMachineInternalState.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae1560_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae1560_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140ae1560_data_el) == 0x28, "Struct_140ae1560_data_el layout");
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" void sub_140af37a0(char* a);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae1560(hkbStateMachineInternalState* self) {
    int capacityAndFlags = self->delayedTransitions.capacityAndFlags;
    self->delayedTransitions.size = 0;
    if (capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->delayedTransitions.data, 0x18 * (capacityAndFlags & 0x3FFFFFFF));
    self->delayedTransitions.data = 0;
    self->delayedTransitions.capacityAndFlags = 0x80000000;

    int storageFlags = self->wildcardTransitionFlags.capacityAndFlags;
    self->wildcardTransitionFlags.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->wildcardTransitionFlags.data, storageFlags & 0x3FFFFFFF);
    self->wildcardTransitionFlags.data = 0;
    self->wildcardTransitionFlags.capacityAndFlags = 0x80000000;

    int reloadedCapacityAndFlags = self->transitionFlags.capacityAndFlags;
    self->transitionFlags.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->transitionFlags.data, reloadedCapacityAndFlags & 0x3FFFFFFF);
    self->transitionFlags.data = 0;
    self->transitionFlags.capacityAndFlags = 0x80000000;

    int remaining = self->activeTransitions.size - 1;
    if (remaining >= 0) {
        char* unk00 = (char*)((Struct_140ae1560_data_el*)self->activeTransitions.data)[remaining].unk00;
        do {
            sub_140af37a0(unk00);
            unk00 -= 0x28;
            --remaining;
        } while (remaining >= 0);
    }

    int capacity = self->activeTransitions.capacityAndFlags;
    self->activeTransitions.size = 0;
    if (capacity >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->activeTransitions.data, 0x28 * (capacity & 0x3FFFFFFF));
    self->activeTransitions.data = 0;
    self->activeTransitions.capacityAndFlags = 0x80000000;

    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
