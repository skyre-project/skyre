// name: SlotTable_WaitAndFinalize  // src: GUESS (confidence: low) (bounds-checks index, waits on handle at entry+8, calls vtable slot 0, brackets work with flag at +0x)
#include <windows.h>
#include <stddef.h>
#include "types/Struct_140ebb1b0.h"
#include "global_names.h"  // global names
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;

namespace {
// Struct_14060ec20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060ec20_entry {
    unsigned char _pad_0[0x8];
    unsigned long long eventHandle;           // 08  src: GUESS (medium)
    void* callback;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060ec20_entry) == 0x18, "Struct_14060ec20_entry layout");
}

extern "C" unsigned int DAT_143220a88;
extern "C" void* DAT_143220a78;
extern "C" unsigned int BSJobs_JobList_GetNumPendingJobsInList(char* a);  // 140ebb180
extern "C" void BSJobs_JobList_Submit(void* a, void* b, void*);

// Waits on a handle-bearing slot and runs its optional vtable-slot-0 hook; flag byte at +0x71 brackets the work.
extern "C" void sub_14060ec20(char* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    self[0x71] = 1;
    if (index >= g_ReinitStaticHolders_BSTArrayBase) {
        self[0x71] = 0;
    } else {
        size_t slotOffset = (size_t)index * 8;  // 8-byte entries in the slot table (src: GUESS (low))
        if (BSJobs_JobList_GetNumPendingJobsInList(*(char**)((char*)g_MainLoop_SetupJobs_BSTArrayHeapAllocator + slotOffset /* src: GUESS (low) */))) {
            Struct_14060ec20_entry* entry = (Struct_14060ec20_entry*)*(char**)((char*)g_MainLoop_SetupJobs_BSTArrayHeapAllocator + slotOffset);  // src: GUESS (medium)
            BSJobs_JobList_Submit(entry, 0, 0);
            WaitForSingleObjectEx((HANDLE)entry->eventHandle, 0xFFFFFFFF, 0);
            void (**hook)(void*) = (void (**)(void*))entry->callback;  // src: GUESS (low)
            if (hook)
                (*hook)(0);
        }
        self[0x71] = 0;
    }
}
