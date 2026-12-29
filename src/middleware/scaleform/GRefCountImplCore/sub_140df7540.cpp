// name: GFxLoadStates::GFxLoadStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.910; declared GFxLoadStates::GFxLoadStates(void))
// Constructs a ref-counted object (vtables, refcount=1, zeroed fields, sub-object at +0x70); returns this.
#include "types/GFxLoadStates.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3c2f8[];
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0

extern "C" void* sub_140df7540(GFxLoadStates* a1) {
    (*(void**)a1) = GRefCountImplCore_vftable;
    a1->RefCount = 1;
    (*(void**)a1) = GFxLoadStates_vftable;
    a1->pBindStates = 0;
    a1->pLog = 0;
    a1->pParseControl = 0;
    a1->pProgressHandler = 0;
    a1->pTaskManager = 0;
    a1->pFontCacheManager = 0;
    a1->pRenderConfig = 0;
    a1->pJpegSupport = 0;
    a1->pZlibSupport = 0;
    a1->pPNGSupport = 0;
    a1->pWeakResourceLib = 0;
    a1->pLoaderImpl = 0;
    GString_ctor_fc9d0(&a1->RelativePath);
    a1->ThreadedLoading = 0;
    a1->SubstituteFontMovieDefs = 0;
    a1->unk88 = 0;
    a1->unk90 = 0;
    return a1;
}
