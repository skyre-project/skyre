// name: GFxMovieRoot::CreateEmptySprite  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.761, 6 matched callees agree; declared GFxSprite * GFxMovieRoot::CreateEmptySprite(GFxLoadStates *,int))
// Makes a sprite without any content for a level of the movie, with an empty movie of its own. Returns null if there is no memory.
#include "gfx_new_movie.h"
#include "types/GFxSprite.h"

extern "C" void GFxMovieDataDef_LoadTaskData_InitEmptyMovieDef(void* loadData);  // 140d81270: InitEmptyMovieDef
extern "C" GFxSprite* GFxSprite_ctor(void* self, gfx::NewMovieData* data, void* movieDef, gfx::MovieRoot* root, void* parent,
                                     const unsigned* id, bool isLoaded);  // GFxSprite's constructor
extern "C" void GFxSprite_SetLevel(GFxSprite* sprite, int level);  // 140d65cc0: SetLevel
extern "C" void GFxMovieRoot_SetLevelMovie(gfx::MovieRoot* self, int level, GFxSprite* sprite);  // 140d52090: SetLevelMovie

static __forceinline GFxSprite* CreateSprite(gfx::MovieRoot* root, gfx::NewMovieData* data, void* movieDef) {
    constexpr size_t kSize = 0x350;
    const unsigned id = 0x40000;  // GFxResourceId::InvalidId
    void* block = gfx::AllocateIn(root->heap, kSize);
    return block ? GFxSprite_ctor(block, data, movieDef, root, nullptr, &id, true) : nullptr;
}

extern "C" GFxSprite* sub_140d456f0(gfx::MovieRoot* self, gfx::LoadStates* states, int level) {
    const gfx::MovieKey key("");
    gfx::NewMovieData* data = gfx::CreateMovieData(&key, gfx::kEmptyMovie, "", self->heap);
    if (!data)
        return nullptr;

    GFxSprite* sprite = nullptr;
    GFxMovieDataDef_LoadTaskData_InitEmptyMovieDef(data->loadData);
    GFxLoadStates_SetRelativePathForDataDef(states, data);
    if (void* movieDef = gfx::CreateMovieDef(self, self->heap, data, states)) {
        sprite = CreateSprite(self, data, movieDef);
        GFxSprite_SetLevel(sprite, level);
        GFxMovieRoot_SetLevelMovie(self, level, sprite);
        GFxResource_Release_07fb0(movieDef);
    }
    gfx::ReleaseResource(data);
    return sprite;
}
