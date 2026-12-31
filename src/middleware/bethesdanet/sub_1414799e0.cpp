// name: destructor  // src: GUESS (confidence: medium) (detaches the observer, destroys the members in reverse order and ends with the base class's vtable)
// Destroys an operation that other threads may still point to.
#include "bnet_support.h"
#include "global_names.h"

struct Tracked {  // an object that pointers to it are told about when it goes away
    const void* vtbl;                   // 00
    char unk08[0x28];                   // 08
};
struct Operation {
    const void* vtbl;                   // 000
    char unk008[0x10];                  // 008
    Tracked tracked;                    // 018
    bnet::Vector<char> text;            // 048  a fixed string
    char unk060[0x90];                  // 060
    void (*deleteUnkF8)(void* object);  // 0F0
    void* unkF8;                        // 0F8
    bnet::OwnedPointer unk100;          // 100
};
static_assert(offsetof(Operation, text) == 0x48, "Operation layout");
static_assert(offsetof(Operation, unk100) == 0x100, "Operation layout");

extern "C" void bnet_Subscription_Detach(Tracked* self) throw(...);  // 14130a840: lets all pointers to the object go
extern "C" char DAT_141b1f340[];  // vtables of the class
extern "C" char DAT_141b1f378[];
extern "C" char DAT_141ae8920[];  // vtables of its base classes
extern "C" char DAT_141afd3e0[];

extern "C" void sub_1414799e0(Operation* self) noexcept {
    self->vtbl = DAT_141b1f340;
    self->tracked.vtbl = DAT_141b1f378;
    bnet_Subscription_Detach(&self->tracked);
    self->unk100.Reset();
    if (self->unkF8)
        self->deleteUnkF8(self->unkF8);
    self->text.FreeBlock();
    self->tracked.vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach(&self->tracked);
    self->vtbl = bnet_Job_vftable;
}
