// name: bnet::(unknown)::StartTaskWithCallback  // src: GUESS (confidence: low) (sub_141467b40 hands its arguments on; the library object takes a copy of the callback, then a task made by sub_141479180 goes to its queue, as in sub_14147bb00)
// sub_14147b200: the library's object takes a copy of the callback (its old one is deleted); then a task is made (sub_141479180)
// from the library's part at 0x1A0 and the arguments, `result` gets the task's operation, and the task goes to the library's
// queue, which owns it from then on. Returns `result`.
#include "bnet_callback.h"
#include "bnet_library_task.h"

namespace {
// Struct_14147b200_callback: an object that makes a copy of itself (bnet::Callback); src: SHAPE
struct Struct_14147b200_callback;
struct Struct_14147b200_callbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Clone)(const Struct_14147b200_callback* self, bnet::OwnedPointer* result);  // 18
};
struct Struct_14147b200_callback {
    const Struct_14147b200_callbackVtbl* vtbl;  // 00
};

// Struct_14147b200_library: src: SHAPE
struct Struct_14147b200_library {
    unsigned char _pad_000[0x18];
    bnet_task::Queue queue;  // 018  // src: GUESS (low)
    unsigned char _pad_020[0x180];
    unsigned char connections[8];            // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    bnet::OwnedPointer callback;        // 1A8  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14147b200_library, callback) == 0x1A8, "Struct_14147b200_library layout");

// Struct_14147b200_self: src: SHAPE
struct Struct_14147b200_self {
    Struct_14147b200_library** library;  // 00  // src: GUESS (low)
};

// Struct_14147b200_owner: the library and a value, handed to the task's constructor together; src: SHAPE
struct Struct_14147b200_owner {
    Struct_14147b200_library* library;  // 00  // src: GUESS (medium)
    unsigned long long unk08;           // 08
};

// Struct_14147b200_task: what sub_141479180 makes; src: SHAPE
struct Struct_14147b200_task {
    unsigned char _pad_00[0x18];
    unsigned char operation[8];  // 18  src: SHAPE (embedded object: address only)
};
}  // namespace

extern "C" Struct_14147b200_task* CreateBNetConnection(void* unk1A0, unsigned long long* unk3, unsigned short* unk4, void** none,
                                                       Struct_14147b200_owner* owner);  // makes the task
extern "C" void bnet_DeleteObject_78f60(void* task);  // 141478f60: deletes a task

extern "C" bnet_task::Operation* sub_14147b200(Struct_14147b200_self* self /* src: GUESS (high) */, bnet_task::Operation* result /* src: GUESS (high) */,
                                               unsigned long long unk3 /* src: GUESS (low) */, unsigned short unk4 /* src: GUESS (low) */,
                                               const unsigned long long* unk5 /* src: GUESS (low) */, const Struct_14147b200_callback* callback /* src: GUESS (medium) */) {
    Struct_14147b200_library* library = *self->library;  // src: GUESS (high)
    {
        bnet::OwnedPointer copy;  // src: GUESS (high)
        library->callback.TakeFrom(*callback->vtbl->Clone(callback, &copy));
        copy.Reset();
    }
    Struct_14147b200_owner owner = {library, *unk5};  // src: GUESS (high)
    alignas(16) void* none = nullptr;  // retail keeps it in the home slot of `self`, 16-aligned  // src: GUESS (medium)
    Struct_14147b200_task* task = CreateBNetConnection(library->connections, &unk3, &unk4, &none, &owner);  // src: GUESS (high)
    bnet_task::Hand(result, task, bnet_DeleteObject_78f60, &library->queue);
    return result;
}
