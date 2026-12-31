// name: bnet::Network::SignalStop  // src: GUESS (confidence: medium) (atomically sets the stop flag of the service and of every worker when the library terminates)
// Tells the client and each of its workers that it is over.
#include <intrin.h>
#include "bnet_client.h"

namespace {
struct Worker {  // one that sends requests  src: SHAPE
    char unk0000[0x8478];      // 0000
    volatile char isStopping;  // 8478  src: GUESS (medium)
    char unk8479[0x21F];       // 8479
};
static_assert(sizeof(Worker) == 0x8698, "Worker layout");
}  // namespace

extern "C" void sub_141348890(Client* self) {
    _InterlockedExchange8(&self->unkb571, 1);
    for (size_t i = 0; i < self->pool.workerCount; ++i) {
        Worker* workers = (Worker*)self->pool.workers;
        _InterlockedExchange8(&workers[i].isStopping, 1);
    }
}
