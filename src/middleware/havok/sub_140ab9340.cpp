// name: hkTrackerScanSnapshot::~hkTrackerScanSnapshot  // src: LE_MAP (??1hkTrackerScanSnapshot@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkTrackerScanSnapshot)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkTrackerScanSnapshot dtor body: frees owned arrays via global allocator, sets base vptr.
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
struct Alloc140aa66b0;

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419bfd80[];
extern "C" char DAT_141820b98[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkStackTracer_CallTree_dtor(void*);  // 140ab27d0
extern "C" void hkTrackerScanSnapshot_clear(hkTrackerScanSnapshot* self);  // 140ab8950
extern "C" void hkFreeList_freeAllMemory(void* self);  // 140abba70

extern "C" void** sub_140ab9340(hkTrackerScanSnapshot* self) {
    *(void**)self = hkTrackerScanSnapshot_vftable;
    hkTrackerScanSnapshot_clear(self);
    int capacityAndFlags = self->typeText.capacityAndFlags;
    self->typeText.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->typeText.data, capacityAndFlags & 0x3FFFFFFF);
    self->typeText.data = 0;
    self->typeText.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->traceText.capacityAndFlags;
    self->traceText.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->traceText.data, reloadedCapacityAndFlags & 0x3FFFFFFF);
    self->traceText.data = 0;
    self->traceText.capacityAndFlags = 0x80000000;
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->traceMap, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    hkTrackerLayoutCalculator* layoutCalc = self->layoutCalc;
    if (layoutCalc)
        hkReferencedObject_RemoveReference((RefObj*)layoutCalc);
    self->layoutCalc = 0;
    hkFreeList_freeAllMemory(&self->blockFreeList);
    hkStackTracer_CallTree_dtor(&self->callTree);
    int storageFlags = self->references.capacityAndFlags;
    self->references.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->references.data, 8 * storageFlags);
    self->references.data = 0;
    self->references.capacityAndFlags = 0x80000000;
    int allocationFlags = self->allocations.capacityAndFlags;
    self->allocations.size = 0;
    if (allocationFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->allocations.data, 0x18 * (unsigned)(allocationFlags & 0x3FFFFFFF));
    self->allocations.data = 0;
    self->allocations.capacityAndFlags = 0x80000000;
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->blockMap, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    int blockFlags = self->blocks.capacityAndFlags;
    self->blocks.size = 0;
    if (blockFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->blocks.data, 8 * blockFlags);
    self->blocks.data = 0;
    self->blocks.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
