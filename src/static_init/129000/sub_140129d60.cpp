// name: TaskRecord::TaskRecord  // src: GUESS (confidence: low) (stores an id, a copy of the function and two more values; the function is a parameter by value, destroyed at the end)
// Fills a record of a function that is to be called later, with the number, the argument and the state that belong to it.
#include "std_function_ops.h"

namespace {
struct TaskRecord {
    unsigned int id;                // 00
    stdfn::Function function;       // 08
    int unk48;                      // 48
    void* unk50;                    // 50
    void* unk58;                    // 58
};
static_assert(sizeof(TaskRecord) == 0x60, "TaskRecord layout");
}

extern "C" TaskRecord* sub_140129d60(TaskRecord* self, unsigned int id, stdfn::Function* function, int unk48, void* unk50) {
    self->id = id;
    self->function.CopyConstruct(function);
    self->unk48 = unk48;
    self->unk50 = unk50;
    self->unk58 = nullptr;
    function->Destroy();
    return self;
}
