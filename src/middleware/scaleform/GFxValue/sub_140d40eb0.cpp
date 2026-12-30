// name: GFxLoadQueueEntryMT_LoadVars::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadQueueEntryMT_LoadVars's vtable 141a2ad70 in the GFx 3.3.94 library)
#include "types/GFxLoadQueueEntryMT_LoadVars.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d40eb0_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40eb0_v6;
// Opaque_140d40eb0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40eb0_v5;
// Opaque_140d40eb0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40eb0_v4;

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxLoadStates_delete_40be0(void* p, int flag);  // 140d40be0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a2ad70[];
extern "C" char DAT_141a2ad10[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Vtable reset + member releases + conditional virtual-release / free of this object.
extern "C" void* sub_140d40eb0(GFxLoadQueueEntryMT_LoadVars* loadEntry /* src: GUESS (high) */, char flags) {
    GFxLoadQueueEntryMT_LoadVars* self = loadEntry;
    (*(void**)self) = GFxLoadQueueEntryMT_LoadVars_vftable;
    Opaque_140d40eb0_v4* unk30 = (Opaque_140d40eb0_v4*)((void*)self->pLoadStates);
    if (unk30)
        RefCountImpl_Release(unk30);
    Opaque_140d40eb0_v5* unk28 = (Opaque_140d40eb0_v5*)((void*)self->pTask);
    if (unk28)
        RefCountImpl_Release(unk28);
    Opaque_140d40eb0_v6* unk20 = (Opaque_140d40eb0_v6*)((void*)self->pQueueEntry);
    (*(void**)self) = GFxLoadQueueEntryMT_vftable;
    if (unk20)
        GFxLoadStates_delete_40be0(unk20, 1);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, loadEntry);
            return loadEntry;
        }
        ((void (*)(void*, int))crt_global_delete)(loadEntry, 0x38);
    }
    return loadEntry;
}
