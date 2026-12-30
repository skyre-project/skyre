// name: GImageInfo::~GImageInfo  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GImageInfo::~GImageInfo(void))
#include "types/GImageInfo.h"
#include "global_names.h"
// Opaque_140e6c350_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e6c350_v;
#pragma comment(linker, "/alternatename:sub_140e6c390=sub_140e6c390")
extern "C" char DAT_141a3fcb0[];
extern "C" char DAT_141a3fce8[];
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GImageInfoBaseImpl_dtor(void* p);  // 140e6c390
// Derived-class dtor: reset vptrs, release member at +0x28 if set, chain to base dtor.
extern "C" void sub_140e6c350(GImageInfo* imageInfo /* src: GUESS (medium) */) {
    ((void**)imageInfo)[0] = GImageInfo_vftable;
    imageInfo->__vftable_GTexture_ChangeHandler = GImageInfo_vftable_GTexture_ChangeHandler;
    Opaque_140e6c350_v* v = (Opaque_140e6c350_v*)(*(void**)&imageInfo->pImage);
    if (v)
        GRefCountNTSImpl_Release(v);
    GImageInfoBaseImpl_dtor(imageInfo);
}

#pragma comment(linker, "/include:sub_140e6c390")
