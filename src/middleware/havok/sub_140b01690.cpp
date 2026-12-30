// name: hkbBlenderGenerator::~hkbBlenderGenerator  // src: LE_MAP (??1hkbBlenderGenerator@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbBlenderGenerator)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbBlenderGenerator::~hkbBlenderGenerator-style teardown (sub_140b01690): releases child/array storage, returns hkBaseObject vtable.
#include "types/hkbVariableBindingSet.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b01690_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01690_v7 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140b01690_v7) == 0x38, "Struct_140b01690_v7 layout");
}
struct RefObj;
extern "C" char DAT_1419de110[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* obj);  // 140aa77d0

namespace {
__forceinline void FreeBlk(void* p, unsigned int bytes) {
    ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p, bytes);
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b01690(hkbBlenderGenerator* self) {
    hkbBlenderGenerator* blenderGenerator = self;
    *(void**)blenderGenerator = hkbBlenderGenerator_vftable;
    if (blenderGenerator->memSizeAndFlags & 0x7fff) {
        int i = 0;
        if (blenderGenerator->children.size > 0) {
            long long off = 0;
            do {
                Struct_140b01690_v7* child = (Struct_140b01690_v7*)*(char**)((char*)blenderGenerator->children.data + off);
                if (child) {
                    char* unk30 = child->unk30;
                    if (unk30)
                        hkReferencedObject_RemoveReference((RefObj*)unk30);
                    hkReferencedObject_RemoveReference((RefObj*)*(char**)((char*)blenderGenerator->children.data + off));
                }
                ++i;
                off += 8;
            } while (i < blenderGenerator->children.size);
        }
    }
    int capacityAndFlags = blenderGenerator->sortedChildren.capacityAndFlags;
    blenderGenerator->sortedChildren.size = 0;
    if (capacityAndFlags >= 0)
        FreeBlk(blenderGenerator->sortedChildren.data, 2u * ((unsigned int)capacityAndFlags & 0x3fffffffu));
    blenderGenerator->sortedChildren.data = 0;
    blenderGenerator->sortedChildren.capacityAndFlags = 0x80000000;
    int storageFlags = blenderGenerator->childrenInternalStates.capacityAndFlags;
    blenderGenerator->childrenInternalStates.size = 0;
    if (storageFlags >= 0)
        FreeBlk(blenderGenerator->childrenInternalStates.data, 2u * ((unsigned int)storageFlags & 0x3fffffffu));
    blenderGenerator->childrenInternalStates.data = 0;
    blenderGenerator->childrenInternalStates.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = blenderGenerator->children.capacityAndFlags;
    blenderGenerator->children.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        FreeBlk(blenderGenerator->children.data, 8u * ((unsigned int)reloadedCapacityAndFlags & 0x3fffffffu));
    blenderGenerator->children.data = 0;
    blenderGenerator->children.capacityAndFlags = 0x80000000;
    hkStringPtr_dtor(&blenderGenerator->name);
    int bindCap = blenderGenerator->cachedBindables.capacityAndFlags;
    blenderGenerator->cachedBindables.size = 0;
    if (bindCap >= 0)
        FreeBlk(blenderGenerator->cachedBindables.data, 16u * ((unsigned int)bindCap & 0x3fffffffu));
    blenderGenerator->cachedBindables.data = 0;
    blenderGenerator->cachedBindables.capacityAndFlags = 0x80000000;
    hkbVariableBindingSet* variableBindingSet = blenderGenerator->variableBindingSet;
    if (variableBindingSet)
        hkReferencedObject_RemoveReference((RefObj*)variableBindingSet);
    blenderGenerator->variableBindingSet = 0;
    *(void**)blenderGenerator = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
