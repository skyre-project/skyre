// name: GFxLoadStates::GFxLoadStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.910; declared GFxLoadStates::GFxLoadStates(void))
// Constructs a ref-counted object (vtables, refcount=1, zeroed fields, sub-object at +0x70); returns this.
#include "types/GFxLoadStates.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3c2f8[];
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0

extern "C" void* sub_140df7540(GFxLoadStates* loadStates /* src: GUESS (high) */) {
    (*(void**)loadStates) = GRefCountImplCore_vftable;
    loadStates->RefCount = 1;
    (*(void**)loadStates) = GFxLoadStates_vftable;
    loadStates->pBindStates = 0;
    loadStates->pLog = 0;
    loadStates->pParseControl = 0;
    loadStates->pProgressHandler = 0;
    loadStates->pTaskManager = 0;
    loadStates->pFontCacheManager = 0;
    loadStates->pRenderConfig = 0;
    loadStates->pJpegSupport = 0;
    loadStates->pZlibSupport = 0;
    loadStates->pPNGSupport = 0;
    loadStates->pWeakResourceLib = 0;
    loadStates->pLoaderImpl = 0;
    GString_ctor_fc9d0(&loadStates->RelativePath);
    loadStates->ThreadedLoading = 0;
    loadStates->SubstituteFontMovieDefs = 0;
    loadStates->substituteFontMovieCount = 0;
    loadStates->unk90 = 0;
    return loadStates;
}
