// name: GFxMovieRoot::CreateImageMovieDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.644, 4 matched callees agree; declared GFxMovieDefImpl * GFxMovieRoot::CreateImageMovieDef(GFxImageResource *,bool,char const *,GFxLoadStates *))
// Makes a movie that shows nothing but an image. Returns null if there is no image or no memory.
#include "gfx_new_movie.h"
#include "global_names.h"  // global names

struct GFxImageResource;

extern "C" gfx::LoadStates* GFxLoadStates_ctor_f71d0(void* self, void* loader, void* stateBag, void* otherStates);  // 140df71d0: GFxLoadStates's constructor
extern "C" void GFxMovieDataDef_LoadTaskData_InitImageFileMovie(void* loadData, void* fileInfo, GFxImageResource* image, bool isBilinear);  // 140d81310: InitImageFileMovieDef

static __forceinline gfx::LoadStates* CreateLoadStates(gfx::MovieRoot* root) {
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(gfx::LoadStates));
    if (!block)
        return nullptr;
    constexpr size_t kLoader = 0x28;  // in the states that the movie takes over from its loader
    void* stateBag = root->mainMovie ? &root->mainMovie->stateBag : nullptr;
    return GFxLoadStates_ctor_f71d0(block, *(void**)(root->parentStates + kLoader), stateBag, nullptr);
}

static __forceinline void* CreateImageMovie(gfx::MovieRoot* root, GFxImageResource* image, bool isBilinear, const char* url,
                                            gfx::LoadStates* states) {
    const gfx::MovieKey key(url);
    GMemoryHeap* heap = root->heap;
    gfx::NewMovieData* data = gfx::CreateMovieData(&key, gfx::kImageMovie, url, heap);
    if (!data)
        return nullptr;
    GFxMovieDataDef_LoadTaskData_InitImageFileMovie(data->loadData, nullptr, image, isBilinear);
    GFxLoadStates_SetRelativePathForDataDef(states, data);
    void* movieDef = gfx::CreateMovieDef(root, heap, data, states);
    gfx::ReleaseResource(data);
    return movieDef;
}

extern "C" void* sub_140d458b0(gfx::MovieRoot* self, GFxImageResource* image, bool isBilinear, const char* url, gfx::LoadStates* states) {
    gfx::LoadStates* ownStates = states ? nullptr : CreateLoadStates(self);
    void* movieDef = image ? CreateImageMovie(self, image, isBilinear, url, states ? states : ownStates) : nullptr;
    gfx::ReleaseShared(ownStates);
    return movieDef;
}
