// name: GSemaphore::operator++  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867, 1 matched callees agree; declared int GSemaphore::operator++(int))
// Takes one of the semaphore's places and waits until there is a free one. Returns how many are taken now.
#include <stddef.h>

namespace {
struct Semaphore {
    char unk00[0x20];                   // 00
    int maxCount;                       // 20
    int count;                          // 24
    char mutex[0x28];                   // 28  GMutex
    char placeIsFree[0x8];              // 50  GWaitCondition
};
static_assert(offsetof(Semaphore, mutex) == 0x28 && offsetof(Semaphore, placeIsFree) == 0x50, "GSemaphore layout");
constexpr int kWaitForever = -1;
}  // namespace

extern "C" void GMutex_Lock(void* mutex);  // 140e14600: GMutex::Lock
extern "C" void GMutex_Unlock(void* mutex);  // 140e14e40: GMutex::Unlock
extern "C" bool GWaitCondition_Wait(void* condition, void* mutex, int milliseconds);  // 140e14ef0: GWaitCondition::Wait

extern "C" int sub_140d74b20(Semaphore* self) {
    GMutex_Lock(self->mutex);
    while (self->count >= self->maxCount)
        GWaitCondition_Wait(self->placeIsFree, self->mutex, kWaitForever);
    const int count = ++self->count;
    GMutex_Unlock(self->mutex);
    return count;
}
