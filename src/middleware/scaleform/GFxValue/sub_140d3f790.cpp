// name: GFxLoadQueueEntryMT_LoadMovie::~GFxLoadQueueEntryMT_LoadMovie  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.783; declared GFxLoadQueueEntryMT_LoadMovie::~GFxLoadQueueEntryMT_LoadMovie(void))
// Destructor-style release: resets vtable, releases members at +0x40/+0x30/+0x28, then frees +0x20 via sub_140d40be0(p,1).
#include "types/GFxLoadQueueEntryMT_LoadMovie.h"
#include "types/GFxLoadQueueEntry.h"
#include "global_names.h"
extern "C" char DAT_141a2ad40[];
extern "C" char DAT_141a2ad10[];
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" GFxLoadQueueEntry* GFxLoadStates_delete_40be0(void*, int);

extern "C" void* sub_140d3f790(GFxLoadQueueEntryMT_LoadMovie* self) {
    (*(void**)self) = DAT_141a2ad40;
    void* v = self->pOldChar;
    if (v)
        GRefCountNTSImpl_Release(v);
    v = self->pNewChar;
    if (v)
        GRefCountNTSImpl_Release(v);
    v = self->pPreloadTask;
    if (v)
        RefCountImpl_Release(v);
    void* queueEntry = self->pQueueEntry;
    void* result = GFxLoadQueueEntryMT_vftable;
    (*(void**)self) = GFxLoadQueueEntryMT_vftable;
    if (queueEntry)
        return GFxLoadStates_delete_40be0(queueEntry, 1);
    return result;
}
