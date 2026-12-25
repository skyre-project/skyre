// name: bnet::Callback::CreateCopy  // src: GUESS (confidence: medium) (clones the callback and stores the user data in the copy)
// Makes the callback that stays with a request and gives it the user data.
#include "bnet_callback.h"

struct CallbackType {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const CallbackType* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};

extern "C" bnet::OwnedPointer* sub_141325400(bnet::OwnedPointer* result, void* userData, const CallbackType* callback) {
    callback->vtbl->Clone(callback, result);
    ((bnet::Callback<bnet::OwnedPointer>*)result->object)->params.userData = userData;
    return result;
}
