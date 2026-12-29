// name: MakeSharedSocketOperation  // src: GUESS (confidence: low) (builds a shared object in one 0x30 block, wraps the callback in a task and hands both to sub_1414795f0)
// sub_1414600a0: allocates a shared control block holding a small object, wraps the caller's callback value in a
// temporary task, creates the socket operation through sub_1414795f0, tears the task down and returns the shared pair.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414600a0_block: control block (+0x00) with the object it owns (+0x10); src: SHAPE (unk<offset>)
struct Struct_1414600a0_block {
    void* vtbl;                         // 00
    int uses;                           // 08  // src: GUESS (confidence: medium) (set to 1 like a shared count)
    int weaks;                          // 0C  // src: GUESS (confidence: medium)
    void* objectVtbl;                   // 10
    void* objectVtbl2;                  // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_1414600a0_block) == 0x30, "Struct_1414600a0_block layout");
static_assert(offsetof(Struct_1414600a0_block, objectVtbl) == 0x10, "object offset");

// Struct_1414600a0_pair: pointer to the object and to its control block; src: SHAPE
struct Struct_1414600a0_pair {
    void* object;                       // 00
    Struct_1414600a0_block* block;      // 08
};
static_assert(sizeof(Struct_1414600a0_pair) == 0x10, "Struct_1414600a0_pair layout");

// Struct_1414600a0_task: the temporary callback task on the stack; src: SHAPE (unk<offset>)
struct Struct_1414600a0_task {
    void* vtbl;                         // 00
    void* functor;                      // 08  points at functorVtbl
    void (*manager)(void*);             // 10  // src: GUESS (confidence: medium) (called with functor to destroy it)
    void* functorVtbl;                  // 18
    void* functorValue;                 // 20
    unsigned char _pad_28[0x50];
    long long unk78;  // 78
    unsigned char _pad_80[0x8];
    void* unk88;                        // 88
    void* buffer;                       // 90  // src: GUESS (confidence: medium) (freed with the bnet free hook)
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x1FF];
    void* unk2B0;                       // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_1414600a0_task) == 0x2C0, "Struct_1414600a0_task layout");
static_assert(offsetof(Struct_1414600a0_task, unk78) == 0x78, "unk78");
static_assert(offsetof(Struct_1414600a0_task, buffer) == 0x90, "buffer");
static_assert(offsetof(Struct_1414600a0_task, unkB0) == 0xB0, "unkB0");
static_assert(offsetof(Struct_1414600a0_task, unk2B0) == 0x2B0, "unk2B0");
}

extern "C" void DestroyObject_6b6f0(void* callable);  // 14146b6f0
extern "C" void* CreateSocketOperation_795f0(void* result, void* queue, void* callbackQueue, void* task);  // 1414795f0

extern "C" void* (*DAT_143356368)(size_t size);  // bnet allocate hook
extern "C" void (*DAT_143356370)(void* memory);  // bnet free hook
extern "C" volatile long long DAT_143351410;  // live object counter
extern "C" void* vtbl_141b1d858[];
extern "C" void* vtbl_141b1dc68[];
extern "C" void* vtbl_141b1ca78[];
extern "C" void* vtbl_141b1c828[];
extern "C" void* vtbl_141b1c878[];
extern "C" void* vtbl_141b1c880[];
extern "C" void* vtbl_141b1c8d0[];

extern "C" Struct_1414600a0_pair* sub_1414600a0(Struct_1414600a0_pair* out /* src: GUESS (high) */, void* tag /* src: GUESS (low) */,
                                                char* queue /* src: GUESS (medium) */, void* callbackQueue /* src: GUESS (medium) */,
                                                void** callbackValue /* src: GUESS (medium) */) {
    (void)tag;
    Struct_1414600a0_block* block = (Struct_1414600a0_block*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_1414600a0_block));
    block->uses = 1;
    block->weaks = 1;
    block->vtbl = vtbl_141b1d858;
    block->objectVtbl = nullptr;
    block->objectVtbl2 = nullptr;
    block->unk20 = nullptr;
    block->unk28 = nullptr;

    Struct_1414600a0_task task;
    task.functorValue = *callbackValue;
    task.functorVtbl = vtbl_141b1dc68;
    task.functor = &task.functorVtbl;
    task.manager = DestroyObject_6b6f0;
    task.unk78 = -1;
    task.unk88 = nullptr;
    task.buffer = nullptr;
    task.unkA0 = nullptr;
    task.unkA8 = nullptr;
    task.unkB0 = 0;
    task.unk98 = nullptr;
    task.unk2B0 = nullptr;
    task.unk2B8 = 0;
    task.vtbl = vtbl_141b1ca78;

    block->objectVtbl = vtbl_141b1c828;
    block->objectVtbl2 = vtbl_141b1c878;
    _InterlockedExchangeAdd64(&g_bnet_PlainSocketCount, 1);
    block->objectVtbl = vtbl_141b1c880;
    block->objectVtbl2 = vtbl_141b1c8d0;

    CreateSocketOperation_795f0(&block->unk20, queue + 0x18, callbackQueue, &task);

    if (task.buffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(task.buffer);
        task.buffer = nullptr;
        task.unk98 = nullptr;
        task.unkA0 = nullptr;
    }
    if (task.manager)
        task.manager(task.functor);

    out->object = &block->objectVtbl;
    out->block = block;
    return out;
}
