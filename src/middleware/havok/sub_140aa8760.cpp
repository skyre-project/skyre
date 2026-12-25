// name: hkMonitorStream::resize  // src: GUESS (confidence: high) (frees the buffer of hkMonitorStream and takes another one from the allocator for debugging)
// Gives the stream of measurements another buffer, which is empty. With a size of 0 there is none any more.
#include "havok_thread_heap.h"

namespace {
struct MonitorStream {  // hkMonitorStream
    char* start;                        // 00
    char* end;                          // 08  where the next measurement goes
    char* capacity;                     // 10
    char* capacityMinusPadding;         // 18
    bool isBufferAllocatedOnTheHeap;    // 20
};
static_assert(offsetof(MonitorStream, isBufferAllocatedOnTheHeap) == 0x20, "hkMonitorStream layout");
constexpr int kPadding = 0x20;

struct BufferAllocator {  // hkMemoryAllocator
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void* BufAlloc(int* byteCount);             // 18  changes the size to what there really is
    virtual void BufFree(void* buffer, int byteCount);  // 20
};
}  // namespace

extern "C" void hkMonitorStream_quit(MonitorStream* self);  // 140aa88f0: quit

static __forceinline BufferAllocator* DebugAllocator() {
    constexpr size_t kDebugAllocator = 0x60;  // in the memory router
    return *(BufferAllocator**)((char*)havok::ThreadRouter() + kDebugAllocator);
}

extern "C" void sub_140aa8760(MonitorStream* self, int newSize) {
    if (newSize == self->capacity - self->start)
        return;
    if (newSize <= 0) {
        hkMonitorStream_quit(self);
        return;
    }
    if (self->start && self->isBufferAllocatedOnTheHeap)
        DebugAllocator()->BufFree(self->start, self->capacity - self->start);
    self->isBufferAllocatedOnTheHeap = true;
    int size = newSize;
    self->start = (char*)DebugAllocator()->BufAlloc(&size);
    self->end = self->start;
    self->capacity = self->start + size;
    self->capacityMinusPadding = self->capacity - kPadding;
}
