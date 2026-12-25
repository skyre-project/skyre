// name: std::vector::_Assign_range  // src: GUESS (confidence: high) (replaces the items by copies of a range; a larger block is made first if they do not fit)
// vector::assign for 0x68-byte records: the list becomes a copy of [first, last).
#include "bnet_vector.h"

using Record = bnet::Item<0x68>;

extern "C" void std_vector_Destroy_9b360(bnet::Vector<Record>* self, Record* first, Record* last);  // 14139b360: destroys records
extern "C" void CopyElementRange(const Record* first, const Record* last, Record* to);  // 14146f1f0: std::copy
extern "C" Record* std_Uninitialized_copy_0x68(bnet::Vector<Record>* self, const Record* first, const Record* last, Record* to);  // 14146f260: copies into raw memory
extern "C" __declspec(noreturn) void std_vector_Xlen_9b850(void* self);  // _Xlength

// A new, empty block that has room for `size` records.
static __forceinline void StartAgain(bnet::Vector<Record>* self, size_t size) {
    if (size > bnet::kMaxSize<Record>)
        std_vector_Xlen_9b850(self);
    const size_t capacity = bnet::GrownCapacity<Record>(size, self->endOfBlock - self->first);
    if (self->first) {
        std_vector_Destroy_9b360(self, self->first, self->last);
        bnet::Free(self->first);
    }
    bnet::Buy(self, capacity, std_vector_Xlen_9b850);
}

extern "C" void sub_14146f030(bnet::Vector<Record>* self, const Record* first, const Record* last) {
    const size_t size = last - first;
    const size_t oldSize = self->last - self->first;
    const size_t capacity = self->endOfBlock - self->first;
    if (size > capacity) {
        StartAgain(self, size);
        self->last = std_Uninitialized_copy_0x68(self, first, last, self->first);
    } else if (size > oldSize) {
        const Record* middle = first + oldSize;
        CopyElementRange(first, middle, self->first);
        self->last = std_Uninitialized_copy_0x68(self, middle, last, self->last);
    } else {
        Record* newLast = self->first + size;
        CopyElementRange(first, last, self->first);
        std_vector_Destroy_9b360(self, newLast, self->last);
        self->last = newLast;
    }
}
