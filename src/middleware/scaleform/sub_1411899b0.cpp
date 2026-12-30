// name: GRendererD3D1xImpl::CreateRenderTarget  // src: SCALEFORM_SDK (slot 6 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::CreateRenderTarget)
// sub_1411899b0: lock a1+0x640, allocate 0x70-byte object via singleton vslot 0x50, init it, unlock, return it
#include "types/GMemoryHeap.h"
#include "types/GVClass_141ab7728.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411899b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411899b0_a1 {
    unsigned char _pad_0[0x630];
    unsigned char renderTargetList[0x10];         // 630  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];          // 640  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411899b0_a1) == 0x648, "Struct_1411899b0_a1 layout");
}

extern "C" void GRendererD3D1xImpl_ReleaseQueuedResources(void* p);  // 14118eaf0
extern "C" void sub_1411a3d10(void* p, void* q);
extern "C" char DAT_141ab7728[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GVClass_141ab7728* sub_1411899b0(Struct_1411899b0_a1* renderer /* src: GUESS (medium) */) {
    GVClass_141ab7728* newNode;
    GRendererD3D1xImpl_ReleaseQueuedResources(renderer);
    EnterCriticalSection((LPCRITICAL_SECTION)&renderer->lock);
    newNode = (GVClass_141ab7728*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x70, 0);
    if (newNode) {
        sub_1411a3d10(newNode, &renderer->renderTargetList);
        *(void**)newNode = DAT_141ab7728;
        newNode->renderTexture = nullptr;
        newNode->depthStencilTexture = nullptr;
        newNode->renderer = renderer;
        *(void**)&newNode->renderTargetView = nullptr;
        *(void**)&newNode->depthStencilView = nullptr;
    } else {
        newNode = nullptr;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&renderer->lock);
    return newNode;
}
