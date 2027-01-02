// name: BSPlatform_ReleaseHandleAndCallbacks  // src: GUESS (confidence: low) (closes handle at +0xc8 then destroys three embedded callback objects via vtable+0x20; owner class un)
// sub_14064a680: releases handle and resets three embedded function objects
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/std__function.h"

namespace {
// Struct_14064a680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064a680_self {
    unsigned char _pad_0[0x8];
    unsigned char resultCallbackStorage[0x38];          // 08  src: GUESS (medium)
    void* resultCallback;                        // 40  src: GUESS (low)
    unsigned char unk48[0x40];          // 48
    unsigned char unk88[0x40];          // 88
    void* requestHandle;                        // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064a680_self) == 0xD0, "Struct_14064a680_self layout");
}

extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* a, void* b);  // 141257f70
extern "C" char* DAT_1431e0138;

extern "C" void sub_14064a680(Struct_14064a680_self* self /* src: GUESS (medium) */) {
    char* handle = (char*)self->requestHandle;  // src: GUESS (medium)
    if (handle != (char*)(intptr_t)-1) {  // -1 = invalid/released handle sentinel
        BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, handle);
        *(int64_t*)&self->requestHandle = -1;  // mark handle as released
        void* func0 = self->resultCallback;  // src: GUESS (medium)
        if (func0) {
            int zeroValue = 0;  // src: GUESS (low)
            int key = 0x33;  // src: GUESS (low)
            (*(void (**)(void*, int*, int*))(*(char**)func0 + 0x10))(func0, &key, &zeroValue);
            void* func0Reloaded = self->resultCallback;  // src: GUESS (low)
            if (func0Reloaded) {
                std__function* owner0 = (std__function*)&self->resultCallbackStorage;  // src: GUESS (low)
                (*(void (**)(void*, bool))(*(char**)func0Reloaded + 0x20))(func0Reloaded, func0Reloaded != (void*)owner0);
                owner0->impl = nullptr;
            }
        }
    }

    std__function* owner1 = (std__function*)&self->unk48;  // src: GUESS (low)
    void* func1 = owner1->impl;  // src: GUESS (medium)
    if (func1) {
        (*(void (**)(void*, bool))(*(char**)func1 + 0x20))(func1, func1 != (void*)owner1);
        owner1->impl = nullptr;
    }

    std__function* owner2 = (std__function*)&self->unk88;  // src: GUESS (low)
    void* func2 = owner2->impl;  // src: GUESS (medium)
    if (func2) {
        (*(void (**)(void*, bool))(*(char**)func2 + 0x20))(func2, func2 != (void*)owner2);
        owner2->impl = nullptr;
    }

    *(int64_t*)&self->requestHandle = -1;
}
