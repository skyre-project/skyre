// name: OnPartFinished  // src: GUESS (confidence: medium) (a lambda's body: sends its data in parts: a part that worked moves the progress on, an error goes to the callback and ends it)
// Takes the result of the request that sent one part.
#include "bnet_b_part_operation.h"
#include "bnet_callable.h"

struct Parameter : bnet::CallbackParams<bnet::VoidAnswer> {
    __forceinline explicit Parameter(bnet::CallbackParams<bnet::VoidAnswer>* other) {
        operationId = other->operationId;
        error = other->error;
        bnet_DownloadParams_DownloadParams_Move(&response, &other->response);
        userData = other->userData;
    }
};

extern "C" void sub_1413a5300(const bnet::PointerCallable* self, bnet::CallbackParams<bnet::VoidAnswer>* result) {
    const Parameter parameter(result);
    bnet::OnPartFinished((bnet::PartOperation*)self->target, &parameter);
}
