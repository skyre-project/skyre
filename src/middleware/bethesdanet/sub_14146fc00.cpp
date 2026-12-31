// name: OnMessageResult  // src: GUESS (confidence: low) (a lambda's body: an error calls the object's slot 28, success sets its flag)
// Notes that the request of an object is finished, or tells the object that it failed.
#include <intrin.h>
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"

struct Object {
    struct Vtbl {
        void* slots00[5];               // 00
        void (*Fail)(Object* self, long long error) throw(...);  // 28
    };
    const Vtbl* vtbl;                   // 000
    char unk008[0x3B0];                 // 008
    volatile char isFinished;           // 3B8
};

struct Lambda {
    Object* object;
    __forceinline void operator()(bnet::MessageResult result) const {
        if (result.error != 0)
            object->vtbl->Fail(object, result.error);
        else
            _InterlockedExchange8(&object->isFinished, 1);
    }
};

extern "C" void sub_14146fc00(const bnet::PointerCallable* self, const bnet::MessageResult* result) throw(...) {
    (*(const Lambda*)&self->target)(bnet::MessageResult(*result, FixedString_FixedString_Move_86720));
}
