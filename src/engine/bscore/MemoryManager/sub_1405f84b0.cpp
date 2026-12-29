// name: BSTaskQueue::AddFinished  // src: GUESS (confidence: low) (copies the task's record with a result text and puts it on the queue at +48; sub_1405f9fb0 calls it when a task ends)
// Puts the result of a finished task on the queue of results.
#include <new>
#include "bs_string_raw.h"
#include "msvc_shared_ptr.h"

namespace {
struct TaskRecord {  // src: SHAPE
    int unk00;
    BSStringRaw name;  // 08  src: GUESS (medium)
    int unk18;
    int unk1C;
    BSStringRaw path;  // 20  src: GUESS (medium)
};
static_assert(sizeof(TaskRecord) == 0x30, "task record layout");

struct TaskResult {  // src: SHAPE
    int unk00;
    BSStringRaw name;                   // 08
    int code;                           // 18  src: GUESS (low)
    int _pad_1C;
    int unk20;
    int unk24;
    BSStringRaw path;                   // 28
    BSStringRaw text;                   // 38  src: GUESS (medium)
};
static_assert(sizeof(TaskResult) == 0x48, "task result layout");

struct CountedResult {  // std::_Ref_count_obj<TaskResult>
    const void* vtable;                 // 00
    long uses;                          // 08
    long weaks;                         // 0C
    TaskResult result;                  // 10

    static void* operator new(size_t size) { return game::Allocate(size); }
    static void operator delete(void* block) { game::Free(block); }
    CountedResult(const TaskRecord* record, int code, const char* text);
};
static_assert(sizeof(CountedResult) == 0x58, "counted result layout");

struct TaskQueue {  // src: SHAPE
    unsigned char _pad_0[0x48];
    unsigned char results[8];  // 48
};
}

extern "C" const void* vtbl_1418ffd30[];
extern "C" void BNETRequester_QueueResponse(void* queue, void* result);  // 1405f7ea0

namespace {
__forceinline CountedResult::CountedResult(const TaskRecord* record, int code, const char* text) : uses(1), weaks(1) {
    const char* name = BSStringRaw::OrEmpty(record->name.data);
    vtable = vtbl_1418ffd30;
    result.unk00 = record->unk00;
    result.name.Construct(name);
    result.code = code;
    result.path.data = nullptr;
    result.path.length = 0;
    result.path.capacity = 0;
    result.text.data = nullptr;
    result.text.length = 0;
    result.text.capacity = 0;
    BSString_Set_0d710(&result.text, text, 0);
}
}

extern "C" void sub_1405f84b0(TaskQueue* self, int code, const TaskRecord* record, const char* text) {
    CountedResult* counted = new CountedResult(record, code, text);
    counted->result.unk20 = record->unk18;
    counted->result.unk24 = record->unk1C;
    BSString_Set_0d710(&counted->result.path, BSStringRaw::OrEmpty(record->path.data), 0);
    msvc::RefCount* count = (msvc::RefCount*)counted;
    _InterlockedIncrement(&count->uses);  // the queue takes this one
    const msvc::SharedPointer pointer = {&counted->result, count};
    BNETRequester_QueueResponse(self->results, (void*)&pointer);
    count->Release();
}
