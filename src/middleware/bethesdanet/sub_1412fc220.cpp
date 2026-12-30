// name: bnet::TaskList::FinishAll  // src: GUESS (confidence: low) (Locks this+0xE0, runs sub_141382d40, unlocks, walks the entry array dispatching vtable calls, then tail-jumps via vtbl[0x38])
// Locks this+0xE0, runs sub_141382d40, unlocks, walks the entry array dispatching vtable calls, then tail-jumps via vtbl[0x38].
#include <intrin.h>

namespace {
// Struct_1412fc220_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc220_self {
    unsigned char _pad_0[0x20];
    char* heapBegin;                        // 20  src: GUESS (low)
    char* heapEnd;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    unsigned char inlineTasks[0xA0];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fc220_self) == 0xE8, "Struct_1412fc220_self layout");
}

namespace {
// Struct_1412fc220_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc220_v4 {
    unsigned char _pad_0[0x10];
    unsigned char isStarted[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fc220_v4) == 0x18, "Struct_1412fc220_v4 layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_TaskList_TakeNewTasks_Thunk();  // 141382d40
extern "C" void* bnet_FixedVector_end(void*);  // 1412fc3a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412fc220(Struct_1412fc220_self* self) {
    char* lock = (char*)&self->lock;
    if (lock)
        ((void (*)(void*))bnet_SharedMutex_lock)(lock);
    ((void (*)(void*))bnet_TaskList_TakeNewTasks_Thunk)(self);
    if (lock)
        ((void (*)(void*))bnet_SharedMutex_unlock)(lock);
    char* ptr = self->heapBegin;
    if (ptr == self->heapEnd)
        ptr = (char*)&self->inlineTasks;
    for (; ptr != (char*)bnet_FixedVector_end(self); ptr += 0x10) {
        Struct_1412fc220_v4* task = (Struct_1412fc220_v4*)*(char**)ptr;
        if (!(*(unsigned char (**)(void*))(*(char**)task + 0x30))(task)) {
            if (!*(char*)&task->isStarted) {
                (*(void (**)(void*))(*(char**)task + 0x10))(task);
                _InterlockedExchange8((char*)&task->isStarted, 1);
            }
            (*(void (**)(void*))(*(char**)task + 0x18))(task);
        }
        (*(void (**)(void*))(*(char**)task + 0x30))(task);
    }
    return (*(long long (**)(void*))(*(char**)self + 0x38))(self);
}
