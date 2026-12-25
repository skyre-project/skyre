// name: GMutexImpl::GMutexImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared GMutexImpl::GMutexImpl(GMutex *,bool))
// Makes the system object behind a GMutex: a mutex if one thread may lock it several times, else a semaphore for one.
#include <windows.h>
#include <stddef.h>

struct GMutex;

namespace {
struct MutexImpl {
    HANDLE handle;                      // 00
    bool recursive;                     // 08
    unsigned lockCount;                 // 0C
    const void* waitableVtbl;           // 10  the part that a thread can wait for
    GMutex* owner;                      // 18
};
static_assert(offsetof(MutexImpl, waitableVtbl) == 0x10 && sizeof(MutexImpl) == 0x20, "GMutexImpl layout");
}  // namespace

extern "C" char DAT_141a3dce0[];

extern "C" MutexImpl* sub_140e13770(MutexImpl* self, GMutex* owner, bool recursive) {
    self->waitableVtbl = DAT_141a3dce0;
    self->owner = owner;
    self->recursive = recursive;
    self->lockCount = 0;
    self->handle = self->recursive ? CreateMutexW(nullptr, FALSE, nullptr) : CreateSemaphoreW(nullptr, 1, 1, nullptr);
    return self;
}
