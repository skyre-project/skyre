// name: bnet::UserHandle::GetState  // src: GUESS (confidence: low) (reads the number at +148 of the object under its shared lock)
// Reads a number of the object under its lock; without an object it is 0.
#include <stddef.h>

struct Object {
    void* unk000;                       // 000
    char lock[8];                       // 008  SRWLOCK
    char unk010[0x138];                 // 010
    int state;                          // 148
};
static_assert(offsetof(Object, state) == 0x148, "Object layout");
struct Handle {
    void* unk00;                        // 00
    Object* object;                     // 08
};
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared

struct SharedLock {
    void* lock;
    __forceinline explicit SharedLock(void* lock) : lock(lock) {
        if (lock)
            bnet_SharedMutex_lock_shared(lock);
    }
    __forceinline ~SharedLock() {
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    }
};

extern "C" int sub_141305310(const Handle* self) {
    if (!self->object)
        return 0;
    SharedLock guard(self->object->lock);
    return self->object->state;
}
