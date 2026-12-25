// gfx_new_movie.h -- movies that do not come from a file: an empty one, or one that shows an image.
// Names: src: SCALEFORM_SDK (GFxMovieDef.h, GFxResource.h)
#pragma once
#include "gfx_object.h"

namespace gfx {

struct LoadStates {          // GFxLoadStates
    char unk00[0x10];        // 00
    void* bindStates;        // 10  GFxMovieDefBindStates
    char* log;               // 18
    char unk20[0x40];        // 20
    void* resourceLib;       // 60  GFxResourceWeakLib
    void* loader;            // 68  GFxLoaderImpl
    char unk70[0x28];        // 70
};
static_assert(sizeof(LoadStates) == 0x98 && offsetof(LoadStates, loader) == 0x68, "GFxLoadStates layout");

struct MainMovie {           // GFxMovieDefImpl
    char unk00[0x10];        // 00
    void* stateBag;          // 10  the interface itself is here
    char unk18[0x10];        // 18
    void* delegateState;     // 28  GFxStateBagImpl
};
struct MovieRoot {           // GFxMovieRoot
    char unk00[0x38];        // 00
    GMemoryHeap* heap;       // 38
    char unk40[0x20];        // 40
    char* parentStates;      // 60
    char unk68[0xD8];        // 68
    MainMovie* mainMovie;    // 140
};
static_assert(offsetof(MovieRoot, parentStates) == 0x60 && offsetof(MovieRoot, mainMovie) == 0x140, "GFxMovieRoot layout");

enum MovieDataType : int { kEmptyMovie = 0, kFlashMovie = 1, kImageMovie = 2 };  // GFxMovieDataDef::MovieDataType
struct NewMovieData {        // GFxMovieDataDef
    char unk00[0x40];        // 00
    void* loadData;          // 40
};

struct KeyInterface {        // GFxResourceKey::KeyInterface
    virtual void Destroy(unsigned flags);
    virtual void AddRef(void* handle);
    virtual void Release(void* handle);  // 10
};
struct ResourceKey {         // GFxResourceKey
    KeyInterface* keys;      // 00
    void* handle;            // 08
};

}  // namespace gfx

extern "C" gfx::ResourceKey* GFxMovieDataDef_CreateMovieFileKey(gfx::ResourceKey* result, const char* url, long long modifyTime, void* fileOpener,
                                           void* imageCreator, void* preprocessParams);  // GFxMovieDataDef::CreateMovieFileKey
extern "C" gfx::NewMovieData* GFxMovieDataDef_ctor(void* self, const gfx::ResourceKey* key, int type, const char* url, GMemoryHeap* heap,
                                            bool isDebugHeap, size_t memoryArena);       // GFxMovieDataDef's constructor
extern "C" void GFxLoadStates_SetRelativePathForDataDef(gfx::LoadStates* states, gfx::NewMovieData* data);  // 140df97d0: SetRelativePathForDataDef
extern "C" void* GFxMovieDefImpl_ctor(void* self, gfx::NewMovieData* data, void* bindStates, void* loader, unsigned loadFlags, void* delegateState,
                               GMemoryHeap* heap, bool isFullyLoaded, size_t memoryArena);  // GFxMovieDefImpl's constructor

namespace gfx {

struct MovieKey : ResourceKey {  // the key of a movie under a path
    __forceinline explicit MovieKey(const char* url) { GFxMovieDataDef_CreateMovieFileKey(this, url, 0, nullptr, nullptr, nullptr); }
    __forceinline ~MovieKey() {
        if (keys)
            keys->Release(handle);
    }
};

// The data of a movie, with a heap of its own inside the one given.
__forceinline NewMovieData* CreateMovieData(const ResourceKey* key, MovieDataType type, const char* url, GMemoryHeap* heap) {
    constexpr size_t kSize = 0x48;
    void* block = AllocateIn(heap ? heap : DAT_143275ae0, kSize);
    return block ? GFxMovieDataDef_ctor(block, key, type, url, heap, false, 0) : nullptr;
}

// A movie with such data that is ready at once.
__forceinline void* CreateMovieDef(MovieRoot* root, GMemoryHeap* heap, NewMovieData* data, const LoadStates* states) {
    constexpr size_t kSize = 0x40;
    void* block = AllocateIn(heap, kSize);
    if (!block)
        return nullptr;
    return GFxMovieDefImpl_ctor(block, data, states->bindStates, states->loader, 0, root->mainMovie->delegateState, heap, true, 0);
}

}  // namespace gfx
