// name: NiPointer<NiSourceTexture>::operator=  // src: GUESS (confidence: high) (counted pointer assignment; the face shaders and TESWater::UpdateShaderParams use it)
// sub_140434810 -- intrusive smart-pointer assign: *dst = nv (AddRef new, Release old)
#include "types/NiRefObject.h"
#include "types/NiSourceTexture.h"
#include <intrin.h>

namespace {
// Struct_140434810_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434810_slot {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140434810_slot) == 0x8, "Struct_140434810_slot layout");
}

#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" long long* sub_140434810(Struct_140434810_slot* slot /* src: GUESS (medium) */, NiSourceTexture* newRef /* src: GUESS (medium) */) {
    NiSourceTexture* oldRef = (NiSourceTexture*)slot->ref;  // src: GUESS (medium)
    if (oldRef != newRef) {
        if (newRef != 0) _InterlockedIncrement((volatile long*)&newRef->_refCount);  // AddRef new before releasing old
        slot->ref = newRef;
        if (oldRef != 0) {
            // refcount hit zero: call the object's virtual destructor at slot 1
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1) oldRef->DeleteThis();
        }
    }
    return (long long*)slot;
}
