// name: GFxLoader::SetResourceLib  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.734; declared void GFxLoader::SetResourceLib(GFxResourceLib *))
// sub_140df3300: if a1->+8 is set, swap refcounted pointers into a1->+0x10 and (a1->+8)->+0x30 (addref new, release old).
#include "types/GFxResourceWeakLib.h"
#include "types/GFxLoaderImpl.h"
#include "types/GFxResourceLib.h"
#include "types/GFxLoader.h"
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250

extern "C" void sub_140df3300(GFxLoader* self, GFxResourceLib* plib) {
    if (self->pImpl) {
        if (plib)
            RefCountImpl_AddRef(plib);
        GFxResourceLib* strongResourceLib = self->pStrongResourceLib;
        if (strongResourceLib)
            RefCountImpl_Release(strongResourceLib);
        self->pStrongResourceLib = plib;
        GFxResourceWeakLib* weakLib = plib->pWeakLib;
        GFxLoaderImpl* impl = self->pImpl;
        if (weakLib)
            RefCountImpl_AddRef(weakLib);
        char* weakResourceLib = (char*)impl->pWeakResourceLib;
        if (weakResourceLib)
            RefCountImpl_Release(weakResourceLib);
        impl->pWeakResourceLib = weakLib;
    }
}
