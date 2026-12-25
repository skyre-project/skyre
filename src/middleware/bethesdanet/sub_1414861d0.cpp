// name: Operation::Complete  // src: GUESS (confidence: low) (hands the answer to the waiting callback and finishes once)
// Stores the answer in the callback that waits for it, and finishes the operation if nobody did that yet.
#include <intrin.h>
#include <stddef.h>

struct Answer {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
struct Pending {
    char unk000[0x80];                  // 000
    Answer answer;                      // 080
    char unk090[0x230];                 // 090
    bool hasAnswer;                     // 2C0
};
static_assert(offsetof(Pending, hasAnswer) == 0x2C0, "Pending layout");

struct Operation {
    struct Vtbl {
        void* slots00[4];                 // 00
        void (*Finish)(Operation* self);  // 20
    };
    const Vtbl* vtbl;                   // 000
    char unk008[9];                     // 008
    volatile char isFinished;           // 011
    char unk012[0x15E];                 // 012
    void* unk170;                       // 170
    void* unk178;                       // 178
    void* unk180;                       // 180
    void* unk188;                       // 188
    Pending* pending;                   // 190
};
static_assert(offsetof(Operation, pending) == 0x190, "Operation layout");

extern "C" void sub_1414861d0(Operation* self) {
    const Answer answer = {self->unk170, self->unk180};
    self->pending->answer = answer;
    self->pending->hasAnswer = true;
    if (!_InterlockedExchange8(&self->isFinished, 1))
        self->vtbl->Finish(self);
}
