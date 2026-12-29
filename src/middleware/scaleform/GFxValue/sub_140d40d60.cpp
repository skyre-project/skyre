// name: GFxLoadQueueEntryMT_LoadCSS::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the class's vtable)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "types/GFxLoadQueueEntryMT_LoadCSS.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a2add0[];  // vtable of GFxLoadQueueEntryMT_LoadCSS
extern "C" char DAT_141a2ad10[];  // vtable of its base, GFxLoadQueueEntryMT
extern "C" void GFxLoadStates_delete_40be0(void* queueEntry, int flags);  // 140d40be0: deleting destructor of the entry

extern "C" GFxLoadQueueEntryMT_LoadCSS* sub_140d40d60(GFxLoadQueueEntryMT_LoadCSS* self, unsigned flags) {
    self->__vftable = GFxLoadQueueEntryMT_LoadCSS_vftable;
    gfx::ReleaseShared(self->pLoadStates);
    gfx::ReleaseShared(self->pTask);

    self->__vftable = GFxLoadQueueEntryMT_vftable;
    if (self->pQueueEntry)
        GFxLoadStates_delete_40be0(self->pQueueEntry, gfx::kFreeBlock);
    gfx::FinishDelete(self, flags, 0x38);
    return self;
}
