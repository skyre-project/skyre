// name: defaultPopDispatchFunc  // src: FO4_PDB; hkJobQueue's default pop function
// sub_140bf9f90: hands a job to the popJobFunc of its job type, whichever part of the engine registered that type.
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__JobQueueEntry.h"

namespace {
using JobFunc = int (*)(hkJobQueue* queue, void* data, hkJobQueue__JobQueueEntry* jobIn, void* jobOut);  // src: GUESS (high)
}

extern "C" int sub_140bf9f90(hkJobQueue* queue /* src: GUESS (high) */, void* data /* src: GUESS (high) */, hkJobQueue__JobQueueEntry* jobIn /* src: GUESS (high) */,
                             void* jobOut /* src: GUESS (high) */) {
    const JobFunc pop = (JobFunc)queue->jobFuncs[jobIn->jobType].popJobFunc;
    return pop(queue, data, jobIn, jobOut);
}
