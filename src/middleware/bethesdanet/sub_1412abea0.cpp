// name: bnet::DocumentStatus::DocumentStatus  // src: GUESS (confidence: medium) (move constructor: the HTTP state, a flag and a pointer)
// Moves the answer for one document.
#include "bnet_document_status.h"

extern "C" bnet::DocumentStatus* sub_1412abea0(bnet::DocumentStatus* self, bnet::DocumentStatus* other) {
    bnet::MoveStatus(self, other);
    return self;
}
