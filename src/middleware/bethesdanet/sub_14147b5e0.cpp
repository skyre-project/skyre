// name: ConnectOperation::Fail  // src: GUESS (confidence: medium) (stores the failed step's text once; callers pass WinSock errors, 'Socket init', 'Wait for Connect')
// Puts a message into the waiting callback, unless the operation already has an error.
#include "bnet_b_fixed_string.h"

using String = bnet::FixedString<512>;

struct Callback {
    char unk00[0x90];                   // 00
    String message;                     // 90
};
struct Operation {
    struct Vtbl {
        void* slots00[5];                       // 00
        void (*BeforeResult)(Operation* self);  // 28
    };
    const Vtbl* vtbl;                   // 00
    void* error;                        // 08
    char unk10[0xF0];                   // 10
    Callback* callback;                 // 100
};
static_assert(offsetof(Operation, callback) == 0x100, "Operation layout");

extern "C" void FixedString_ctor_90280(String* self, const void* text);  // 141390280: makes a string
extern "C" String* FixedString_assign_79d10(String* self, String* other);  // 141479d10: move assignment

extern "C" void sub_14147b5e0(Operation* self, void* /*error*/, const void* text) {
    if (self->error)
        return;
    self->vtbl->BeforeResult(self);
    String message;
    FixedString_ctor_90280(&message, text);
    FixedString_assign_79d10(&self->callback->message, &message);
    bnet::FreeText(&message);
}
