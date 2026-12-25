// name: GFxResourceWeakLib::UnpinResource  // src: GUESS (confidence: high) (takes the resource out of the strong library's PinSet under the lock and gives up its reference)
// Allows a resource that was kept in memory on purpose to go when nobody else uses it.
#include <windows.h>
#include "gfx_hash.h"

namespace {
struct Resource;
struct ResourceLibrary {  // GFxResourceLibBase
    void** vtbl;  // 00
    __forceinline void RemoveResourceOnRelease(Resource* resource) { ((void (*)(ResourceLibrary*, Resource*))vtbl[0x01])(this, resource); }
};
struct Resource {  // GFxResource
    void** vtbl;                        // 00
    volatile long refCount;             // 08
    ResourceLibrary* library;           // 10

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) != 1)
            return;
        if (library) {
            library->RemoveResourceOnRelease(this);
            library = nullptr;
        }
        ((void (*)(Resource*, unsigned))vtbl[0x00])(this, 1);  // delete
    }
};
struct StrongLibrary {  // GFxResourceLib
    char unk00[0x18];                   // 00
    gfx::HashTable* pinSet;             // 18
};
struct WeakLibrary {  // GFxResourceWeakLib
    char unk00[0x10];                   // 00
    StrongLibrary* strongLibrary;       // 10  null once it is gone
    CRITICAL_SECTION lock;              // 18
};
struct Entry {  // GHashsetEntry
    long long next;                     // 00
    Resource* resource;                 // 08
};
}  // namespace

static __forceinline size_t HashOf(const Resource* resource) { return (size_t)resource ^ (size_t)resource >> 6; }

extern "C" void sub_140d08360(WeakLibrary* self, Resource* resource) {
    EnterCriticalSection(&self->lock);
    if (StrongLibrary* library = self->strongLibrary) {
        gfx::RemoveUncached<Entry>(
            library->pinSet, HashOf(resource), [](const Entry& entry) { return HashOf(entry.resource); },
            [=](const Entry& entry) { return entry.resource == resource; });
        resource->Release();
    }
    LeaveCriticalSection(&self->lock);
}
