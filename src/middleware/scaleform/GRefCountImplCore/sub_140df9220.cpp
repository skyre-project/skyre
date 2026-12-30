// name: GFxImageResourceCreator::CreateResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636, 2 matched callees agree; declared bool GFxImageResourceCreator::CreateResource(void *,GFxResourceBindData *,GFxLoadStates *,GMemoryHeap *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df9220: vcall-chain helper that builds a 0x80-byte frame, swaps the result into *a3, returns bool.
#include "types/GFxMovieDefBindStates.h"
#include "types/GFxImageResourceCreator.h"
#include "types/GFxLoadStates.h"
#include "types/GFxImageResource.h"

extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GFxImageResource* GFxImageResource_ctor(void* a, void* b, int c);  // 140df33b0
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0

namespace {
struct Frame {
    long long v15[2];
    int v16;
    long long v17;
    long long v18;
    long long v19;
    long long v20;
    long long v21;
    long long v22;
    void* v23;
    unsigned char v24;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140df9220(GFxImageResourceCreator* self, long long hdata, void** pbindData, GFxLoadStates* plp, void** pbindHeap) {
    Frame f;
    void* pimage = 0;
    void* imageMemory = 0;
    GFxImageResource* imageResource = 0;
    void* resource = 0;
    unsigned char result;
    (void)(void*)self;
    f.v15[1] = 0;
    f.v15[0] = 1;
    f.v17 = hdata;
    f.v16 = 1;
    f.v19 = (long long)plp->pRenderConfig;
    f.v20 = (long long)plp->pLog;
    f.v21 = (long long)plp->pJpegSupport;
    f.v22 = (long long)plp->pPNGSupport;
    f.v18 = 0;
    if (plp->ThreadedLoading) {
        f.v24 = 1;
    } else {
        f.v24 = 0;
        if (plp->pTaskManager)
            f.v24 = 1;
    }
    GFxMovieDefBindStates* bindStates = plp->pBindStates;
    f.v23 = pbindHeap;
    void* unk20 = (void*)bindStates->pImageCreator;
    if (unk20 && (pimage = (*(void* (**)(void*, void*))(*(char**)unk20 + 8))(unk20, f.v15)) != 0 && (imageMemory = (*(void* (**)(void*, int, int))(*(char**)pbindHeap + 0x50))(pbindHeap, 0x38, 0)) != 0 && (imageResource = GFxImageResource_ctor(imageMemory, pimage, 1)) != 0) {
        resource = imageResource;
        GFxResource_AddRef_077d0(imageResource);
        if (*pbindData)
            GFxResource_Release_07fb0((void**)*pbindData);
        *pbindData = resource;
        result = 1;
        GFxResource_Release_07fb0((void**)resource);
    } else {
        result = 0;
    }
    if (pimage)
        GRefCountNTSImpl_Release(pimage);
    return (unsigned int)(unsigned char)(result);
}
