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

__forceinline bool IsLogged(int channel, int level) {
    return bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(channel) <= level;
}

// The channel is a reference: retail reads its number again for every question.
template <class... Args>
__forceinline void Log(const int& channel, LogFunction* log, LogFunction* report, int level, const char* text, Args... args) {
    if (bnet_Logger_IsMuted(channel, level))
        return;
    if (IsLogged(channel, level))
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
        Free(vector->first);
    }
    SetStorage(vector, items, size, capacity);
}

// A vector that keeps its first items inside itself: while they fit, the heap part stays empty.
template <class T, size_t kInline> struct SmallVector : Vector<T> {
    size_t size;
    T inlineItems[kInline];
    __forceinline bool IsInline() const { return this->first == this->last; }
};

// ---- fixed string ---------------------------------------------------------------------------------------------------

// A text that moves to the heap when it outgrows its own buffer.
template <size_t kRoom> struct FixedString {
    char* first;  // 00  heap storage, or null
    char* last;   // 08
    char* end;    // 10
    size_t length;  // 18
    char text[kRoom];  // 20
    __forceinline const char* Get() const { return end != first ? first : text; }
};

// ---- bnet_std::Functional -------------------------------------------------------------------------------------------

__forceinline void LogFunctorAllocation(size_t bytes) {
    LogMemory(0, "bnet_std::Functional - allocation! (%zu)", bytes);
}

}  // namespace bnet
