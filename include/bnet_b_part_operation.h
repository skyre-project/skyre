// bnet_b_part_operation.h -- an operation that sends its data in parts, each with a request of its own: what happens after one of them.
// src: GUESS (confidence: medium) (layout and steps as the functions use them; no name is known)
#pragma once
#include "bnet_b_operation.h"
#include "bnet_callback.h"

namespace bnet {

struct PartList {
    void* unk00[3];    // 00
    size_t partCount;  // 18
};
struct PartCallbackVtbl {
    void* slots00[2];                       // 00
    void* (*Slot_02)(const void* self);    // 10
};
struct PartOperation {
    const OperationVtbl* vtbl;         // 000
    char unk008[9];                    // 008
    volatile char isFinished;          // 011
    char unk012[0x13E];                // 012
    Callback<OwnedPointer>* callback;  // 150  its answer holds the list of the parts
    char unk158[8];                    // 158
    float progress;                    // 160
    unsigned int pad164;               // 164
    volatile long long partsLeft;      // 168
};
static_assert(offsetof(PartOperation, callback) == 0x150, "PartOperation layout");
static_assert(offsetof(PartOperation, partsLeft) == 0x168, "PartOperation layout");

}  // namespace bnet

extern "C" void Callback_SetResponse(bnet::Callback<bnet::OwnedPointer>* self, const bnet::HttpResponseInfo* response);  // 1413a5c20: SetResponse
extern "C" void sub_1413a56d0(bnet::PartOperation* self);                                                         // all parts are done

namespace bnet {

// Notes the result of one part: the parts are the second half of the progress, an error ends the whole operation.
__forceinline void OnPartFinished(PartOperation* self, const CallbackParams<VoidAnswer>* result) {
    if (result->error == 0) {
        const size_t partCount = ((const PartList*)self->callback->params.answer.object)->partCount;
        const size_t partsLeft = self->partsLeft - 1;
        self->progress = partsLeft == 0 ? 1.0f : 1.0f - (float)partsLeft / (float)partCount * 0.5f;
    } else {
        if (self->callback && !(*(const PartCallbackVtbl* const*)self->callback)->Slot_02(self->callback)) {
            self->callback->params.error = result->error;
            Callback_SetResponse(self->callback, &result->response);
        }
        Finish((Operation*)self);
    }
    if (self->partsLeft == 1)
        sub_1413a56d0(self);
    _InterlockedExchangeAdd64(&self->partsLeft, -1);
}

}  // namespace bnet
