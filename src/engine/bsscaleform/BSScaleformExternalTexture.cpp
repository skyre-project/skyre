// BSScaleformExternalTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformExternalTexture.h
#include "types/NiTexture.h"
#include "types/NiRefObject.h"
#include "types/BSScaleformExternalTexture.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSScaleformManager.h"
#include "global_names.h"  // global names
struct BSScaleformExternalTexture;

namespace {
// Struct_14116f480_DAT_14369b060: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116f480_DAT_14369b060 {
    unsigned char _pad_0[0x20];
    void* imageLoader;  // 20  src: GUESS (low) (field of BSScaleformManager)
};
static_assert(sizeof(Struct_14116f480_DAT_14369b060) == 0x28, "Struct_14116f480_DAT_14369b060 layout");
}

namespace {
// Struct_14116f430_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116f430_refObj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116f430_refObj) == 0xC, "Struct_14116f430_refObj layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" long long BSScaleformImageLoader_RemoveTexture(void* a, BSScaleformExternalTexture* b);  // 141173430
extern "C" void* DAT_14369b060;
extern "C" long long BSScaleformImageLoader_AddTexture(void* a, volatile long** b);  // 141172f90
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
struct BSScaleformManager;
// Opaque_14116f570_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116f570_other;
extern "C" unsigned long long BSScaleformExternalTexture_QGamebryoTexture(char* a);

// sub_14116f430  name: BSScaleformExternalTexture::ReleaseRefs  // src: GUESS (confidence: medium) (calls ReleaseTexture, then drops a refcounted member)
long long BSScaleformExternalTexture::ReleaseRefs() {
    SKD_FN(14116f430);
    long long result;  // src: GUESS (low)
    try {
        this->ReleaseTexture();
        // BSFixedString::Release on the string member at +0x10.
        result = ((long long (*)(void*))BSFixedString_Release)(&this->filePath);
        volatile Struct_14116f430_refObj* refObj = (Struct_14116f430_refObj*)((void**)this)[0];  // src: GUESS (medium)
        if (refObj) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
            // Last reference dropped: call the object's release slot (+8).
            if ((int)result == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_14116f480  name: BSScaleformExternalTexture::ReleaseTexture  // src: COMMONLIB (CommonLibSSE-po3)
// Conditionally release/reset a refcounted slot at *slot (count at +8, vtbl dtor at +8) and tail-call sub_140eb1120(slot+2, nullptr).
unsigned long long* BSScaleformExternalTexture::ReleaseTexture() {
    SKD_FN(14116f480);
    // Remove the texture from the loader if it was bound or the secondary slot is set.
    if (((unsigned long long*)this)[0] != 0 || BSFixedString_length((unsigned long long*)this + 2))
        BSScaleformImageLoader_RemoveTexture(((Struct_14116f480_DAT_14369b060*)BSScaleformManager_pInstance)->imageLoader, this);
    NiTexture* texture = (NiTexture*)((unsigned long long*)this)[0];  // src: GUESS (medium)
    if (texture) {
        ((unsigned long long*)this)[0] = 0;
        // Drop one reference; destroy when it was the last one.
        if (_InterlockedExchangeAdd((volatile long*)&texture->_refCount, -1) == 1)
            ((NiRefObject*)texture)->DeleteThis();
    }
    return BSFixedString_write((unsigned long long*)this + 2, nullptr);
}

// sub_14116f4f0  name: BSScaleformExternalTexture::SetTexture  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14116f4f0: smart-pointer slot assign (*a1 = a2 with addref/release) plus post-assign notify.
long long BSScaleformExternalTexture::SetTexture(volatile long* newObj /* src: GUESS (medium) */) {
    SKD_FN(14116f4f0);
    volatile long** slot /* src: GUESS (medium) */ = (volatile long**)this;
    long long result = 0;  // src: GUESS (low) return value of the release path
    if (*slot != newObj) {
        result = (long long)((BSScaleformExternalTexture*)slot)->ReleaseTexture();  // src: GUESS (low)
        volatile long* oldObj = *slot;  // src: GUESS (medium)
        if (*slot != newObj) {
            // addref the new object before publishing it
            if (newObj)
                _InterlockedIncrement(newObj + 2);
            *slot = newObj;
            // release the previous object; free it on last reference
            if (oldObj) {
                result = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF);
                if ((long)result == 1)
                    result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
            }
        }
        // notify the owner that the slot now holds a texture
        if (*slot)
            return BSScaleformImageLoader_AddTexture(((Struct_14116f480_DAT_14369b060*)BSScaleformManager_pInstance)->imageLoader, slot);
    }
    return result;  // src: GUESS (low)
}

// sub_14116f5c0  name: BSScaleformExternalTexture::LoadPNG  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14116f5c0: calls sub_14116f480(a1), sub_140eb11e0(a1+0x10, a2), then tail-calls sub_141172f90(*(DAT_14369b060+0x20), a1).
long long BSScaleformExternalTexture::LoadPNG(char** other /* src: GUESS (low) */) {
    SKD_FN(14116f5c0);
    this->ReleaseTexture();
    BSFixedString_assign_b11e0((char**)this + 2, other);
    return ((long long (*)(void* a, void* b))BSScaleformImageLoader_AddTexture)(*(char**)(((char*)BSScaleformManager_pInstance) + 0x20), this);
}

// sub_14116f570  name: BSScaleformExternalTexture::SetTextureRenderTarget  // src: FO4_PDB (order: between 14116f4f0 and 14116f5c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 46, here 46)
// sub_14116f570: stores a3 at +8, calls sub_140eb11e0(this+0x10, a2), then tail-calls sub_141172f90(global->+0x20, this).
long long BSScaleformExternalTexture::SetTextureRenderTarget(void* other__p, int value /* src: GUESS (medium) */) {
    SKD_FN(14116f570);
    Opaque_14116f570_other* other /* src: GUESS (low) */ = (Opaque_14116f570_other*)other__p;
    // +8 holds the int id; +0x10 holds the BSFixedString name
    this->renderTarget = value;
    BSFixedString_assign_b11e0(&this->filePath, other);
    // register this external texture with the global image loader (global+0x20)
    return ((long long (*)(void* a, void* b))BSScaleformImageLoader_AddTexture)((*(BSScaleformManager**)&BSScaleformManager_pInstance)->imageLoader, this);
}

// sub_140576440  name: BSScaleformExternalTexture::SetTextureAndRefresh  // src: GUESS (confidence: low) (calls SetTexture on self with texture, then tail-returns sub_14116f5b0self; exact name is a guess)
// Calls sub_14116f4f0() (BSScaleformExternalTexture::SetTexture), then tail-forwards its argument to sub_14116f5b0.
unsigned long long BSScaleformExternalTexture::SetTextureAndRefresh(void* texture /* src: GUESS (medium) */) {
    SKD_FN(140576440);
    this->SetTexture((volatile long*)texture);
    return BSScaleformExternalTexture_QGamebryoTexture((char*)this);
}
