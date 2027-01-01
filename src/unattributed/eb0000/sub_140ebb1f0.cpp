// name: TryFinishJobList  // src: COMMUNITY (CrashLogger; the code agrees: returns false if busy, else waits for job list)
// sub_140ebb1f0: check state and invoke sub_140ebc070 if ready
#include "types/BSJobs__JobListLocal.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140ebb1f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb1f0_holder {
    void* jobList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebb1f0_holder) == 0x8, "Struct_140ebb1f0_holder layout");
}

extern "C" void BSJobs_JobListLocal_Wait(BSJobs__JobListLocal* self);

extern "C" bool sub_140ebb1f0(Struct_140ebb1f0_holder* holder /* src: GUESS (low) */) {
    BSJobs__JobListLocal* self = (BSJobs__JobListLocal*)(holder->jobList);  // src: GUESS (medium)
    if (!self)
        return true;
    // Busy while the last entry in the list is still positive
    if (self->jobs.size) {
        uint32_t count = (*(uint32_t*)&self->signalJobCountsSize);  // src: GUESS (medium)
        u64* last = (u64*)(count ? ((int64_t*)(*(char**)&(*(uint64_t*)&self->signalJobCountsBuffer)) + (count - 1)) : nullptr);  // src: GUESS (medium)
        if ((int64_t)(*last) > 0)
            return false;
    }
    BSJobs_JobListLocal_Wait(self);
    return true;
}
