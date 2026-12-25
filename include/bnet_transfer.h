// bnet_transfer.h -- a file that goes from or to a server in pieces: the object that a transfer belongs to gets the answer. The two
// transfers differ in the object, the HTTP request and the operation. src: GUESS (confidence: medium) (from what the code does)
#pragma once
#include "bnet_callback.h"
#include "bnet_vector.h"
#include "msvc_shared_ptr.h"

namespace bnet {

using HeaderPair = Item<0x2040>;
using Headers = SmallVector<HeaderPair, 0x10>;
static_assert(sizeof(Headers) == 0x20420, "Headers layout");

struct TransferSource {
    struct Vtbl {
        void* slots00[3];                                                         // 00
        OwnedPointer* (*Clone)(const TransferSource* self, OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
struct TransferFunction {  // in the callback's buffer: a function that has caught the object
    const void* vtbl;  // 00
    void* owner;       // 08
};

// The operation of a transfer, as far as its caller needs it.
struct TransferAsync {
    struct Vtbl {
        void* slots00[2];                                          // 00
        unsigned long long (*GetId)(const TransferAsync* self);  // 10
    };
    const Vtbl* vtbl;
};
struct TransferOperation {
    char unk000[0x120];   // 000
    TransferAsync async;  // 120
};

}  // namespace bnet

extern "C" bnet::OwnedPointer* bnet_std_Functional_assign_eec10(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 1412eec10: Functional's move assignment
extern "C" void bnet_HeaderPair_dtor(bnet::HeaderPair* self);  // 1412dc260: the destructor

namespace bnet {

// The callback that hands the answer to the object. It goes with the block.
struct TransferCallback : Callback<msvc::SharedPointer> {
    __forceinline TransferCallback(void* owner, const void* functionVtbl, void (*destroyFunction)(void*), const void* callbackVtbl) {
        auto* const function = (TransferFunction*)callableBuffer;
        function->owner = owner;
        function->vtbl = functionVtbl;
        callable.object = function;
        callable.deleter = destroyFunction;
        params.operationId = ~0ull;
        params.answer.object = nullptr;
        params.answer.count = nullptr;
        params.error = 0;
        ClearResponse(&params.response);
        params.userData = nullptr;
        hasAnswer = false;
        vtbl = callbackVtbl;
    }
    __forceinline ~TransferCallback() {
        if (params.answer.count)
            params.answer.count->Release();
        callable.Reset();
    }
};

struct LocalHeaders : Headers {
    __forceinline LocalHeaders() {
        first = nullptr;
        last = nullptr;
        endOfBlock = nullptr;
        size = 0;
    }
    __forceinline ~LocalHeaders() {
        Clear((Headers*)this, bnet_HeaderPair_dtor);
        DestroyVector((Vector<HeaderPair>*)this, bnet_HeaderPair_dtor);
    }
};

// Keeps the caller's callback.
__forceinline void StoreCallback(OwnedPointer* self, const TransferSource* source) {
    TemporaryPointer copy;
    bnet_std_Functional_assign_eec10(self, source->vtbl->Clone(source, &copy));
}

// Gives the operation back, after its number has been noted in the caller's callback.
__forceinline OwnedPointer* FinishTransfer(OwnedPointer* result, TransferOperation* operation, void (*deleteOperation)(void*), const OwnedPointer* callback) {
    result->object = operation;
    result->deleter = deleteOperation;
    auto* const target = (Callback<OwnedPointer>*)callback->object;
    target->params.operationId = operation->async.vtbl->GetId(&operation->async);
    return result;
}

}  // namespace bnet
