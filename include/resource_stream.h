// resource_stream.h -- an open file of the resource system (BSResource::Stream), counted and changed by several threads, as retail inlined its handling.
// src: GUESS (confidence: high) for the helpers (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once
#include <intrin.h>

extern "C" unsigned BSResource_OpenFileAtLocation(const char* path, void** stream, int a, int b);  // 140eceac0: 0 if the file is there

namespace resource_stream {

struct Stream {  // BSResource::Stream
    virtual void DeletingDtor(int isOnHeap);
    virtual unsigned Open();
    virtual void Close();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual unsigned Read(void* to, unsigned long long size, long long* read);
    unsigned size;  // 08
    unsigned _pad_C;
    volatile long flags;  // 10  the lower 12 bits; the others count the references

    enum : unsigned { kFailed = 1 << 0, kModes = 7 << 1, kOneReference = 1 << 12 };  // src: GUESS (confidence: medium)

    template <class Change> __forceinline void ChangeFlags(Change change) {
        long old;
        do old = flags;
        while (old != _InterlockedCompareExchange(&flags, change(old), old));
    }
    __forceinline void EndUse() {
        ChangeFlags([](long old) { return old & ~kModes; });
        Close();
    }
    __forceinline void Release() {
        for (long old = flags;;) {
            const long seen = _InterlockedCompareExchange(&flags, old - kOneReference, old);
            if (seen == old) {
                if (((old - kOneReference) & ~(kOneReference - 1)) == 0) DeletingDtor(1);
                return;
            }
            old = seen;
        }
    }
};

struct StreamPointer {
    Stream* stream = nullptr;
    __forceinline ~StreamPointer() {
        if (stream) stream->Release();
    }
    __forceinline bool Find(const char* path) { return BSResource_OpenFileAtLocation(path, (void**)&stream, 0, 0) == 0; }
};

}  // namespace resource_stream
