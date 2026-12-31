// name: bnet::Thread::WaitUntilReady_B7C0  // src: GUESS (confidence: medium) (Polls and ticks object at +0xB7C0 with _Thrd_sleep until ready)
// What the thread for the user's jobs runs.
#include "bnet_service.h"

extern "C" bool sub_1412fd640(bnet::NetworkService* self) {
    bnet::KeepWorking(&self->userJobs, self->waitTime);
    return true;
}
