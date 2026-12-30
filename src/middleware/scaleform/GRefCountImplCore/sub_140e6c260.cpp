// name: GImageInfoBaseImpl::GImageInfoBaseImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared GImageInfoBaseImpl::GImageInfoBaseImpl(GTexture *))
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/GImageInfoBaseImpl.h"

namespace {
// Struct_140e6c260_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6c260_a2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6c260_a2) == 0x10, "Struct_140e6c260_a2 layout");
}


extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fc60[];
extern "C" char DAT_141a3fc98[];

extern "C" void* sub_140e6c260(GImageInfoBaseImpl* imageInfo /* src: GUESS (medium) */, volatile Struct_140e6c260_a2* textureSource /* src: GUESS (medium) */) {
    imageInfo->__vftable = GRefCountImplCore_vftable;
    imageInfo->__vftable = GImageInfoBaseImpl_vftable;
    imageInfo->__vftable_10 = GImageInfoBaseImpl_vftable_GTexture_ChangeHandler;
    imageInfo->RefCount = 1;
    if (textureSource)
        _InterlockedExchangeAdd((volatile long*)textureSource->refCount, 1);
    *(volatile long**)&imageInfo->pTexture = (volatile long*)textureSource;
    if (textureSource) {
        (*(void (**)(void*, void*))(*(char**)textureSource + 0x50))((void*)textureSource, &imageInfo->__vftable_10);
        imageInfo->TextureUsage = 1;
        return imageInfo;
    } else {
        imageInfo->TextureUsage = 1;
        return imageInfo;
    }
}
