// name: GFxLoaderImpl::CreateMovie_LoadState  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.724, 3 matched callees agree; declared GFxMovieDefImpl * GFxLoaderImpl::CreateMovie_LoadState(GFxLoadStates *,GFxMovieDataDef *,unsigned int,unsigned __int64))
// Makes a movie from data that is loaded already and waits until everything it imports is there. Returns null if that fails.
#include "gfx_object.h"

struct GFxLoadStates;
struct GFxMovieDataDef;
struct GFxMovieDefImpl;
struct GFxMovieBindProcess;

extern "C" void GFxLoadStates_SetRelativePathForDataDef(GFxLoadStates* states, GFxMovieDataDef* dataDef);  // 140df97d0: SetRelativePathForDataDef
extern "C" GFxMovieDefImpl* GFxLoaderImpl_CreateMovieDefImpl(GFxLoadStates* states, GFxMovieDataDef* dataDef, unsigned loadConstants,
                                                             GFxMovieBindProcess** bindProcess, bool checkLastModified, void*, size_t memoryArena,
                                                             void*);  // GFxLoaderImpl::CreateMovieDefImpl
extern "C" GFxMovieDefImpl* GFxLoaderImpl_BindMovieAndWait(GFxMovieDefImpl* movie, GFxMovieBindProcess* bindProcess, GFxLoadStates* states,
                                                           unsigned loadConstants, void*);  // GFxLoaderImpl::BindMovieAndWait

extern "C" GFxMovieDefImpl* sub_140df5040(GFxLoadStates* states, GFxMovieDataDef* dataDef, unsigned loadConstants, size_t memoryArena) {
    if (dataDef)
        GFxLoadStates_SetRelativePathForDataDef(states, dataDef);
    GFxMovieBindProcess* bindProcess = nullptr;
    GFxMovieDefImpl* movie = GFxLoaderImpl_CreateMovieDefImpl(states, dataDef, loadConstants, &bindProcess, false, nullptr, memoryArena, nullptr);
    if (movie)
        movie = GFxLoaderImpl_BindMovieAndWait(movie, bindProcess, states, loadConstants, nullptr);
    gfx::ReleaseShared(bindProcess);
    return movie;
}
