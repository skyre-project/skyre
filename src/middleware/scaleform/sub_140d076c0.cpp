// name: GFxResourceLib::ResourceSlot::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a27a08; the members are those of ResourceSlot in GFxResource.h)
// A resource that somebody is loading for others to wait for. Once loaded, the slot holds a reference; before that its place
// in the library has to go.
#include <windows.h>
#include "gfx_object.h"
#include "global_names.h"

namespace {
enum ResolveState { kInProgress,
                    kSuccess,
                    kFail };

struct WeakLibrary {  // GFxResourceWeakLib
    const void* vtbl;                   // 00
    int refCount;                       // 08
    void* unk10;                        // 10
    CRITICAL_SECTION lock;              // 18
    void* resources;                    // 40  the hash set
};
static_assert(offsetof(WeakLibrary, lock) == 0x18 && offsetof(WeakLibrary, resources) == 0x40, "GFxResourceWeakLib layout");

struct KeyInterface {
    virtual void Destroy(int flags);
    virtual void AddRef(void* data);
    virtual void Release(void* data);  // 10
};

struct ResourceKey {  // GFxResourceKey
    KeyInterface* access;               // 00
    void* data;                         // 08
};

struct ResourceSlot {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    WeakLibrary* library;               // 10
    ResolveState state;                 // 18
    void* resource;                     // 20
    ResourceKey key;                    // 28
    gfx::String errorMessage;           // 38
    char resolved[0x58];                // 40  GEvent
};
static_assert(offsetof(ResourceSlot, key) == 0x28 && offsetof(ResourceSlot, resolved) == 0x40, "ResourceSlot layout");
static_assert(sizeof(ResourceSlot) == 0x98, "ResourceSlot layout");
}  // namespace

extern "C" char DAT_141a27a08[];
extern "C" void GHashSetBase_RemoveAlt(void** resources, ResourceKey* key);  // 140d064a0: removes the key from the set
extern "C" void GEvent_dtor(void* event);  // 140d749c0: ~GEvent

extern "C" ResourceSlot* sub_140d076c0(ResourceSlot* self, unsigned flags) {
    WeakLibrary* library = self->library;
    self->vtbl = GFxResourceLib_ResourceSlot_vftable;
    EnterCriticalSection(&library->lock);
    if (self->state != kInProgress)
        gfx::ReleaseResource(self->resource);
    else
        GHashSetBase_RemoveAlt(&self->library->resources, &self->key);
    LeaveCriticalSection(&library->lock);

    GEvent_dtor(self->resolved);
    self->errorMessage.Release();
    if (self->key.access)
        self->key.access->Release(self->key.data);
    gfx::ReleaseShared(self->library);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(ResourceSlot));
    return self;
}
