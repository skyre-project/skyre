// name: std::vector<void*>::_Reallocate_insert  // src: GUESS (confidence: high) (grows buffer 1.5x, places element at pos, memmoves halves, frees old block, length_error at max_size)
// sub_14012cb60 -- (identical instantiation of sub_140116fe0) std::vector<void*>::_Reallocate_insert(pos, const value&): grow the buffer
// (1.5x, min size+1, length-error at max_size = 0x1fffffffffffffff), place the new element at
// pos, memmove the prefix/suffix across, free the old block (MSVC big-block aware deallocate) and
// publish {first,last,end}.  Returns an iterator to the inserted element.
#include <memory>
#include <stdlib.h>
#include "skd_ints.h"

// Opaque_14012cb60_where: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14012cb60_where;

extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: operator new
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" __declspec(noreturn) void ThrowVectorTooLong_2c930();  // std::_Xlength_error

typedef unsigned long long uptr_;
// MSVC 14.16 STL _Adjust_manually_vector_aligned (blocks >= 0x1000 bytes carry the real pointer 8 bytes below)
static __forceinline void AdjustAligned(void*& p /* src: GUESS (medium) */, unsigned long long& bytes /* src: GUESS (medium) */) {
    bytes += 0x27;
    uptr_ container = *((uptr_*)p - 1);  // src: GUESS (medium)
    uptr_ delta = (uptr_)p - container;  // src: GUESS (medium)
    if (!(delta >= 8 && delta <= 0x27)) _invalid_parameter_noinfo_noreturn();
    p = (void*)container;
}

struct Vec14011d870 {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;
};

// body: MUDCRAB (unmapped/support/Obj5847f0.cpp)
extern "C" long long sub_14012cb60(long long* v /* src: GUESS (medium) */, Opaque_14012cb60_where* where /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */) {
    void**& myFirst = *(void***)&v[0];
    void**& myLast = *(void***)&v[1];
    void**& myEnd = *(void***)&v[2];
    void** const at = (void**)where;
    const size_t maxSize = static_cast<size_t>(-1) / sizeof(void*);
    const size_t whereOff = static_cast<size_t>(at - myFirst);
    const size_t oldSize = static_cast<size_t>(myLast - myFirst);
    if (oldSize == maxSize)
        ThrowVectorTooLong_2c930();
    const size_t newSize = oldSize + 1;
    const size_t oldCapacity = static_cast<size_t>(myEnd - myFirst);
    size_t newCapacity;
    if (oldCapacity > maxSize - oldCapacity / 2) {
        newCapacity = newSize;
    } else {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize)
            newCapacity = newSize;
    }
    size_t bytes = newCapacity * sizeof(void*);
    if (newCapacity > maxSize)
        bytes = static_cast<size_t>(-1);  // the allocator then fails the request
    void** const newVec = static_cast<void**>(MemoryManager_AllocAligned_0ec50(bytes));
    newVec[whereOff] = *(void**)val;
    if (at == myLast) {
        std::uninitialized_copy(myFirst, myLast, newVec);
    } else {
        std::uninitialized_copy(myFirst, at, newVec);
        std::uninitialized_copy(at, myLast, newVec + whereOff + 1);
    }
    if (myFirst) {
        void* block = myFirst;
        unsigned long long blockBytes = static_cast<size_t>(myEnd - myFirst) * sizeof(void*);
        if (blockBytes >= 0x1000)
            AdjustAligned(block, blockBytes);
        operator_delete_sized(block, blockBytes);
    }
    myFirst = newVec;
    myLast = newVec + newSize;
    myEnd = newVec + newCapacity;
    return (long long)(myFirst + whereOff);
}
