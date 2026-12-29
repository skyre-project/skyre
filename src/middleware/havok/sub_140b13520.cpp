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

extern "C" void** sub_140b13520(hkbModifierList* a1) {
    int n = a1->modifiers.size;
    *(void**)a1 = hkbModifierList_vftable;
    for (int i = 0; i < n; ++i) {
        void* v = ((void**)a1->modifiers.data)[i];
        if (v)
            hkReferencedObject_RemoveReference(v);
    }
    unsigned v8 = a1->modifiers.capacityAndFlags;
    a1->modifiers.size = 0;
    if ((int)v8 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->modifiers.data,
                                                                                                                                      8 * (v8 & 0x3fffffff));
    a1->modifiers.data = 0;
    a1->modifiers.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&a1->name);
    unsigned v9 = a1->cachedBindables.capacityAndFlags;
    a1->cachedBindables.size = 0;
    if ((int)v9 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->cachedBindables.data,
                                                                                                                                      16 * (v9 & 0x3fffffff));
    a1->cachedBindables.data = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    hkbVariableBindingSet* v10 = a1->variableBindingSet;
    if (v10)
        hkReferencedObject_RemoveReference(v10);
    a1->variableBindingSet = 0;
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
