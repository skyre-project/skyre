// bnet_support.h -- more of what Bethesda's online client library (BNet) inlined all over its code, on top of
// bnet_containers.h: the log with its two sinks, the steps of vector reallocation, the small vector, the fixed string.
// Names: what the code does (src: GUESS (confidence: medium)), except where a string in the exe names them.
#pragma once
#include "bnet_containers.h"

extern "C" bool bnet_Logger_IsMuted(int channel, int level);  // 14128c360: the channel is muted
extern "C" bool bnet_Logger_IsStarted();  // 14128c380: a log callback is installed
extern "C" int bnet_Logger_GetCategoryLevel(int channel);  // 14128c340: the lowest level the channel logs
extern "C" bool bnet_Logger_GoesToReport(int level, int channel);  // 14128c1a0: the message is also reported to the server
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* text, ...);  // 1412586a0: log, "BDK Memory"
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* text, ...);  // 1412586e0: report, the same channel
extern "C" int DAT_1420d5024;                                    // the memory channel's number

namespace bnet {

// ---- log ------------------------------------------------------------------------------------------------------------

using LogFunction = void(int level, const char* text, ...);

__forceinline bool IsLogged(const int& channel, int level) {
    return bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(channel) <= level;
}

// The channel is a reference: retail reads its number again for every question.
template <class... Args>
__forceinline void Log(const int& channel, LogFunction* log, LogFunction* report, int level, const char* text, Args... args) {
    if (bnet_Logger_IsMuted(channel, level))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(channel) <= level)
        log(level, text, args...);
    if (bnet_Logger_GoesToReport(level, channel))
        report(level, text, args...);
}

template <class... Args> __forceinline void LogMemory(int level, const char* text, Args... args) {
    Log(DAT_1420d5024, bnet_Logger_Log_bnet_BdkMemoryLogT, bnet_ReportLog_bdk_memory, level, text, args...);
}

// ---- vectors --------------------------------------------------------------------------------------------------------

template <class T> __forceinline void SetEmpty(Vector<T>* vector) {
    vector->first = nullptr;
    vector->last = nullptr;
    vector->endOfBlock = nullptr;
}

// Runs the destructor over the items (retail checks each address for null, as a placement destructor call does).
template <class T, class Destroy> __forceinline void DestroyItems(T* first, T* last, Destroy destroy) {
    for (T* item = first; item != last; ++item) {
        if (item)
            destroy(item);
    }
}

// The last step of a reallocation: the vector moves to its new storage.
template <class T> __forceinline void SetStorage(Vector<T>* vector, T* items, size_t size, size_t capacity) {
    vector->first = items;
    vector->last = items + size;
    vector->endOfBlock = items + capacity;
}

template <class T> __forceinline void ReplaceStorage(Vector<T>* vector, T* items, size_t size, size_t capacity) {
    if (vector->first)
        Free(vector->first);
    SetStorage(vector, items, size, capacity);
}

template <class T, class Destroy>
__forceinline void ReplaceStorage(Vector<T>* vector, T* items, size_t size, size_t capacity, Destroy destroy) {
    if (vector->first) {
        DestroyItems(vector->first, vector->last, destroy);
        Deallocate(vector->first);
    }
    SetStorage(vector, items, size, capacity);
}

// A vector that keeps its first items inside itself: while they fit, the heap part stays empty.
template <class T, size_t kInline> struct SmallVector : Vector<T> {
    size_t size;
    union {
        T inlineItems[kInline];  // raw memory until an item is put there
    };
    __forceinline SmallVector() {}
    __forceinline ~SmallVector() {}
    __forceinline bool IsInline() const { return this->first == this->last; }
};

// The same list as the library's classes have it: it starts empty.
template <class T, size_t kInline> struct FixedVector : SmallVector<T, kInline> {
    __forceinline FixedVector() {
        SetEmpty<T>(this);
        this->size = 0;
    }
};

// ---- fixed string ---------------------------------------------------------------------------------------------------

// A text that moves to the heap when it outgrows its own buffer.
template <size_t kRoom> struct FixedString {
    using AppendFunction = void(FixedString* self, const char* text, size_t length);

    HeapVector<char> heap;  // 00  the text with its zero, once it is too long for the buffer
    size_t length;          // 18
    char text[kRoom];       // 20

    __forceinline FixedString() : length(0) {
        text[0] = 0;
        heap.Clear();
    }
    explicit __forceinline FixedString(Uninitialized raw) : heap(raw) {}
    // The copy constructor; append is the function that retail has for this size.
    __forceinline FixedString(const FixedString& other, AppendFunction* append) : length(0) {
        text[0] = 0;
        heap.Clear();
        append(this, other.Get(), other.Length());
    }
    // The constructor from a text; measure is the library's strlen. A null text only gives a warning.
    template <class Measure> __forceinline FixedString(const char* newText, Measure* measure, AppendFunction* append) : length(0) {
        text[0] = 0;
        heap.Clear();
        if (!newText)
            LogMemory(3, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.", "Appending FixedString with nullptr");
        else
            append(this, newText, measure(newText));
    }
    // The object that one of the library's own constructors makes; retail has a copy and a move constructor for each size.
    template <class Result, class Other>
    __forceinline FixedString(Other& other, Result* (*construct)(FixedString* self, Other* other)) : heap((construct(this, &other), Uninitialized())) {}
    template <class Other>
    __forceinline FixedString(Other& other, void (*construct)(FixedString* self, Other* other)) : heap((construct(this, &other), Uninitialized())) {}
    FixedString(FixedString&& other);  // only for functions that return the object
    __forceinline size_t Length() const { return length; }
    __forceinline const char* Get() const { return heap.Capacity() != 0 ? heap.First() : text; }
};
static_assert(sizeof(FixedString<40>) == 0x48, "bnet fixed string layout");

// ---- bnet_std::Functional -------------------------------------------------------------------------------------------

__forceinline void LogFunctorAllocation(size_t bytes) {
    LogMemory(0, "bnet_std::Functional - allocation! (%zu)", bytes);
}

}  // namespace bnet
