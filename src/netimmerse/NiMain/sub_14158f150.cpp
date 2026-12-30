// name: BSNiTriShapeConstructor::Flush  // src: GUESS (confidence: medium) (writes out the collected triangles and starts over)
#include "types/NiRefObject.h"
#include "types/Struct_14158ed40.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158f150_service: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158f150_service {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158f150_service) == 0xC, "Struct_14158f150_service layout");
}

namespace {
// Struct_14158f150_oldCache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158f150_oldCache {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_14158f150_oldCache) == 0xC, "Struct_14158f150_oldCache layout");
}

// Opaque_141573600_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141573600_self;
// sub_14158f150: resolve a[0x100] service object, call its 0x138 vfunc, and swap the refcounted cache at +0x128.
extern "C" unsigned long long BSNiTriShapeConstructor_CreateGeometry(void* obj);  // 14158f1e0
extern "C" void* DAT_14331d7c0;

extern "C" void* sub_14158f150(Opaque_141573600_self* owner /* src: GUESS (medium) */, char refresh /* src: GUESS (low) */) {
    Struct_14158ed40* ret = (Struct_14158ed40*)BSNiTriShapeConstructor_CreateGeometry(owner);  // src: GUESS (medium)
    Struct_14158ed40* resolved = ret;  // src: GUESS (medium)
    if (ret && refresh) {
        Struct_14158f150_service* service = (Struct_14158f150_service*)(*(void* (**)(void*, bool))(*(char**)IRendererResourceManager_pInstance + 0x100))(IRendererResourceManager_pInstance, true);  // src: GUESS (medium)
        ret = (Struct_14158ed40*)service;
        if (service)
            ret = (Struct_14158ed40*)(*(void* (**)(void*, void*))(*(char**)service + 0x138))(service, resolved);
        volatile Struct_14158f150_oldCache* oldCache = (Struct_14158f150_oldCache*)(*(char**)&resolved->shaderProperty);  // src: GUESS (medium)
        if ((char*)oldCache != (char*)service) {
            if (service)
                _InterlockedIncrement((volatile long*)&service->refCount);
            resolved->shaderProperty = service;
            if (oldCache) {
                // Drop the reference held on the previous cache entry; free it when the count hits zero.
                ret = (Struct_14158ed40*)(unsigned long long)(unsigned)_InterlockedExchangeAdd((volatile long*)&oldCache->_refCount, -1);
                if ((unsigned)(unsigned long long)ret == 1)
                    return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldCache)->DeleteThis)((void*)oldCache);
            }
        }
    }
    return ret;  // src: GUESS (low)
}
