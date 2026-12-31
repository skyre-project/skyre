// name: GFxLoadQueueEntryMT_LoadXML::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadQueueEntryMT_LoadXML's vtable 141a2ada0 in the GFx 3.3.94 library)
// sub_140d40f50: scalar deleting destructor (vptr reset, member releases, base dtor, optional free)
#include "gfx_delete.h"
#include "types/GFxLoadQueueEntry.h"
#include "types/GFxLoadXMLTask.h"
#include "types/GFxLoadStates.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadQueueEntryMT_LoadXML.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a2ada0[];
extern "C" char DAT_141a2ad10[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxLoadStates_delete_40be0(void* p, int f);  // 140d40be0

extern "C" GFxLoadQueueEntryMT_LoadXML* sub_140d40f50(GFxLoadQueueEntryMT_LoadXML* self, unsigned flags) {
    *(void**)self = GFxLoadQueueEntryMT_LoadXML_vftable;
    GFxLoadStates* loadStates = (self->pLoadStates);
    if (loadStates)
        RefCountImpl_Release(loadStates);
    GFxLoadXMLTask* task = (self->pTask);
    if (task)
        RefCountImpl_Release(task);
    GFxLoadQueueEntry* queueEntry = (self->pQueueEntry);
    *(void**)self = GFxLoadQueueEntryMT_vftable;
    if (queueEntry)
        GFxLoadStates_delete_40be0(queueEntry, 1);
    gfx::FinishDelete(self, flags, 0x38);
    return self;
}
