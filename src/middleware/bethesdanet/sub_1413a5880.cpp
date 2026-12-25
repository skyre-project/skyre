// name: PartOperation::OnPartFinished  // src: GUESS (confidence: medium) (sends its data in parts: a part that worked moves the progress on, an error goes to the callback and ends it)
// Takes the result of the request that sent one part.
#include "bnet_b_part_operation.h"

extern "C" void sub_1413a5880(bnet::PartOperation* self, const bnet::CallbackParams<bnet::VoidAnswer>* result) {
    bnet::OnPartFinished(self, result);
}
