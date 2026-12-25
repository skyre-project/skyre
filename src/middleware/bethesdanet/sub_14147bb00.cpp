// name: bnet::(unknown)::StartTask  // src: GUESS (confidence: low) (sub_14146ba30 hands its arguments on; a task object of 0x98 bytes is made by sub_141478bb0 and handed to the queue of the library's object)
// sub_14147bb00: makes a task (sub_141478bb0) for the library's object with the 16 bytes at `values` and three more arguments,
// gives `result` the task's operation, and hands the task to the object's queue, which owns it from then on. Returns `result`.
// The allocation is not checked before the constructor runs.
#include "bnet_library_task.h"
#include "global_names.h"  // global names

namespace {
// Struct_14147bb00_values: 16 bytes copied by value; src: SHAPE
struct Struct_14147bb00_values {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

// Opaque_14147bb00_arg: only passed on; src: SHAPE
struct Opaque_14147bb00_arg;

// Struct_14147bb00_task: what sub_141478bb0 makes; src: SHAPE
struct Struct_14147bb00_task {
    unsigned char _pad_00[0x18];
    unsigned char operation[0x80];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14147bb00_task) == 0x98, "Struct_14147bb00_task layout");

// Struct_14147bb00_library: src: SHAPE
struct Struct_14147bb00_library {
    unsigned char _pad_000[0x18];
    bnet_task::Queue queue;  // 018  // src: GUESS (low)
    unsigned char _pad_020[0x180];
    void* unk1A0;  // 1A0
};
static_assert(offsetof(Struct_14147bb00_library, unk1A0) == 0x1A0, "Struct_14147bb00_library layout");

// Struct_14147bb00_self: src: SHAPE
struct Struct_14147bb00_self {
    Struct_14147bb00_library** library;  // 00  // src: GUESS (low)
};
}  // namespace

extern "C" Struct_14147bb00_task* sub_141478bb0(void* memory, Struct_14147bb00_library* library, void* unk1A0, const Struct_14147bb00_values* values,
                                                Opaque_14147bb00_arg* unk4, Opaque_14147bb00_arg* unk5, Opaque_14147bb00_arg* unk6);  // constructor of the task
extern "C" void bnet_DeleteObject_78fa0(void* task);  // 141478fa0: deletes a task

extern "C" bnet_task::Operation* sub_14147bb00(Struct_14147bb00_self* self /* src: GUESS (high) */, bnet_task::Operation* result /* src: GUESS (high) */,
                                               const Struct_14147bb00_values* values /* src: GUESS (medium) */, Opaque_14147bb00_arg* unk4 /* src: GUESS (low) */,
                                               Opaque_14147bb00_arg* unk5 /* src: GUESS (low) */, Opaque_14147bb00_arg* unk6 /* src: GUESS (low) */) {
    Struct_14147bb00_library* library = *self->library;  // src: GUESS (high)
    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14147bb00_task));  // src: GUESS (high)
    const Struct_14147bb00_values copy = *values;  // src: GUESS (high)
    Struct_14147bb00_task* task = sub_141478bb0(memory, library, library->unk1A0, &copy, unk4, unk5, unk6);  // src: GUESS (high)
    bnet_task::Hand(result, task, bnet_DeleteObject_78fa0, &library->queue);
    return result;
}
