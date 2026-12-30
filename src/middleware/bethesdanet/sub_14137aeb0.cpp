// name: bnet::BaseFileDownloader::FinishAll  // src: GUESS (confidence: low) (iterate a1's entry array, dispatch vtable calls per entry, then tail-call a1 vfunc +0x38)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137aeb0: iterate a1's entry array, dispatch vtable calls per entry, then tail-call a1 vfunc +0x38.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14137aeb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137aeb0_a1 {
    unsigned char _pad_0[0x20];
    void* heapBegin;                        // 20  src: GUESS (low)
    void* heapEnd;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    unsigned char inlineTasks[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137aeb0_a1) == 0x48, "Struct_14137aeb0_a1 layout");
}

namespace {
// Struct_14137aeb0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137aeb0_v3 {
    unsigned char _pad_0[0x8];
    void* result;                        // 08  src: GUESS (medium)
    unsigned char isStarted;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14137aeb0_v3) == 0x18, "Struct_14137aeb0_v3 layout");
}

extern "C" void bnet_TaskList_TakeNewTasks_Thunk();  // 141382d40
extern "C" void* bnet_FixedVector_end(void*);  // 1412fc3a0

#define VF(obj, off) (*(void**)(*(char**)(obj) + (off)))

extern "C" __int64 sub_14137aeb0(Struct_14137aeb0_a1* self /* src: GUESS (medium) */) {
    ((void (*)(char*))bnet_TaskList_TakeNewTasks_Thunk)((char*)self);
    char** unk20 = (char**)self->heapBegin;
    if (unk20 == (char**)self->heapEnd)
        unk20 = (char**)&self->inlineTasks;
    for (; unk20 != (char**)bnet_FixedVector_end(self); unk20 += 2) {
        Struct_14137aeb0_v3* chunkRequest = (Struct_14137aeb0_v3*)unk20[0];
        if (!((unsigned char (*)(char*))VF(chunkRequest, 0x30))((char*)chunkRequest)) {
            if (!chunkRequest->isStarted) {
                ((void (*)(char*))VF(chunkRequest, 0x10))((char*)chunkRequest);
                _InterlockedExchange8((char*)&chunkRequest->isStarted, 1);
            }
            ((void (*)(char*))VF(chunkRequest, 0x18))((char*)chunkRequest);
        }
        ((void (*)(char*))VF(chunkRequest, 0x30))((char*)chunkRequest);
        if (chunkRequest->result)
            ((void (*)(char*, void*))VF(self, 0x28))((char*)self, chunkRequest->result);
    }
    return ((__int64 (*)(char*))VF(self, 0x38))((char*)self);
}
