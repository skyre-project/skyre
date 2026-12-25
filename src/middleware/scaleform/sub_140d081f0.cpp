// name: GFxResourceWeakLib::UnpinAll  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.672; declared void GFxResourceWeakLib::UnpinAll(void))
// Gives up the references that keep certain resources alive while nobody uses them.
#include <windows.h>
#include "gfx_hash.h"

namespace {
struct ResourceLibBase {  // GFxResourceLibBase
    virtual void Destroy(int flags);
    virtual void RemoveResourceOnRelease(void* resource);  // 08
};

struct SharedResource {  // GFxResource
    virtual void Destroy(int flags);    // 00
    volatile long refCount;             // 08
    ResourceLibBase* lib;               // 10  has to forget the resource when it goes

    __forceinline void Release() {
        constexpr int kFreeBlock = 1;
        if (_InterlockedExchangeAdd(&refCount, -1) != 1)
            return;
        if (lib) {
            lib->RemoveResourceOnRelease(this);
            lib = nullptr;
        }
        Destroy(kFreeBlock);
    }
};

struct PinnedEntry {  // GHashSet<GFxResource*>
    long long next;                     // 00
    SharedResource* resource;           // 08
};

struct StrongLib {  // GFxResourceLib
    char unk00[0x18];                   // 00
    void* pinned;                       // 18  hash table of PinnedEntry
};

struct WeakLib {  // GFxResourceWeakLib
    char unk00[0x10];                   // 00
    StrongLib* strongLib;               // 10
    CRITICAL_SECTION resourceLock;      // 18
};
static_assert(offsetof(WeakLib, resourceLock) == 0x18, "GFxResourceWeakLib layout");
}  // namespace

extern "C" void sub_140d081f0(WeakLib* self) {
    EnterCriticalSection(&self->resourceLock);
    if (StrongLib* lib = self->strongLib) {
        for (gfx::HashIterator<PinnedEntry> entry(&lib->pinned); !entry.IsEnd(); entry.Next())
            entry->resource->Release();
        gfx::FreeHashTable<sizeof(PinnedEntry)>(&self->strongLib->pinned);
    }
    LeaveCriticalSection(&self->resourceLock);
}
