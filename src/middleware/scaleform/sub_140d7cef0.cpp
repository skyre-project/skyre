// name: GFxMovieDefImpl__BindTaskData::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a2de60, a class whose name is not known)
// Destroys what a movie definition is bound to: its resource binding, the imported movies and the resources it uses.
#include "gfx_object.h"
#include "global_names.h"

namespace {
struct ResourceArray {
    void** items;                       // 00
    size_t count;                       // 08
    size_t capacity;                    // 10

    // The last one goes first; a place may be empty.
    __forceinline void ReleaseAllAndFree() {
        for (size_t i = count; i != 0; --i)
            gfx::ReleaseResource(items[i - 1]);
        gfx::Free(items);
    }
};

struct FrameUpdate {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    int pad0C;                          // 0C
    char mutex[0x28];                   // 10  GMutex
};

// field names: those of GFxMovieDefImpl::BindTaskData at the same offsets
struct Object_141a2de60 {
    const void* vtbl;                   // 00
    char unk08[0x10];                   // 08
    void* dataDef;                      // 18  a resource
    char unk20[0x10];                   // 20
    char resourceBinding[0x50];         // 30  GFxResourceBinding
    ResourceArray importedMovies;       // 80
    char unk98[0x28];                   // 98
    ResourceArray resources;            // C0
    unsigned BindState;                     // D8
    FrameUpdate* frameUpdate;           // E0
    char unkE8[0x10];                   // E8
};
static_assert(offsetof(FrameUpdate, mutex) == 0x10, "layout");
static_assert(offsetof(Object_141a2de60, resourceBinding) == 0x30 && offsetof(Object_141a2de60, importedMovies) == 0x80, "layout");
static_assert(offsetof(Object_141a2de60, resources) == 0xC0 && offsetof(Object_141a2de60, frameUpdate) == 0xE0, "layout");
static_assert(sizeof(Object_141a2de60) == 0xF8, "layout");
}  // namespace

extern "C" char DAT_141a2de60[];
extern "C" void GMutex_Lock(void* mutex);  // 140e14600: GMutex::Lock
extern "C" void GMutex_Unlock(void* mutex);  // 140e14e40: GMutex::Unlock
extern "C" void GFxResourceBinding_Destroy(void* binding);  // 140e15360: GFxResourceBinding::Destroy
extern "C" void sub_140e152e0(void* binding);  // ~GFxResourceBinding
extern "C" void GLock_dtor(void* member);  // 140d6eb90

extern "C" Object_141a2de60* sub_140d7cef0(Object_141a2de60* self, unsigned flags) {
    FrameUpdate* frameUpdate = self->frameUpdate;
    self->vtbl = GFxMovieDefImpl_BindTaskData_vftable;
    GMutex_Lock(frameUpdate->mutex);
    GFxResourceBinding_Destroy(self->resourceBinding);
    GMutex_Unlock(frameUpdate->mutex);
    gfx::ReleaseShared(self->frameUpdate);

    self->resources.ReleaseAllAndFree();
    GLock_dtor(self->unk98);
    self->importedMovies.ReleaseAllAndFree();
    sub_140e152e0(self->resourceBinding);
    gfx::ReleaseResource(self->dataDef);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(Object_141a2de60));
    return self;
}
