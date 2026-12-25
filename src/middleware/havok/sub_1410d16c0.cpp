// name: hkbSetBehaviorCommand::~hkbSetBehaviorCommand_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbSetBehaviorCommand::~hkbSetBehaviorCommand; releases its counted members, frees its arrays and sets the vtable back)
// Clears a container's pointer array and buffer, releases two owned pointers, and resets the vtable.
#include "types/hkbSetBehaviorCommand.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410d16c0(hkbSetBehaviorCommand* a1) {
    void** arr = (void**)a1->referencedBehaviors.data;
    long long i = (int)(a1->referencedBehaviors.size - 1);
    for (; i >= 0; i--) {
        void* p = arr[i];
        if (p)
            hkReferencedObject_RemoveReference((RefObj*)p);
        arr[i] = 0;
    }
    int v = a1->referencedBehaviors.capacityAndFlags;
    a1->referencedBehaviors.size = 0;
    if (v >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->referencedBehaviors.data, (unsigned int)((v & 0x3fffffff) << 3));
    a1->referencedBehaviors.data = 0;
    a1->referencedBehaviors.capacityAndFlags = 0x80000000u;
    hkbGenerator* p1 = a1->rootGenerator;
    if (p1)
        hkReferencedObject_RemoveReference((RefObj*)p1);
    a1->rootGenerator = 0;
    hkbBehaviorGraph* p2 = a1->behavior;
    if (p2)
        hkReferencedObject_RemoveReference((RefObj*)p2);
    a1->behavior = 0;
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
