// name: GFxLoaderImpl::CreateMovieDefImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670, 5 matched callees agree; declared GFxMovieDefImpl * GFxLoaderImpl::CreateMovieDefImpl(GFxLoadStates *,GFxMovieDataDef *,unsigned int,GFxMovieBindProcess * *,bool,GFxLoaderImpl::LoadStackItem *,unsigned __int64,bool *))
// Makes the definition of a movie from the data of its file, or takes the one that the resource library has already. The result has a
// reference for the caller; it is null if there was an error.
#include "gfx_new_movie.h"
#include "global_names.h"  // global names

namespace {
struct MovieData {  // GFxMovieDataDef
    struct LoadTaskData {
        char unk00[0x48];               // 00
        gfx::String fileUrl;            // 48
    };
    char unk00[0x40];                   // 00
    LoadTaskData* loadData;             // 40
};

enum ResolveState : int { kNotBound = 0,
                          kAvailable = 1,
                          kWaiting = 2,
                          kNeedsResolve = 3 };  // GFxResourceLib::ResolveState

struct BindHandle {  // GFxResourceLib::BindHandle
    int state;                          // 00  ResolveState
    void* resource;                     // 08  the resource if it is available, else the library's slot for it
    BindHandle() : state(kNotBound), resource(nullptr) {}
    ~BindHandle() {
        if (state == kAvailable)
            GFxResource_Release_07fb0(resource);
        else if (state >= kWaiting)
            RefCountImpl_Release(resource);
    }
};

struct KeyOfMovie : gfx::ResourceKey {
    KeyOfMovie(gfx::NewMovieData* data, void* bindStates);
    ~KeyOfMovie() {
        if (keys)
            keys->Release(handle);
    }
};
}  // namespace

extern "C" gfx::ResourceKey* CreateResourceKey(gfx::ResourceKey* result, void* data, void* bindStates);  // 140d7ef90: GFxMovieDefImpl::CreateMovieKey
extern "C" int GFxResourceWeakLib_BindResourceKey(void* library, BindHandle* handle, const gfx::ResourceKey* key);  // 140d07810: BindResourceKey
extern "C" void* GFxMovieBindProcess_ctor(void* self, gfx::LoadStates* states, void* movie, void* loadStack);  // 140d7b170: GFxMovieBindProcess's constructor
extern "C" gfx::String* Scaleform_String_ctor(gfx::String* self, const char* first, const char* second, const char* third);  // 140cfc790: all in one string
extern "C" void GFxResourceLib_ResourceSlot_CancelResolve(void* slot, const char* error);  // 140d079d0: ResourceSlot::CancelResolve
extern "C" void GFxResourceLib_ResourceSlot_Resolve(void* slot, void* resource);  // 140d08160: ResourceSlot::Resolve
extern "C" const char* GFxResourceLib_ResourceSlot_GetError(void* slot);  // 140d07b80: ResourceSlot::GetError
extern "C" void* GFxResourceLib_BindHandle_WaitForResolve(BindHandle* handle);  // 140d084d0: WaitForResolve
extern "C" void GFxLogBase_LogError_FromSubobject(void* log, const char* format, ...);  // 140d4c270: GFxLogBase::LogError

__forceinline KeyOfMovie::KeyOfMovie(gfx::NewMovieData* data, void* bindStates) { CreateResourceKey(this, data, bindStates); }

static __forceinline void* NewMovie(const gfx::LoadStates* states, gfx::NewMovieData* data, unsigned loadFlags, size_t memoryArena) {
    constexpr size_t kMovieSize = 0x40;
    constexpr size_t kDelegateState = 0x28;  // in the loader
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, kMovieSize);
    if (!block)
        return nullptr;
    void* delegateState = *(void**)((char*)states->loader + kDelegateState);
    return GFxMovieDefImpl_ctor(block, data, states->bindStates, states->loader, loadFlags, delegateState, GMemory_pGlobalHeap, false, memoryArena);
}

static __forceinline void* NewBindProcess(gfx::LoadStates* states, void* movie, void* loadStack) {
    constexpr size_t kProcessSize = 0x60;
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, kProcessSize);
    return block ? GFxMovieBindProcess_ctor(block, states, movie, loadStack) : nullptr;
}

static __forceinline void CancelResolve(void* slot, const gfx::NewMovieData* data) {
    gfx::String message;
    Scaleform_String_ctor(&message, "Failed to bind SWF file \"", ((const MovieData*)data)->loadData->fileUrl.Data()->text, "\"\n");
    GFxResourceLib_ResourceSlot_CancelResolve(slot, message.Data()->text);
    message.Release();
}

// bindProcess: if not null, gets the task that binds the movie's resources, in case the movie is new. loadStack: the files that are being
// loaded just now. isNew: may be null. The fifth argument isn't used.
extern "C" void* sub_140df45e0(gfx::LoadStates* self, gfx::NewMovieData* data, unsigned loadFlags, void** bindProcess, int,
                               void* loadStack, size_t memoryArena, bool* isNew) {
    constexpr size_t kLogInterface = 0x18;
    BindHandle handle;
    const KeyOfMovie key(data, self->bindStates);
    if (GFxResourceWeakLib_BindResourceKey(self->resourceLib, &handle, &key) != kNeedsResolve) {
        void* movie = GFxResourceLib_BindHandle_WaitForResolve(&handle);  // another thread may be loading it
        if (movie) {
            if (isNew)
                *isNew = false;
        } else if (self->log) {
            const char* error = handle.state >= kWaiting ? GFxResourceLib_ResourceSlot_GetError(handle.resource) : "";
            GFxLogBase_LogError_FromSubobject(self->log + kLogInterface, "Error: %s", error);
        }
        return movie;
    }

    void* movie = NewMovie(self, data, loadFlags, memoryArena);
    if (isNew)
        *isNew = true;
    if (bindProcess)
        *bindProcess = NewBindProcess(self, movie, loadStack);
    if (!movie || (bindProcess && !*bindProcess)) {
        gfx::ReleaseResource(movie);
        CancelResolve(handle.resource, data);
        return nullptr;
    }
    GFxResourceLib_ResourceSlot_Resolve(handle.resource, movie);
    return movie;
}
