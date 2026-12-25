// havok_thread_heap.h -- how Havok allocates its reference-counted objects: every thread has a memory router in a TLS slot,
// and the router's heap gives out the block. The object remembers the size for its release.
// Field and slot names src: HAVOK_SDK (hkMemoryRouter, hkMemoryAllocator, hkReferencedObject)
#pragma once
#include <stddef.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a844;  // TLS slot of the memory router

namespace havok {

struct MemoryAllocator {
    virtual ~MemoryAllocator();
    virtual void* blockAlloc(int bytes);
    virtual void blockFree(void* block, int bytes);
};

struct MemoryRouter {
    char unk00[0x58];
    MemoryAllocator* heap;  // 58
};

struct ObjectHeader {  // hkReferencedObject
    const void* vtbl;             // 00
    unsigned short memSizeAndFlags;  // 08
    short referenceCount;         // 0A
};

__forceinline MemoryRouter* ThreadRouter() { return (MemoryRouter*)TlsGetValue(DAT_14325a844); }

// The memory for an object of `kBytes`; its constructor has to run next.
template <int kBytes> __forceinline void* AllocateObject() {
    auto* object = (ObjectHeader*)ThreadRouter()->heap->blockAlloc(kBytes);
    object->memSizeAndFlags = kBytes;
    return object;
}

}  // namespace havok
