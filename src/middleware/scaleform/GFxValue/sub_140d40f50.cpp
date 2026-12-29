// name: GFxLoadQueueEntryMT_LoadXML::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadQueueEntryMT_LoadXML's vtable 141a2ada0 in the GFx 3.3.94 library)
// sub_140d40f50: scalar deleting destructor (vptr reset, member releases, base dtor, optional free)
#include "types/GMemoryHeap.h"
#include "types/GFxLoadQueueEntryMT_LoadXML.h"
#include "global_names.h"  // global names
// Opaque_140d40f50_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40f50_v6;
// Opaque_140d40f50_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40f50_v5;
// Opaque_140d40f50_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40f50_v4;
extern "C" char DAT_141a2ada0[];
extern "C" char DAT_141a2ad10[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxLoadStates_delete_40be0(void* p, int f);  // 140d40be0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GFxLoadQueueEntryMT_LoadXML* sub_140d40f50(GFxLoadQueueEntryMT_LoadXML* self, char flags) {
    *(void**)self = GFxLoadQueueEntryMT_LoadXML_vftable;
    Opaque_140d40f50_v4* loadStates = (Opaque_140d40f50_v4*)(self->pLoadStates);
    if (loadStates)
        RefCountImpl_Release(loadStates);
    Opaque_140d40f50_v5* task = (Opaque_140d40f50_v5*)(self->pTask);
    if (task)
        RefCountImpl_Release(task);
    Opaque_140d40f50_v6* queueEntry = (Opaque_140d40f50_v6*)(self->pQueueEntry);
    *(void**)self = GFxLoadQueueEntryMT_vftable;
    if (queueEntry)
        GFxLoadStates_delete_40be0(queueEntry, 1);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x38);
    }
    return self;
}
