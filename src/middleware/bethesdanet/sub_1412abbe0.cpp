// name: bnet::DocumentStatus::DocumentStatus  // src: GUESS (confidence: medium) (move constructor of the whole array of six)
// Moves the answers for the six documents that one request accepts.
#include "bnet_document_status.h"

extern "C" bnet::DocumentStatus* sub_1412abbe0(bnet::DocumentStatus* self, bnet::DocumentStatus* other) {
    for (int i = 0; i < bnet::kMaxDocuments; ++i)
        bnet::MoveStatus(&self[i], &other[i]);
    return self;
}
