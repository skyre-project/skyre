// shared_result.h -- a std::shared_ptr to the result of a request, as functions take it by value: whoever gets it lets it go.
// On top of msvc_shared_ptr.h. src: GUESS (confidence: high) (the reference counting in the callers and the callees)
#pragma once
#include "msvc_shared_ptr.h"

template <class T> struct SharedResult {
    T* object;               // 00
    msvc::RefCount* count;   // 08

    __forceinline SharedResult() : object(nullptr), count(nullptr) {}
    __forceinline SharedResult(const SharedResult& other) : object(nullptr), count(nullptr) {
        if (other.count)
            _InterlockedIncrement(&other.count->uses);
        object = other.object;
        count = other.count;
    }
    __forceinline ~SharedResult() {
        if (count)
            count->Release();
    }
    __forceinline T* operator->() const { return object; }
};
static_assert(sizeof(SharedResult<int>) == 0x10, "std::shared_ptr layout");
