// name: bnet::DocumentsParams::DocumentsParams  // src: GUESS (confidence: medium) (move constructor; one status for each of six documents)
// Move constructor of the result of a request that accepts up to six documents at once.
#include "bnet_document_status.h"

extern "C" bnet::DocumentStatus* bnet_DocumentStatus_ctor_abbe0(bnet::DocumentStatus* self, bnet::DocumentStatus* other);  // 1412abbe0: moves all six

extern "C" bnet::DocumentsParams* sub_1412ab7b0(bnet::DocumentsParams* self, bnet::DocumentsParams* other) {
    self->operationId = other->operationId;
    self->answer = other->answer;
    other->answer.object = nullptr;
    other->answer.deleter = nullptr;
    self->error = other->error;
    bnet_DocumentStatus_ctor_abbe0(self->documents, other->documents);
    bnet::MoveResponse(&self->response, &other->response);
    self->userData = other->userData;
    return self;
}
