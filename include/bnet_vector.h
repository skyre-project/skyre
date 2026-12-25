// bnet_vector.h -- std::vector operations with the client library's allocator that retail keeps as functions
// of their own, one copy per element type. src: GUESS (confidence: high) (behaviour of MSVC 14's <vector>, as retail's code shows it)
#pragma once
#include "bnet_support.h"

namespace bnet {

// An item of which only the size matters here.
template <size_t kSize> struct Item {
    char bytes[kSize];
};

// The longest vector: more items would overflow the byte count, or (for bytes) a pointer difference.
template <class T> constexpr size_t kMaxSize = sizeof(T) == 1 ? ~(size_t)0 >> 1 : ~(size_t)0 / sizeof(T);

// vector::_Buy: starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
template <class T> __forceinline bool Buy(Vector<T>* self, size_t capacity, void (*throwTooLong)(void* self)) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    if (capacity == 0)
        return false;
    if (capacity > kMaxSize<T>)
        throwTooLong(self);
    T* block = (T*)DAT_143356368(capacity * sizeof(T));
    self->first = block;
    self->last = block;
    self->endOfBlock = self->first + capacity;
    return true;
}

// The copy constructor. copyRange constructs copies of the items [first, last) at `to` and returns the end of the copies.
template <class T>
__forceinline Vector<T>* CopyConstruct(Vector<T>* self, const Vector<T>* other, T* (*copyRange)(void* self, const T* first, const T* last, T* to),
                                       void (*throwTooLong)(void* self), void (*tidy)(Vector<T>* self)) {
    if (Buy(self, other->last - other->first, throwTooLong)) {
        try {
            self->last = copyRange(self, other->first, other->last, self->first);
        } catch (...) {
            tidy(self);
            throw;
        }
    }
    return self;
}

// How much a full vector grows: by half, or to the size that is needed.
template <class T> __forceinline size_t GrownCapacity(size_t neededSize, size_t capacity) {
    size_t half = capacity >> 1;
    if (capacity > kMaxSize<T> - half)
        return neededSize;
    size_t grown = capacity + half;
    return grown < neededSize ? neededSize : grown;
}

// Copies the items of a range one by one, as memory.
template <class T> __forceinline void CopyItems(const T* first, const T* last, T* to) {
    for (; first < last; ++first, ++to)
        *to = *first;
}

// vector::_Reallocate: moves plain items to a block of `capacity` items.
template <class T> __forceinline void Reallocate(Vector<T>* self, size_t capacity) {
    size_t size = self->last - self->first;
    T* block = (T*)DAT_143356368(capacity * sizeof(T));
    CopyItems(self->first, self->last, block);
    ReplaceStorage(self, block, size, capacity);
}

// vector::_Emplace_reallocate: puts a plain item into a full vector at `place`, with a larger block. Returns its new address.
template <class T>
__forceinline T* EmplaceReallocate(Vector<T>* self, T* place, const T* item, void (*throwTooLong)(void* self),
                                   void (*changeArray)(Vector<T>* self, T* block, size_t size, size_t capacity)) {
    size_t index = place - self->first;
    size_t oldSize = self->last - self->first;
    if (oldSize == kMaxSize<T>)
        throwTooLong(self->first);
    size_t size = oldSize + 1;
    size_t capacity = GrownCapacity<T>(size, self->endOfBlock - self->first);
    T* block = (T*)DAT_143356368(capacity * sizeof(T));
    block[index] = *item;
    if (place == self->last) {
        CopyItems(self->first, self->last, block);
    } else {
        CopyItems(self->first, place, block);
        CopyItems(place, self->last, block + index + 1);
    }
    changeArray(self, block, size, capacity);
    return self->first + index;
}

// ---- FixedVector ----------------------------------------------------------------------------------------------------
// bnet::SmallVector (bnet_support.h) with the operations that tell of growth. Class name src: EXE ("FixedVector Warning: ...").

__forceinline void WarnFixedVector(const char* message) {
    LogMemory(3, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.", message);
}

template <class T> struct FixedVectorFunctions {
    void (*throwTooLong)(void* self);
    void (*reallocate)(Vector<T>* self, size_t capacity);
    T* (*emplaceReallocateInline)(Vector<T>* self, T* place, const T* item);  // for the items that leave the buffer
    T* (*emplaceReallocate)(Vector<T>* self, T* place, const T* item);
};

template <class T> __forceinline void PushOnHeap(Vector<T>* self, const T* item, T* (*emplaceReallocate)(Vector<T>*, T*, const T*)) {
    if (self->endOfBlock == self->last) {
        emplaceReallocate(self, self->last, item);
    } else {
        *self->last = *item;
        ++self->last;
    }
}

// push_back: when the buffer is full, all items move to the heap.
template <class T, size_t kInline>
__forceinline void PushBack(SmallVector<T, kInline>* self, const T* item, const FixedVectorFunctions<T>& functions) {
    if (self->IsInline()) {
        size_t newSize = self->size + 1;
        if (newSize <= kInline) {
            self->inlineItems[newSize - 1] = *item;
            ++self->size;
            return;
        }
        WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        if (newSize > (size_t)(self->endOfBlock - self->first)) {
            if (newSize > kMaxSize<T>)
                functions.throwTooLong(self);
            functions.reallocate(self, newSize);
        }
        for (size_t i = 0; i < self->size; ++i)
            PushOnHeap<T>(self, &self->inlineItems[i], functions.emplaceReallocateInline);
    }
    PushOnHeap<T>(self, item, functions.emplaceReallocate);
    self->size = self->last - self->first;
}

// clear: the items are in the buffer or on the heap.
template <class T, size_t kInline> __forceinline void Clear(SmallVector<T, kInline>* self, void (*destroy)(T* item)) {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i)
            destroy(&self->inlineItems[i]);
    } else {
        DestroyItems(self->first, self->last, destroy);
        self->last = self->first;
    }
    self->size = 0;
}

// ~vector for items with a destructor (each address is checked for null, as a placement destructor call does).
template <class T, class Destroy> __forceinline void DestroyVector(Vector<T>* self, Destroy destroyItem) {
    if (!self->first)
        return;
    DestroyItems(self->first, self->last, destroyItem);
    self->FreeBlock();
}

// vector::_Emplace_reallocate for owned pointers: puts one into a full vector; the old items move. Returns its new address.
__forceinline OwnedPointer* EmplaceReallocate(Vector<OwnedPointer>* self, OwnedPointer* place, OwnedPointer* item, void (*throwTooLong)(void* self)) {
    auto move = [](OwnedPointer* from, OwnedPointer* to) {
        *to = *from;
        from->object = nullptr;
        from->deleter = nullptr;
    };
    size_t index = place - self->first;
    size_t oldSize = self->last - self->first;
    if (oldSize == kMaxSize<OwnedPointer>)
        throwTooLong(self->first);
    size_t size = oldSize + 1;
    size_t capacity = GrownCapacity<OwnedPointer>(size, self->endOfBlock - self->first);
    OwnedPointer* block = (OwnedPointer*)DAT_143356368(capacity * sizeof(OwnedPointer));
    move(item, &block[index]);
    OwnedPointer* to = block;
    for (OwnedPointer* from = self->first; from != self->last; ++from) {
        if (to == &block[index])
            ++to;
        move(from, to++);
    }
    ReplaceStorage(self, block, size, capacity, [](OwnedPointer* old) { old->Reset(); });
    return self->first + index;
}

// vector::_Reallocate for items with a copy constructor; changeArray destroys the old items.
template <class T>
__forceinline void Reallocate(Vector<T>* self, size_t capacity, T* (*copy)(T* self, const T* other),
                              void (*changeArray)(Vector<T>* self, T* block, size_t size, size_t capacity)) {
    size_t size = self->last - self->first;
    T* block = (T*)DAT_143356368(capacity * sizeof(T));
    T* to = block;
    for (const T* from = self->first; from != self->last; ++from)
        copy(to++, from);
    changeArray(self, block, size, capacity);
}

// The step of FixedVector::reserve that leaves the buffer: room for `capacity` items on the heap, then all items move there.
template <class T, size_t kInline>
__forceinline void MoveToHeap(SmallVector<T, kInline>* self, size_t capacity, void (*throwTooLong)(void* self),
                              void (*reallocate)(Vector<T>* self, size_t capacity), T* (*emplaceReallocate)(Vector<T>*, T*, const T*)) {
    if (capacity > (size_t)(self->endOfBlock - self->first)) {
        if (capacity > kMaxSize<T>)
            throwTooLong(self);
        reallocate(self, capacity);
    }
    for (size_t i = 0; i < self->size; ++i)
        PushOnHeap<T>(self, &self->inlineItems[i], emplaceReallocate);
}

// The copy constructor for items that are copied as memory.
template <class T>
__forceinline Vector<T>* CopyConstructPlain(Vector<T>* self, const Vector<T>* other, void (*throwTooLong)(void* self)) {
    size_t size = other->last - other->first;
    if (Buy(self, size, throwTooLong)) {
        CopyItems(other->first, other->last, self->first);
        self->last = self->first + size;
    }
    return self;
}

// The copy constructor for items whose copy constructor retail expanded in place: copyItem(to, from) builds one copy.
// destroyRange also runs when all went well, for no items: the end of std::_Uninitialized_copy.
template <class T, class CopyItem>
__forceinline Vector<T>* CopyConstructEach(Vector<T>* self, const Vector<T>* other, CopyItem copyItem,
                                           void (*destroyRange)(T* first, T* last, Vector<T>* allocator), void (*throwTooLong)(void* self),
                                           void (*tidy)(Vector<T>* self)) {
    if (!Buy(self, other->last - other->first, throwTooLong))
        return self;
    T* to = self->first;
    try {
        const T* last = other->last;
        for (const T* item = other->first; item != last; ++item, ++to)
            copyItem(to, item);
        destroyRange(to, to, self);
        self->last = to;
    } catch (...) {
        destroyRange(self->first, to, self);
        tidy(self);
        throw;
    }
    return self;
}

}  // namespace bnet
