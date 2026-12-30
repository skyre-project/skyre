// name: bnet::HttpWorker::Finish  // src: GUESS (confidence: low) (Locks a1 + 0xE0 to call sub_141382d40(a1), then completes the front task if present and tail-calls a1->vfunc[7])
// Locks a1 + 0xE0 to call sub_141382d40(a1), then completes the front task if present and tail-calls a1->vfunc[7].
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1413e4150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4150_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x8];
    long long unk38;                    // 38
    unsigned char unk40[0xA0];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e4150_a1) == 0xE8, "Struct_1413e4150_a1 layout");
}

namespace {
// Struct_1413e4150_task: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4150_task {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413e4150_task) == 0x18, "Struct_1413e4150_task layout");
}

extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" void bnet_TaskList_TakeNewTasks_Thunk(__int64 aw1);  // 141382d40

namespace {
struct LockGuard {
    char* p;
    __forceinline LockGuard(char* l) : p(l) {
        if (p)
            bnet_SharedMutex_lock(p);
    }
    __forceinline ~LockGuard() {
        if (p)
            bnet_SharedMutex_unlock(p);
    }
};
}

extern "C" __int64 sub_1413e4150(Struct_1413e4150_a1* self /* src: GUESS (high) */) {
    {
        LockGuard g((char*)&self->unkE0);
        bnet_TaskList_TakeNewTasks_Thunk((__int64)self);
    }

    char** first = (char**)self->unk20;
    char** last = (char**)self->unk28;
    char** beg = first;
    char** end;
    if (first == last) {
        beg = (char**)&self->unk40;
        end = (char**)((char*)self + ((self->unk38 + 4) << 4));
    } else {
        end = (char**)((char*)first + (self->unk38 << 4));
    }

    if (beg != end) {
        if (first == last)
            first = (char**)&self->unk40;
        Struct_1413e4150_task* task = (Struct_1413e4150_task*)*first;
        if (!(*(bool (**)(void*))(*(char**)task + 0x30))(task)) {
            if (!task->unk10) {
                (*(void (**)(void*))(*(char**)task + 0x10))(task);
                _InterlockedExchange8((volatile char*)&task->unk10, 1);
            }
            (*(void (**)(void*))(*(char**)task + 0x18))(task);
        }
        (*(void (**)(void*))(*(char**)task + 0x30))(task);
        if (task->unk08) {
            (*(void (**)(void*, void*))(*(char**)self + 0x28))(self, task->unk08);
        }
    }

    return (*(__int64 (**)(void*))(*(char**)self + 0x38))(self);
}
