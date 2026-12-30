// name: BSPlatform::InvokeCompletionCallback  // src: GUESS (confidence: medium) (moves the callback at self+0x40 into a local holder, releases the original, invokes the copy with ar)
// sub_1406496c0: take the std::function-style callback held at a1+0x40 (inline storage a1+8), copy it into a
// local holder, release the original, then invoke the copy with (a2, a1->[0xE8]); resets a1->[0xC8] = -1.
#include "types/Struct_140648d70.h"
namespace {
struct Impl;
struct Holder {
    char buf[0x38];
    char* ptr;
    ~Holder() {
        if (ptr)
            (*(void (**)(void*, bool))(*(char**)ptr + 0x20))(ptr, ptr != buf);
    }
};
}

extern "C" [[noreturn]] void std_Xbad_function_call();  // 1415a6bb3

extern "C" void sub_1406496c0(Struct_140648d70* self /* src: GUESS (medium) */, int arg /* src: GUESS (low) */) {
    char* callback = (char*)self->queryCallback;  // src: GUESS (medium)
    if (callback) {
        self->queryHandle = -1;
        Holder holder;  // src: GUESS (medium)
        holder.ptr = 0;
        holder.ptr = (*(char* (**)(void*, void*))(*(char**)callback))(callback, holder.buf);
        char* original = (char*)self->queryCallback;  // src: GUESS (low)
        if (original) {
            // release the original callback; its inline-storage flag is self+8
            (*(void (**)(void*, bool))(*(char**)original + 0x20))(original, original != (char*)&self->queryCallbackStorage[0]);
            self->queryCallback = 0;
        }
        int slotValue = self->entryCount;  // src: GUESS (low)
        int argCopy = arg;  // src: GUESS (low)
        if (!holder.ptr)
            std_Xbad_function_call();
        (*(void (**)(void*, int*, int*))(*(char**)holder.ptr + 0x10))(holder.ptr, &argCopy, &slotValue);
    }
    self->queryHandle = -1;
}
