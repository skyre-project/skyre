// name: HasPendingWorkItems  // src: GUESS (confidence: medium) (locks each double-buffered queue's critical section, compares head to tail, returns true if any queu)
// Checks whether either of two double-buffered work queues contains pending items.
#include <stdint.h>

// Opaque_141383070_h0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141383070_h0;

// Opaque_141383070_h1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141383070_h1;

extern "C" void bnet_CriticalSection_Lock(void*);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void*);  // 1412ed4a0

namespace {
struct Queue {
    char cs[0x28];
    void* head;
    void* tail;
    void* pad38;
};

struct WorkPair {
    void* pad00;
    int32_t activeIdx;
    int32_t pad0C;
    Queue queues[2];
    char tail[0x38];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141383070(WorkPair* pairs) {
    WorkPair* end = pairs + 2;
    for (WorkPair* it = pairs; it != end; ++it) {
        bnet_CriticalSection_Lock(&it->queues[0].cs);
        Opaque_141383070_h0* headFirst = (Opaque_141383070_h0*)it->queues[0].head;
        void* tailFirst = it->queues[0].tail;
        bnet_CriticalSection_Unlock(&it->queues[0].cs);
        if (headFirst != tailFirst)
            return true;

        bnet_CriticalSection_Lock(&it->queues[1].cs);
        Opaque_141383070_h1* headSecond = (Opaque_141383070_h1*)it->queues[1].head;
        void* tailSecond = it->queues[1].tail;
        bnet_CriticalSection_Unlock(&it->queues[1].cs);
        if (headSecond != tailSecond)
            return true;

        Queue& inactive = it->queues[it->activeIdx ^ 1];
        if (inactive.head != inactive.tail)
            return true;
    }
    return false;
}
