// name: GRendererD3D1xImpl::CreateTexture  // src: SCALEFORM_SDK (slot 2 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::CreateTexture)
// sub_141189a80: lock self+0x640, allocate 0x80-byte object via vtable+0x50, init it (vptr, self backref, sub-init), unlock; returns object or null
#include "types/GMemoryHeap.h"
#include "types/GRendererD3D1xImpl.h"
#include "types/GTextureD3D1x.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141189a80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141189a80_p {
    unsigned char _pad_0[0x620];
    unsigned char textureList[0x20];         // 620  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];          // 640  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141189a80_p) == 0x648, "Struct_141189a80_p layout");
}

extern "C" void GRendererD3D1xImpl_ReleaseQueuedResources(void* self);  // 14118eaf0
extern "C" void GRendererNode_LinkIntoList(void* obj, void* sub);  // 1411a3d60
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141ab7618[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GTextureD3D1x* sub_141189a80(void* self) {
    Struct_141189a80_p* p = (Struct_141189a80_p*)self;
    GTextureD3D1x* newNode;
    GRendererD3D1xImpl_ReleaseQueuedResources(self);
    EnterCriticalSection((LPCRITICAL_SECTION)&p->lock);
    newNode = (GTextureD3D1x*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x80, 0);
    if (newNode) {
        GRendererNode_LinkIntoList(newNode, &p->textureList);
        newNode->renderer = (GRendererD3D1xImpl*)self;
        *(void**)newNode = GTextureD3D1x_vftable;
        newNode->texture = 0;
        newNode->shaderResourceView = 0;
        *(uint64_t*)&newNode->width = 0;
        newNode->mipLevels = 0;
        *(uint64_t*)&newNode->format = 0;
        newNode->unk50 = 0;
        *(uint64_t*)&newNode->bindFlags = 0;
        newNode->unk60 = 0;
    } else {
        newNode = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&p->lock);
    return newNode;
}
