// name: bnet::ThreadPlacement::ThreadPlacement  // src: GUESS (confidence: low) (one mask and one priority for each of the network threads)
// Makes a mask and a number for each thread from the options. Without a mask for every thread all get the default one. The options are passed
// by value and empty afterwards.
#include "bnet_vector.h"

using Mask = unsigned long long;
using Masks = bnet::SmallVector<Mask, 4>;
using Priorities = bnet::SmallVector<int, 4>;
struct ThreadPlacement {
    Masks masks;                        // 00
    Priorities priorities;              // 40
};
static_assert(offsetof(ThreadPlacement, priorities) == 0x40, "ThreadPlacement layout");
struct ThreadOptions {
    char unk00[0x0C];                   // 00
    unsigned threadCount;               // 0c
    char unk10[8];                      // 10
    bool hasUnk10;                      // 18
    char unk19[0x0F];                   // 19
    bool hasUnk20;                      // 28
    char unk29[0x0F];                   // 29
    int priority;                       // 38
    int pad3c;                          // 3c
    size_t maskCount;                   // 40
    Mask masks[1];                      // 48  of maskCount
};
static_assert(offsetof(ThreadOptions, threadCount) == 0x0C && offsetof(ThreadOptions, hasUnk20) == 0x28, "ThreadOptions layout");
static_assert(offsetof(ThreadOptions, priority) == 0x38 && offsetof(ThreadOptions, masks) == 0x48, "ThreadOptions layout");
struct Fill {  // what std::vector::resize(size, value) passes on to the function that fills the new places
    bnet::Vector<Mask>* vector;         // 00
    const Mask* value;                  // 08
};
constexpr size_t kInline = 4;

extern "C" void bnet_FixedVector_resize_49490(Priorities* self, size_t size, const int* value);  // 141349490: resize
extern "C" void std_vector_Reallocate_85830(bnet::Vector<Mask>* self, size_t capacity);  // 141285830: _Reallocate
extern "C" void FixedVector_Reserve_47620(Masks* self, size_t capacity);  // 141347620: leaves the own buffer
extern "C" Mask* std_vector_uint64_t_Emplace_reallocate_80980(bnet::Vector<Mask>* self, Mask* place, const Mask* item);  // 141280980: _Emplace_reallocate
extern "C" void Vector_Resize(bnet::Vector<Mask>* self, size_t size, const Fill* fill);  // 141345210: _Resize
extern "C" Mask GetGlobal_91000();  // 141291000: the default mask

static __forceinline void MoveToHeap(Masks* self, size_t capacity) {
    bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
    FixedVector_Reserve_47620(self, capacity);
}

static __forceinline void Reserve(Masks* self, size_t capacity) {
    const size_t heapRoom = self->endOfBlock - self->first;
    const size_t room = self->IsInline() ? kInline : heapRoom;
    if (capacity > room && capacity > heapRoom)
        std_vector_Reallocate_85830(self, capacity);
}

static __forceinline void PushBack(Masks* self, const Mask* item) {
    if (self->IsInline()) {
        const size_t newSize = self->size + 1;
        if (newSize <= kInline) {
            self->inlineItems[newSize - 1] = *item;
            ++self->size;
            return;
        }
        MoveToHeap(self, newSize);
    }
    bnet::PushOnHeap<Mask>(self, item, std_vector_uint64_t_Emplace_reallocate_80980);
    self->size = self->last - self->first;
}

static __forceinline void Resize(Masks* self, size_t size, const Mask* value) {
    if (self->IsInline()) {
        if (size <= kInline) {
            for (size_t i = self->size; i < size; ++i)
                self->inlineItems[i] = *value;
            self->size = size;
            return;
        }
        if (size <= self->size) {
            self->size = size;
            return;
        }
        MoveToHeap(self, size);
    }
    Fill fill = {self, value};
    Vector_Resize(self, size, &fill);
    self->size = self->last - self->first;
}

template <class T>
static __forceinline void Construct(T* self) {
    bnet::SetEmpty(self);
    self->size = 0;
}

extern "C" ThreadPlacement* sub_141345fd0(ThreadPlacement* self, ThreadOptions* options) {
    Construct(&self->masks);
    Construct(&self->priorities);
    bnet_FixedVector_resize_49490(&self->priorities, options->threadCount, &options->priority);
    if (options->maskCount == options->threadCount) {
        Reserve(&self->masks, options->threadCount);
        for (const Mask *mask = options->masks, *last = mask + options->maskCount; mask != last; ++mask)
            PushBack(&self->masks, mask);
    } else {
        Mask defaultMask = GetGlobal_91000();
        Resize(&self->masks, options->threadCount, &defaultMask);
    }
    options->maskCount = 0;
    if (options->hasUnk20)
        options->hasUnk20 = false;
    if (options->hasUnk10)
        options->hasUnk10 = false;
    return self;
}
