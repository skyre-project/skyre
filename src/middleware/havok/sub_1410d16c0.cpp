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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1410d16c0(hkbSetBehaviorCommand* self /* src: GUESS (medium) */) {
    void** arr = (void**)self->referencedBehaviors.data;
    long long i = (int)(self->referencedBehaviors.size - 1);
    for (; i >= 0; i--) {
        void* p = arr[i];
        if (p)
            hkReferencedObject_RemoveReference((RefObj*)p);
        arr[i] = 0;
    }
    int v = self->referencedBehaviors.capacityAndFlags;
    self->referencedBehaviors.size = 0;
    if (v >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->referencedBehaviors.data, (unsigned int)((v & 0x3fffffff) << 3));
    self->referencedBehaviors.data = 0;
    self->referencedBehaviors.capacityAndFlags = 0x80000000u;
    hkbGenerator* rootGen = self->rootGenerator;
    if (rootGen)
        hkReferencedObject_RemoveReference((RefObj*)rootGen);
    self->rootGenerator = 0;
    hkbBehaviorGraph* graphRef = self->behavior;
    if (graphRef)
        hkReferencedObject_RemoveReference((RefObj*)graphRef);
    self->behavior = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
