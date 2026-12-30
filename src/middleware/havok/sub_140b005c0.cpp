// name: hkbBehaviorGraphData::~hkbBehaviorGraphData  // src: LE_MAP (??1hkbBehaviorGraphData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbBehaviorGraphData)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbBehaviorGraphData.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419dd7c8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

namespace {
__forceinline void release_arr(char* p, unsigned int n, unsigned int elemMul, unsigned int mask_or_shift) {
    (void)p;
    (void)n;
    (void)elemMul;
    (void)mask_or_shift;
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b005c0(hkbBehaviorGraphData* self) {
    hkbBehaviorGraphData* p = self;
    *(void**)p = hkbBehaviorGraphData_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self->variableInitialValues);
    void* stringRef = self->stringData;
    if (stringRef)
        hkReferencedObject_RemoveReference((RefObj*)stringRef);
    self->stringData = nullptr;
    int capacityAndFlags = p->wordMaxVariableValues.capacityAndFlags;
    p->wordMaxVariableValues.size = 0;
    if (capacityAndFlags >= 0) {
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))vt[4])(hkContainerHeapAllocator_s_alloc, *(void**)&self->wordMaxVariableValues, 4 * capacityAndFlags);
    }
    *(void**)&self->wordMaxVariableValues = 0;
    p->wordMaxVariableValues.capacityAndFlags = 0x80000000;
    int oldStringData = (*(clib::hkArray*)&self->wordMinVariableValues).capacityAndFlags;
    (*(clib::hkArray*)&self->wordMinVariableValues).size = 0;
    if (oldStringData >= 0) {
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))vt[4])(hkContainerHeapAllocator_s_alloc, (*(clib::hkArray*)&self->wordMinVariableValues).data, 4 * oldStringData);
    }
    (*(clib::hkArray*)&self->wordMinVariableValues).data = 0;
    (*(clib::hkArray*)&self->wordMinVariableValues).capacityAndFlags = 0x80000000;
    int eventCap = (*(clib::hkArray*)&self->eventInfos).capacityAndFlags;
    (*(clib::hkArray*)&self->eventInfos).size = 0;
    if (eventCap >= 0) {
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))vt[4])(hkContainerHeapAllocator_s_alloc, (*(clib::hkArray*)&self->eventInfos).data, 4 * eventCap);
    }
    (*(clib::hkArray*)&self->eventInfos).data = 0;
    (*(clib::hkArray*)&self->eventInfos).capacityAndFlags = 0x80000000;
    int propertyInfoFlags = (*(clib::hkArray*)&self->characterPropertyInfos).capacityAndFlags;
    (*(clib::hkArray*)&self->characterPropertyInfos).size = 0;
    if (propertyInfoFlags >= 0) {
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))vt[4])(hkContainerHeapAllocator_s_alloc, (*(clib::hkArray*)&self->characterPropertyInfos).data, 6 * ((unsigned int)propertyInfoFlags & 0x3FFFFFFFu));
    }
    (*(clib::hkArray*)&self->characterPropertyInfos).data = 0;
    (*(clib::hkArray*)&self->characterPropertyInfos).capacityAndFlags = 0x80000000;
    int wordMinFlags = (*(clib::hkArray*)&self->variableInfos).capacityAndFlags;
    (*(clib::hkArray*)&self->variableInfos).size = 0;
    if (wordMinFlags >= 0) {
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))vt[4])(hkContainerHeapAllocator_s_alloc, (*(clib::hkArray*)&self->variableInfos).data, 6 * ((unsigned int)wordMinFlags & 0x3FFFFFFFu));
    }
    (*(clib::hkArray*)&self->variableInfos).data = 0;
    (*(clib::hkArray*)&self->variableInfos).capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = (*(clib::hkArray*)&self->attributeDefaults).capacityAndFlags;
    (*(clib::hkArray*)&self->attributeDefaults).size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))vt[4])(hkContainerHeapAllocator_s_alloc, (*(clib::hkArray*)&self->attributeDefaults).data, 4 * reloadedCapacityAndFlags);
    }
    (*(clib::hkArray*)&self->attributeDefaults).data = 0;
    (*(clib::hkArray*)&self->attributeDefaults).capacityAndFlags = 0x80000000;
    *(void**)p = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
