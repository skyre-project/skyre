// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (sink array / pending register / pending unregister arrays, spin lock and notifying flag; sink vtable slot 1 gets (event, source))
// sub_140edac90: under the source's spin lock, adds the pending sinks, hands the event to each sink until one asks to stop,
// then removes the sinks that were unregistered meanwhile (only the outermost call does the add/remove work).
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>
#include <xmmintrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

extern "C" void* const vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* const vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
// Struct_140edac90_array: a BSTArray of pointers as this function uses it; src: SHAPE (class not known)
struct Struct_140edac90_array {
    void** data;                        // 00  // src: GUESS (confidence: high) (indexed by 8-byte elements)
    unsigned capacity;                  // 08  // src: GUESS (confidence: high) (passed to AddUninitialized)
    unsigned _pad_0C;
    unsigned size;  // 10  // src: GUESS (confidence: high) (loop bound, cleared, decremented)
    unsigned _pad_14;
};
static_assert(sizeof(Struct_140edac90_array) == 0x18, "Struct_140edac90_array layout");

// Struct_140edac90_eventSource: the event source; src: SHAPE (class not known)
struct Struct_140edac90_eventSource {
    Struct_140edac90_array sinks;               // 00  // src: GUESS (confidence: high) (each gets the event)
    Struct_140edac90_array pendingRegisters;    // 18  // src: GUESS (confidence: high) (added to sinks when not notifying)
    Struct_140edac90_array pendingUnregisters;  // 30  // src: GUESS (confidence: high) (skipped, then removed from sinks)
    unsigned long lockOwner;                    // 48  // src: GUESS (confidence: high) (thread id of the spin lock owner)
    volatile long lockCount;                    // 4C  // src: GUESS (confidence: high) (spin lock recursion count)
    bool notifying;                             // 50  // src: GUESS (confidence: high) (set while sinks are called)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140edac90_eventSource) == 0x58, "Struct_140edac90_eventSource layout");
static_assert(offsetof(Struct_140edac90_eventSource, pendingRegisters) == 0x18, "pendingRegisters");
static_assert(offsetof(Struct_140edac90_eventSource, pendingUnregisters) == 0x30, "pendingUnregisters");
static_assert(offsetof(Struct_140edac90_eventSource, lockOwner) == 0x48, "lockOwner");
static_assert(offsetof(Struct_140edac90_eventSource, notifying) == 0x50, "notifying");

// Struct_140edac90_allocFunctor: the allocator functor passed to AddUninitialized; src: SHAPE
struct Struct_140edac90_allocFunctor {
    void* const* vtbl;                  // 00
    void* array;                        // 08  // src: GUESS (confidence: high) (the array that grows)
};
static_assert(sizeof(Struct_140edac90_allocFunctor) == 0x10, "Struct_140edac90_allocFunctor layout");

typedef int (*SinkProcessEventFn)(void* sink, void* event, void* source);

const unsigned kNotFound = 0xFFFFFFFF;

static __forceinline unsigned FindIndex(const Struct_140edac90_array& array, void* item) {
    unsigned found = kNotFound;
    for (unsigned i = 0; i < array.size && found == kNotFound; ++i)
        found = array.data[i] == item ? i : kNotFound;
    return found;
}

static __forceinline void LockSpin(Struct_140edac90_eventSource* source) {
    unsigned long thread = GetCurrentThreadId();
    _mm_lfence();
    if (source->lockOwner == thread) {
        _InterlockedIncrement(&source->lockCount);
        return;
    }
    unsigned spins = 0;
    if (_InterlockedCompareExchange(&source->lockCount, 1, 0) != 0) {
        _mm_pause();
        if (_InterlockedCompareExchange(&source->lockCount, 1, 0) != 0) {
            do {
                if (spins < 10000) {
                    ++spins;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            } while (_InterlockedCompareExchange(&source->lockCount, 1, 0) != 0);
        }
        _mm_lfence();
    }
    source->lockOwner = thread;
    _mm_sfence();
}

static __forceinline unsigned long UnlockSpin(Struct_140edac90_eventSource* source) {
    _mm_lfence();
    unsigned long thread = GetCurrentThreadId();
    if (source->lockOwner != thread)
        return thread;
    if (source->lockCount == 1) {
        source->lockOwner = 0;
        _mm_mfence();
        return _InterlockedCompareExchange(&source->lockCount, 0, 1);
    }
    _InterlockedDecrement(&source->lockCount);
    return thread;
}
}  // namespace

extern "C" unsigned long sub_140edac90(Struct_140edac90_eventSource* source /* src: GUESS (high) */, void* event /* src: GUESS (high) */) {
    LockSpin(source);

    const bool wasNotifying = source->notifying;
    source->notifying = true;

    if (!wasNotifying && source->pendingRegisters.size) {
        unsigned count = source->pendingRegisters.size;
        if (count) {
            void** it = source->pendingRegisters.data;
            void** end = it + count;
            for (; it != end; ++it) {
                if (FindIndex(source->sinks, *it) != kNotFound)
                    continue;
                Struct_140edac90_allocFunctor functor;
                functor.vtbl = vtbl_1417e16e8;
                functor.array = source;
                unsigned index = BSTArrayBase_AddUninitialized(&source->sinks.size, &functor, source->sinks.capacity, 8);
                *(void* const* volatile*)&functor.vtbl = vtbl_1417e1408;
                if (index != kNotFound)
                    source->sinks.data[index] = *it;
            }
        }
        if (source->pendingRegisters.data)
            source->pendingRegisters.size = 0;
    }

    unsigned sinkCount = source->sinks.size;
    if (sinkCount) {
        void** it = source->sinks.data;
        void** end = it + sinkCount;
        int control = 0;  // 0 = continue
        for (; it != end && control == 0; ++it) {
            if (source->pendingUnregisters.size == 0 || FindIndex(source->pendingUnregisters, *it) == kNotFound) {
                void* sink = *it;
                control = ((SinkProcessEventFn)(*(void***)sink)[1])(sink, event, source);
            }
        }
    }

    source->notifying = wasNotifying;

    if (!wasNotifying && source->pendingUnregisters.size) {
        unsigned count = source->pendingUnregisters.size;
        if (count) {
            void** it = source->pendingUnregisters.data;
            void** end = it + count;
            for (; it != end; ++it) {
                unsigned size = source->sinks.size;
                if (!size)
                    continue;
                unsigned index = FindIndex(source->sinks, *it);
                if (index == kNotFound)
                    continue;
                unsigned tail = size - index - 1;
                unsigned moveCount = tail < 1 ? tail : 1;
                BSTArrayBase_MoveItems(&source->sinks.size, source->sinks.data, index, size - moveCount, moveCount, 8);
                source->sinks.size -= 1;
            }
        }
        if (source->pendingUnregisters.data)
            source->pendingUnregisters.size = 0;
    }

    return UnlockSpin(source);
}
