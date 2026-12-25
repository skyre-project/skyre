// name: bnet::DocumentStatus::DocumentStatus  // src: GUESS (confidence: medium) (default constructor of the whole array of six)
// Prepares the answers for the six documents that one request accepts: no answer yet.
#include "bnet_document_status.h"

extern "C" bnet::DocumentStatus* sub_1412abc90(bnet::DocumentStatus* self) {
    for (int i = 0; i < bnet::kMaxDocuments; ++i) {
        bnet::ClearResponse(&self[i].response);
        self[i].succeeded = false;
        self[i].userData = nullptr;
    }
    return self;
}
