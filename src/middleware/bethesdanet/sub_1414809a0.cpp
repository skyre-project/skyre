// name: bnet::(unknown)::Connection::StartJob  // src: GUESS (confidence: low) (sub_141487800 starts a job of the connection with it; what the code does)
// sub_1414809a0: starts a job of the connection that `self` holds (bnet_connection_job.h; the job copies the callback with its slot 4): while the
// connection is open, the job goes into its queue and `result` becomes the job's operation; otherwise `result` is an operation that
// failed with 0x2000000000013 and a copy of the callback that knows it goes to the runner. Returns `result`.
#include "bnet_connection_job.h"

using namespace bnet::connection_job;

extern "C" bnet::AsyncOperationProxy* sub_1414809a0(Holder* self /* src: GUESS (high) */, bnet::AsyncOperationProxy* result /* src: GUESS (high) */,
                                                    const Key* key /* src: GUESS (medium) */, Runner** runner /* src: GUESS (medium) */,
                                                    const Source<4>* source /* src: GUESS (high) */) {
    return Start(self, result, key, runner, source);
}
