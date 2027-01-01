// event_source.h -- BSTEventSource: a list of listeners ("sinks") that are told of every event of one type. The original
// contains its functions once for every type of event; each of them is one function in the source, a line that names the type.
// src: EXE (the names in the type information: BSTEventSource, BSTEventSink); COMMONLIB (the layout); LE_MAP (the names of the
// functions); the code is ours.
//
// The append function of a type stands in the same file as the functions that call it, as in the original: the compiler sees
// there that it doesn't change the sink it is given, and keeps the sink in a register.
#pragma once
#include "bs_spin_lock.h"
#include "bst_array.h"
extern "C" void BSAutoLock_BSSpinLock_ctor(void* guard, void* lock) throw(...);  // 140199fa0: locks, and keeps the lock for the unlock
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins) throw(...);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* base, void* items, unsigned int to, unsigned int from, unsigned int count, unsigned int itemSize) throw(...);  // 140ce0980

namespace event_source {
constexpr unsigned int kNotFound = 0xFFFFFFFF;

// BSTEventSink
struct Sink {
    virtual ~Sink();                                                          // 00
    virtual int ProcessEvent(const void* event, void* source) throw(...);  // 01  not 0: the sinks after this one aren't told
};
typedef bst_array::HeapArray<Sink*> SinkArray;

// BSAutoLock<BSSpinLock>
struct AutoLock {
    clib::BSSpinLock* lock;
    __forceinline AutoLock(clib::BSSpinLock& toLock) { BSAutoLock_BSSpinLock_ctor(this, &toLock); }
    __forceinline ~AutoLock() {
        clib::BSSpinLock* const locked = lock;
        if (locked)
            spinlock::Unlock(locked);
    }
};

// The same class where the original has its constructor inside the function.
struct InlineAutoLock {
    clib::BSSpinLock* lock;
    __forceinline InlineAutoLock(clib::BSSpinLock& toLock) : lock(&toLock) { BSRecursiveLock_Lock(lock, 0); }
    __forceinline ~InlineAutoLock() {
        clib::BSSpinLock* const locked = lock;
        if (locked)
            spinlock::Unlock(locked);
    }
};

// A place in a list of sinks.
struct Iterator {
    Sink** place;
    __forceinline Iterator(Sink** at) : place(at) {}
    __forceinline Sink*& operator*() const { return *place; }
    __forceinline bool operator!=(const Iterator& other) const { return place != other.place; }
    __forceinline Iterator& operator++() {
        ++place;
        return *this;
    }
};

// A SinkArray, written out: read through the base classes the search loops come out different from the original.
struct SinkList {
    Sink** items;           // 00
    unsigned int capacity;  // 08
    unsigned int pad0C;     // 0C
    unsigned int size;      // 10
    unsigned int pad14;     // 14
    __forceinline SinkArray* Array() { return (SinkArray*)this; }
    __forceinline Sink*& At(unsigned int index) const {
        Sink** all = items;
        return all[index];
    }
    __forceinline bool Empty() const { return size == 0; }
    __forceinline Iterator begin() const { return Iterator(size ? items : nullptr); }
    __forceinline Iterator end() const { return Iterator(size ? items + size : nullptr); }
    __forceinline unsigned int Find(Sink* const& sink) const {
        unsigned int found = kNotFound;
        const unsigned int count = size;
        for (unsigned int i = 0; i < count && found == kNotFound; ++i) {
            if (At(i) == sink)
                found = i;
        }
        return found;
    }
    // The last sink moves into the free place.
    __forceinline void RemoveAt(unsigned int index) {
        const unsigned int behind = size - index - 1;
        const unsigned int moved = behind < 1 ? behind : 1;
        BSTArrayBase_MoveItems(&size, items, index, size - moved, moved, sizeof(Sink*));
        --size;
    }
    __forceinline void Remove(Sink* const& sink) {
        const unsigned int index = Find(sink);
        if (index != kNotFound)
            RemoveAt(index);
    }
    __forceinline void Clear() {
        if (items)
            size = 0;
    }
};
static_assert(sizeof(SinkList) == sizeof(SinkArray), "BSTArray layout");

typedef unsigned int Append(SinkArray* sinks, Sink* const* sink) throw(...);      // BSTArray::push_back of the type
typedef void RemoveItems(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase of the type
// For the types of events whose append function has no copy of its own.
static __forceinline unsigned int InlineAppend(SinkArray* sinks, Sink* const* sink) throw(...) {
    const unsigned int index = sinks->AddUninitialized();
    if (index != bst_array::kNoRoom)
        new (&((Sink**)sinks->data)[index]) (Sink*)(*sink);
    return index;
}

// While the sinks are being told of an event their list can't change: what is added or removed then waits in a list of its own.
struct Source {
    SinkList sinks;               // 00
    SinkList pendingRegisters;    // 18
    SinkList pendingUnregisters;  // 30
    clib::BSSpinLock lock;        // 48
    bool notifying;               // 50

    template <Append kAppend, class Guard = AutoLock> __forceinline void RegisterSink(Sink* const& sink) {
        if (!sink)
            return;
        Guard guard(lock);
        if (notifying) {
            if (pendingRegisters.Find(sink) == kNotFound)
                kAppend(pendingRegisters.Array(), &sink);
        } else {
            if (sinks.Find(sink) == kNotFound)
                kAppend(sinks.Array(), &sink);
        }
        const unsigned int waiting = pendingUnregisters.Find(sink);
        if (waiting != kNotFound)
            pendingUnregisters.RemoveAt(waiting);
    }

    template <Append kAppend, RemoveItems kRemove, class Guard = AutoLock> __forceinline void UnregisterSink(Sink* const& sink) {
        if (!sink)
            return;
        Guard guard(lock);
        if (notifying) {
            if (pendingUnregisters.Find(sink) == kNotFound)
                kAppend(pendingUnregisters.Array(), &sink);
        } else {
            const unsigned int index = sinks.Find(sink);
            if (index != kNotFound)
                kRemove(sinks.Array(), index, 1);
        }
        const unsigned int waiting = pendingRegisters.Find(sink);
        if (waiting != kNotFound)
            pendingRegisters.RemoveAt(waiting);
    }

    // The three loops over a list, each a function of its own as in the original.
    template <Append kAppend> __forceinline void AddWaiting(const SinkList& waiting) {
        if (waiting.Empty())
            return;
        const Iterator last = waiting.end();
        for (Iterator place = waiting.begin(); last != place; ++place) {
            if (sinks.Find(*place) == kNotFound)
                kAppend(sinks.Array(), &*place);
        }
    }
    __forceinline void RemoveWaiting(const SinkList& waiting) {
        if (waiting.Empty())
            return;
        const Iterator last = waiting.end();
        for (Iterator place = waiting.begin(); last != place; ++place)
            sinks.Remove(*place);
    }
    __forceinline void Tell(const SinkList& all, const void* event) {
        if (all.Empty())
            return;
        Iterator place = all.begin();
        const Iterator last = all.end();
        int stop = 0;
        for (; last != place; ++place) {
            if (stop)
                break;
            if (pendingUnregisters.Empty() || pendingUnregisters.Find(*place) == kNotFound)
                stop = (*place)->ProcessEvent(event, this);
        }
    }

    // Only the outermost call works off the waiting lists: a sink may send the same event again.
    template <Append kAppend, class Guard = AutoLock> __forceinline void Notify(const void* event) {
        Guard guard(lock);
        const bool nested = notifying;
        notifying = true;
        if (!nested && !pendingRegisters.Empty()) {
            AddWaiting<kAppend>(pendingRegisters);
            pendingRegisters.Clear();
        }
        Tell(sinks, event);
        notifying = nested;
        if (!nested && !pendingUnregisters.Empty()) {
            RemoveWaiting(pendingUnregisters);
            pendingUnregisters.Clear();
        }
    }
};

// The same class with its lists as real arrays, for the sources that are static objects of a function.
struct StaticSource {
    SinkArray sinks;               // 00
    SinkArray pendingRegisters;    // 18
    SinkArray pendingUnregisters;  // 30
    clib::BSSpinLock lock;         // 48
    bool notifying;                // 50
    __forceinline StaticSource() : lock{0, 0}, notifying(false) {}
    __forceinline Source* Get() { return (Source*)this; }
};
}  // namespace event_source
