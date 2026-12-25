// name: WinHttpRequest::WinHttpRequest  // src: GUESS (confidence: high) (constructor: takes over the body and tells it the operation's number; all that belongs to WinHTTP is empty)
// Makes a request that will go through WinHTTP. It takes over what is to be sent.
#include "bnet_b_win_http.h"

extern "C" char DAT_141b18d90[];  // vtables of the base class
extern "C" char DAT_141b18de8[];
extern "C" char DAT_141b18e10[];  // vtables of the class
extern "C" char DAT_141b18e68[];

extern "C" bnet::WinHttpRequest* sub_141446840(bnet::WinHttpRequest* self, bnet::OwnedPointer* body, void* const* unk50) {
    bnet::ConstructBase(&self->base);
    bnet::Construct(&self->base.async);
    self->base.vtbl = DAT_141b18d90;
    self->base.async.vtbl = DAT_141b18de8;
    self->body = (bnet::HttpBody*)body->object;
    self->bodyDeleter = body->deleter;
    *body = {};
    self->unk0050 = *unk50;
    self->unk005C = false;
    self->unk0060 = 0;
    self->body->vtbl->SetOperation(self->body, self->base.async.id);

    self->base.vtbl = DAT_141b18e10;
    self->base.async.vtbl = DAT_141b18e68;
    self->handle = nullptr;
    self->isClosed = 0;
    self->unk0071 = 0;
    self->isOpen = 0;
    self->lastError = 0;
    bnet::SetEmpty(&self->unk0078);
    self->unk0078.size = 0;
    bnet::SetEmpty(&self->received);
    self->received.size = 0;
    self->numBodyBytesSent = 0;
    self->chunk = -1;
    return self;
}
