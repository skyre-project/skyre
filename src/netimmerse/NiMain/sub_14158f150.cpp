// name: BSNiTriShapeConstructor::Flush  // src: GUESS (confidence: medium) (writes out the collected triangles and starts over)
#include "types/NiRefObject.h"
#include "types/BSGeometryConstructor.h"
#include "engine_views.h"
#include "types/Struct_14158ed40.h"
#include <intrin.h>
#include "global_names.h"  // global names

// sub_14158f150: resolve a[0x100] service object, call its 0x138 vfunc, and swap the refcounted cache at +0x128.
extern "C" unsigned long long BSNiTriShapeConstructor_CreateGeometry(void* obj);  // 14158f1e0
extern "C" void* DAT_14331d7c0;

extern "C" void* sub_14158f150(BSGeometryConstructor* owner /* src: GUESS (medium) */, char refresh /* src: GUESS (low) */) {
    Struct_14158ed40* ret = (Struct_14158ed40*)BSNiTriShapeConstructor_CreateGeometry(owner);  // src: GUESS (medium)
    Struct_14158ed40* resolved = ret;  // src: GUESS (medium)
    if (ret && refresh) {
        CountedObject* service = (CountedObject*)(*(void* (**)(void*, bool))(*(char**)IRendererResourceManager_pInstance + 0x100))(IRendererResourceManager_pInstance, true);  // src: GUESS (medium)
        ret = (Struct_14158ed40*)service;
        if (service)
            ret = (Struct_14158ed40*)(*(void* (**)(void*, void*))(*(char**)service + 0x138))(service, resolved);
        volatile NiRefObject* oldCache = (NiRefObject*)(*(char**)&resolved->shaderProperty);  // src: GUESS (medium)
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
