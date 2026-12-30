// name: BSTDelegate::Cancel  // src: GUESS (confidence: low) (moves a small-buffer functor out of self+0x48, calls sub_1412ed610 on self+0x8, sets flag +0x90, the)
// Reconstruct sub_141294800: reset/swap function wrapper and invoke sub_1412ed610
#include "types/BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest.h"
#include <stdint.h>

namespace {
// Struct_141294800_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141294800_holder {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141294800_holder) == 0x40, "Struct_141294800_holder layout");
}

namespace {
struct FuncStorage {
    char buf[56];
    void* impl;
};
}

extern "C" void std_function_Move_From(void* dest /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 141296780
extern "C" void bnet_AsyncOperationProxy_Cancel(void* self);  // 1412ed610

extern "C" void sub_141294800(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest* self /* src: GUESS (medium) */) {
    Struct_141294800_holder* holder = (Struct_141294800_holder*)&self->completionCallback[0];  // src: GUESS (medium) subobject at +0x48, holds a function-like slot at +0x38
    FuncStorage temp;  // src: GUESS (medium) local small-buffer storage
    temp.impl = nullptr;

    void* cur = holder->callbackImpl;  // src: GUESS (medium) current impl pointer
    if (cur) {
        if (cur == (void*)holder) {
            // Stored inline: move it into temp via the vtable move slot
            temp.impl = (*(void* (**)(void*, void*))(*(char**)cur + 0x8))(cur, temp.buf);
            void* inlineCur = holder->callbackImpl;  // src: GUESS (medium) re-read after move
            if (inlineCur) {
                (*(void (**)(void*, bool))(*(char**)inlineCur + 0x20))(inlineCur, inlineCur != (void*)holder);
                holder->callbackImpl = nullptr;
            }
        } else {
            // Stored on the heap: take ownership without destroying
            temp.impl = cur;
            holder->callbackImpl = nullptr;
        }
    }

    bnet_AsyncOperationProxy_Cancel(&self->operationProxy[0]);

    void* after = holder->callbackImpl;  // src: GUESS (medium) impl pointer after the call
    void* remaining = nullptr;  // src: GUESS (medium) impl left to destroy
    if (after) {
        (*(void (**)(void*, bool))(*(char**)after + 0x20))(after, after != (void*)holder);
        holder->callbackImpl = nullptr;
        remaining = nullptr;
    } else {
        remaining = after;
    }

    if ((void*)holder != (void*)temp.buf) {
        if (remaining) {
            (*(void (**)(void*, bool))(*(char**)remaining + 0x20))(remaining, remaining != (void*)holder);
            holder->callbackImpl = nullptr;
        }
        std_function_Move_From(holder, &temp);
    }

    self->isCancelled = 1;

    if (temp.impl) {
        (*(void (**)(void*, bool))(*(char**)temp.impl + 0x20))(temp.impl, temp.impl != (void*)temp.buf);
    }
}
