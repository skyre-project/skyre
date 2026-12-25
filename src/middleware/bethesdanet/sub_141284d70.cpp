// name: bnet::PendingResult::Finish  // src: GUESS (confidence: low) (calls the function at +20 once, with the object or with an error)
// Calls the function that waits for the object: with the object, or with an error and nothing. Then the object is let go.
#include "bnet_shared_ptr.h"
#include "msvc_function.h"

struct PendingResult {
    msvc::SharedPointer object;         // 00
    char unk10[0x10];                   // 10
    msvc::Function onFinished;          // 20
};
static_assert(offsetof(PendingResult, onFinished) == 0x20, "PendingResult layout");
extern "C" void std_function_call_827c0(const msvc::Function* self, int error, msvc::SharedPointer* object);  // 1412827c0: releases the share that it gets

extern "C" void sub_141284d70(PendingResult* self, int error) {
    if (!self->object.object)
        return;
    if (error != 0) {
        msvc::SharedPointer nothing = {};
        std_function_call_827c0(&self->onFinished, error, &nothing);
    } else {
        msvc::SharedPointer share;
        bnet::CopyShared(&share, &self->object);
        std_function_call_827c0(&self->onFinished, 0, &share);
    }
    self->object.object = nullptr;
    msvc::RefCount* count = self->object.count;
    self->object.count = nullptr;
    if (count)
        count->Release();
}
