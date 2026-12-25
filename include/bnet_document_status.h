// bnet_document_status.h -- what the client library hands to the game when the player has accepted several documents with one request.
// src: GUESS (confidence: medium) (layouts as the move constructors and the callbacks use them)
#pragma once
#include "bnet_callback.h"

extern "C" bnet::InlineString<512>* FixedString_511_FixedString_Move(bnet::InlineString<512>* self, bnet::InlineString<512>* other);  // 1412811d0: move constructor

namespace bnet {

// The answer for one document.
struct DocumentStatus {
    HttpResponseInfo response;
    bool succeeded;
    void* userData;
};
static_assert(offsetof(DocumentStatus, succeeded) == 0x428 && offsetof(DocumentStatus, userData) == 0x430, "DocumentStatus layout");
static_assert(sizeof(DocumentStatus) == 0x438, "DocumentStatus layout");

constexpr int kMaxDocuments = 6;

struct DocumentsParams {
    unsigned long long operationId;
    OwnedPointer answer;
    long long error;
    DocumentStatus documents[kMaxDocuments];
    HttpResponseInfo response;
    void* userData;
};
static_assert(offsetof(DocumentsParams, documents) == 0x20 && offsetof(DocumentsParams, response) == 0x1970, "DocumentsParams layout");
static_assert(sizeof(DocumentsParams) == 0x1DA0, "DocumentsParams layout");

// The move constructor, as retail keeps or inlines it.
__forceinline void MoveResponse(HttpResponseInfo* self, HttpResponseInfo* other) {
    self->status = other->status;
    self->code = other->code;
    FixedString_511_FixedString_Move(&self->serverMessage, &other->serverMessage);
    FixedString_511_FixedString_Move(&self->additionalInformation, &other->additionalInformation);
}

__forceinline void MoveStatus(DocumentStatus* self, DocumentStatus* other) {
    MoveResponse(&self->response, &other->response);
    self->succeeded = other->succeeded;
    self->userData = other->userData;
}

}  // namespace bnet
