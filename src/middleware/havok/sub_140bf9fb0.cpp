// name: defaultFinishDispatchFunc  // src: FO4_PDB; hkJobQueue's default finish function
// sub_140bf9fb0: hands a job to the finishJobFunc of its job type, whichever part of the engine registered that type.
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__JobQueueEntry.h"

namespace {
using JobFunc = int (*)(hkJobQueue* queue, void* data, hkJobQueue__JobQueueEntry* jobIn, void* jobOut);  // src: GUESS (high)
}

extern "C" int sub_140bf9fb0(hkJobQueue* queue /* src: GUESS (high) */, void* data /* src: GUESS (high) */, hkJobQueue__JobQueueEntry* jobIn /* src: GUESS (high) */,
                             void* jobOut /* src: GUESS (high) */) {
    const JobFunc finish = (JobFunc)queue->jobFuncs[jobIn->jobType].finishJobFunc;
    return finish(queue, data, jobIn, jobOut);
}
