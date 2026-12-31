// name: bnet::Thread::WaitUntilReady_D828  // src: GUESS (confidence: medium) (Polls and ticks object at +0xD828 with _Thrd_sleep until ready)
// What the thread for the jobs of the queue runs.
#include "bnet_service.h"

extern "C" bool sub_1412fd520(bnet::NetworkService* self) {
    bnet::KeepWorking(&self->queueJobs, self->waitTime);
    return true;
}
