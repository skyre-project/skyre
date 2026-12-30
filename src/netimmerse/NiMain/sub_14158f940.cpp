// name: BSNiLinesConstructor::Flush  // src: GUESS (confidence: medium) (writes out the collected lines and starts over)
// sub_14158f940: fetch a refcounted object via sub_14158f9d0, optionally swap a ref from the singleton into this+0x128 under refcount protocol.
#include "types/NiRefObject.h"
#include "types/BSShaderResourceManager.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14158f940_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f940_self;

namespace {
// Struct_14158f940_fetched: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158f940_fetched {
    unsigned char _pad_0[0x128];
    void* ref;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158f940_fetched) == 0x130, "Struct_14158f940_fetched layout");
}

extern "C" unsigned long long BSNiLinesConstructor_CreateGeometry(void*);  // 14158f9d0
extern "C" void* DAT_14331d7c0;

extern "C" __int64 sub_14158f940(Opaque_14158f940_self* self /* src: GUESS (high) */, bool swapRef /* src: GUESS (medium) */) {
    __int64 ret;  // src: GUESS (medium)
    Struct_14158f940_fetched* fetched;  // src: GUESS (medium)
    NiRefObject* newRef;  // src: GUESS (medium)
    NiRefObject* oldRef;  // src: GUESS (medium)
    ret = BSNiLinesConstructor_CreateGeometry(self);  // src: GUESS (low)
    fetched = (Struct_14158f940_fetched*)ret;
    if (ret && swapRef) {
        BSShaderResourceManager* singleton = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
        newRef = (NiRefObject*)((void* (*)(void*, bool))(*(BSShaderResourceManager_vtbl**)(singleton))->vf20)(singleton, true);
        ret = (__int64)newRef;
        if (newRef) {
            (*(void (**)(void*, void*))(*(char**)newRef + 0x138))(newRef, fetched);
        }
        // swap the object at +0x128 under refcount protocol: take a ref on the new one, release the old one
        oldRef = (NiRefObject*)fetched->ref;
        if (oldRef != newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            fetched->ref = newRef;
            if (oldRef) {
                ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
                if ((int)ret == 1)
                    return oldRef->DeleteThis(), ret;
            }
        }
    }
    return ret;  // src: GUESS (low)
}
