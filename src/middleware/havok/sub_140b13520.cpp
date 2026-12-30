// name: hkbModifierList::~hkbModifierList  // src: LE_MAP (??1hkbModifierList@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbModifierList)
// hkbModifierList::~hkbModifierList-style teardown (sub_140b13520)
#include "types/hkbModifierList.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419e0e00[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* obj);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b13520(hkbModifierList* self /* src: GUESS (high) */) {
    int n = self->modifiers.size;
    *(void**)self = hkbModifierList_vftable;
    for (int i = 0; i < n; ++i) {
        void* v = ((void**)self->modifiers.data)[i];
        if (v)
            hkReferencedObject_RemoveReference(v);
    }
    unsigned modCap = self->modifiers.capacityAndFlags;
    self->modifiers.size = 0;
    if ((int)modCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->modifiers.data,
                                                                                                                                      8 * (modCap & 0x3fffffff));
    self->modifiers.data = 0;
    self->modifiers.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->name);
    unsigned cacheCap = self->cachedBindables.capacityAndFlags;
    self->cachedBindables.size = 0;
    if ((int)cacheCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->cachedBindables.data,
                                                                                                                                      16 * (cacheCap & 0x3fffffff));
    self->cachedBindables.data = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    hkbVariableBindingSet* varBinding = self->variableBindingSet;
    if (varBinding)
        hkReferencedObject_RemoveReference(varBinding);
    self->variableBindingSet = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
