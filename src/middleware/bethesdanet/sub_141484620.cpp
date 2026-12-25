// name: Operation::Fail  // src: GUESS (confidence: low) (keeps the first error and wakes the object up; the result gets the error too)
// Notes the error that ended an operation, if it is the first one: tells the object once, and passes the error on.
#include <intrin.h>
#include <stddef.h>

struct Result {
    char unk00[0x88];                   // 00
    long long error;                    // 88
};
static_assert(offsetof(Result, error) == 0x88, "Result layout");

struct Operation {
    struct Vtbl {
        void* slots00[4];                 // 00
        void (*Finish)(Operation* self);  // 20
    };
    const Vtbl* vtbl;                   // 00
    volatile long long error;           // 08
    char unk10;                         // 10
    volatile char isFinished;           // 11
    char pad12[6];                      // 12
    char unk18[0x1080];                 // 18
    Result* result;                     // 1098
};
static_assert(offsetof(Operation, isFinished) == 0x11, "Operation layout");
static_assert(offsetof(Operation, result) == 0x1098, "Operation layout");

extern "C" void sub_141484620(Operation* self, long long error) {
    if (self->error != 0)
        return;
    const bool isFirst = _InterlockedCompareExchange64(&self->error, error, 0) == 0;
    if (isFirst && !_InterlockedExchange8(&self->isFinished, 1))
        self->vtbl->Finish(self);
    if (self->result)
        self->result->error = error;
}
