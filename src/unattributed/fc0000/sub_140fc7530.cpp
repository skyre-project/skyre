// name: IOManager::DispatchToHandlers  // src: GUESS (confidence: low) (loops child array under per-child lock, first accepting handler triggers vfn 0x10 and returns true; )
#include "types/SynchronizedQueue.h"
#include "types/SynchronizedPriorityQueue.h"
#include "task_msg_handle_lock_ref_helpers.h"
struct SynchronizedQueue;

// Opaque_140fc7530_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc7530_arg;
// sub_140fc7530 -- for each child (array at +8, count +0x10): under its lock (+0x34) ask the child's handler; on the first accept, call vfn 0x10 and return true.
extern "C" void* sub_14019cdb0(SynchronizedQueue*);
extern "C" bool sub_14019d160(void*, void*) throw(...);
extern "C" bool sub_140fc7530(SynchronizedPriorityQueue* self, Opaque_140fc7530_arg* arg) throw(...) {
    unsigned index = 0;  // src: GUESS (medium) loop index over child array
    if (self->queueCount > index) {
        do {
            SynchronizedQueue* child = (SynchronizedQueue*)((char**)self->queues)[index];  // src: GUESS (medium) array element at self+8
            char accepted;  // src: GUESS (medium) handler's accept result
            {
                LockGuard guard(((char*)&child->queueLock));  // src: GUESS (medium) lock held while querying handler
                accepted = sub_14019d160(sub_14019cdb0(child), arg);
            }
            if (accepted) {
                self->ReleaseInterface();
                return true;
            }
            index++;
        } while (index < self->queueCount);
    }
    return false;
}
